#pragma once
#include "offsets/offsets.hpp"
#include "math/math.hpp"

#define self reinterpret_cast<std::uint64_t>(this)

#define declare(type, name, offset)                                             \
    __declspec(property(get=_get_##name, put=_put_##name))                      \
    type name;                                                                  \
    type _get_##name() { return device->read<type>(self + offset); }           \
    void _put_##name(type value) { device->write<type>(self + offset, value); }

namespace sdk
{
	class UObject;
	class UWorld;
	class ULevel;
	class UGameInstance;
	class ULocalPlayer;
	class AGameStateBase;
	class AGameModeBase;
	class APlayerState;
	class APlayerController;
	class APawn;
	class ACharacter;
	class AActor;
	class UNetDriver;
	class UGameViewportClient;
	class APlayerCameraManager;
	class USceneComponent;
	class USkeletalMeshComponent;
	class UCharacterMovementComponent;

	template<typename type_t>
	struct TArray
	{
		std::uintptr_t data;
		std::uint32_t count;
		std::uint32_t max;

		auto num( ) const -> std::uint32_t
		{
			return this->count;
		}

		auto is_valid( ) const -> bool
		{
			return this->data != 0 && this->count > 0;
		}

		auto operator[]( int index ) const -> type_t
		{
			if ( index >= count ) return type_t( );
			return type_t( device->read<std::uintptr_t>( data + ( index * sizeof( std::uintptr_t ) ) ) );
		}
	};

	struct FName
	{
		std::uint32_t cindex;
		std::uint32_t number;

		auto is_valid( ) const -> bool
		{
			return this->cindex != 0;
		}
	};

	struct FString
	{
		wchar_t * data;
		std::uint32_t count;
		std::uint32_t max;

		auto to_string( ) const -> std::string
		{
			if ( this->data == nullptr || this->count == 0 )
				return std::string( );

			return std::string( this->data , this->data + this->count );
		}
	};

	class UObject
	{
	public:
		std::uint64_t address;

		auto is_valid( ) -> bool
		{
			return this->address != 0;
		}

		auto get_address( ) -> std::uint64_t
		{
			return this->address;
		}
	};

	class UWorld : public UObject
	{
	public:
		using UObject::UObject;

		static auto get_frontend( ) -> UWorld *
		{
			return device->read<UWorld *>( device->m_base + offsets::Globals::GWorld );
		}

		declare( UGameInstance * , OwningGameInstance , offsets::World::OwningGameInstance );
		declare( AGameStateBase * , GameState , offsets::World::GameState );
		declare( TArray<ULevel *> , Levels , offsets::World::Levels );
		declare( ULevel * , PersistentLevel , offsets::World::PersistentLevel );
		declare( UNetDriver * , NetDriver , offsets::World::NetDriver );
	};

	class ULevel : public UObject
	{
	public:
		using UObject::UObject;

		declare( TArray<AActor *> , Actors , offsets::Level::Actors );
	};

	class UGameInstance : public UObject
	{
	public:
		using UObject::UObject;

		declare( TArray<ULocalPlayer *> , LocalPlayers , offsets::GameInstance::LocalPlayers );
	};

	class UPlayer : public UObject
	{
	public:
		using UObject::UObject;

		declare( APlayerController * , PlayerController , offsets::Player::PlayerController );
	};

	class ULocalPlayer : public UPlayer
	{
	public:
		using UPlayer::UPlayer;

		declare( UGameViewportClient * , ViewportClient , offsets::LocalPlayer::ViewportClient );
	};

	class AController
	{
	public:
	};

	class APlayerController : public AController
	{
	public:
		using AController::AController;

		declare( APawn * , AcknowledgedPawn , offsets::PlayerController::AcknowledgedPawn );
		declare( APlayerCameraManager * , PlayerCameraManager , offsets::PlayerController::PlayerCameraManager );
	};

	class AActor : public UObject
	{
	public:
		using UObject::UObject;

		declare( USceneComponent * , RootComponent , offsets::Actor::RootComponent );
	};

	class APawn : public AActor
	{
	public:
		using AActor::AActor;

		declare( APlayerState * , PlayerState , offsets::Pawn::PlayerState );
	};

	class ACharacter : public APawn
	{
	public:
		using APawn::APawn;

		declare( USkeletalMeshComponent * , Mesh , offsets::Character::Mesh );
		declare( UCharacterMovementComponent * , CharacterMovement , offsets::Character::CharacterMovement );
	};

	class APlayerState : UObject
	{
	public:
		using UObject::UObject;

		declare( std::int32_t , PlayerId , offsets::PlayerState::PlayerId );
		declare( float , Score , offsets::PlayerState::Score );
		declare( std::uint8_t , Ping , offsets::PlayerState::Ping );
	};

	class APlayerCameraManager : public AActor
	{
	public:
		using AActor::AActor;

		declare( math::fcamera_cache_entry , CameraCache , offsets::PlayerCameraManager::CameraCache );
		declare( math::fcamera_cache_entry , CameraCachePrivate , offsets::PlayerCameraManager::CameraCachePrivate );
	};
}
