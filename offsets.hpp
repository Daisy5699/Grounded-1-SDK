#pragma once

namespace offsets
{
	namespace Globals
	{
		inline constexpr std::int32_t GNames = 0x0606A600;
		inline constexpr std::int32_t GWorld = 0x05B7C158;
	}

	namespace World
	{
		inline constexpr std::int32_t PersistentLevel = 0x0030; // ULevel*
		inline constexpr std::int32_t NetDriver = 0x0038; // UNetDriver*
		inline constexpr std::int32_t Levels = 0x0190; // TArray<ULevel*>
		inline constexpr std::int32_t GameState = 0x0170; // AGameStateBase*
		inline constexpr std::int32_t OwningGameInstance = 0x01D8; // UGameInstance*
	}

	namespace Level
	{
		inline constexpr std::int32_t Actors = 0x0098; // TArray<AActor*>
	}

	namespace GameInstance
	{
		inline constexpr std::int32_t LocalPlayers = 0x0038; // TArray<ULocalPlayer*>
	}

	namespace Player
	{
		inline constexpr std::int32_t PlayerController = 0x0030; // APlayerController*
	}

	namespace LocalPlayer
	{
		inline constexpr std::int32_t ViewportClient = 0x0070; // UGameViewportClient*
	}

	namespace PlayerController
	{
		inline constexpr std::int32_t AcknowledgedPawn = 0x02D0; // APawn*
		inline constexpr std::int32_t PlayerCameraManager = 0x02E8; // APlayerCameraManager*
	}

	namespace Pawn
	{
		inline constexpr std::int32_t PlayerState = 0x0258; // APlayerState*
	}

	namespace Actor
	{
		inline constexpr std::int32_t RootComponent = 0x0140; // USceneComponent*
	}

	namespace Character
	{
		inline constexpr std::int32_t Mesh = 0x0298; // USkeletalMeshComponent*
		inline constexpr std::int32_t CharacterMovement = 0x2a0; // UCharacterMovementComponent*
	}

	namespace GameStateBase
	{
		inline constexpr std::int32_t PlayerArray = 0x0250; // TArray<APlayerState*>
	}

	namespace PlayerState
	{
		inline constexpr std::int32_t PlayerId = 0x023C; // int32
		inline constexpr std::int32_t Score = 0x0238; // float
		inline constexpr std::int32_t Ping = 0x0240; // uint8
	}

	namespace PlayerCameraManager
	{
		inline constexpr std::int32_t CameraCache = 0x02B0; // FCameraCacheEntry
		inline constexpr std::int32_t CameraCachePrivate = 0x1B40; // FCameraCacheEntry
	}

	namespace CameraCacheEntry
	{
		inline constexpr std::int32_t POV = 0x0010; // FMinimalViewInfo
	}

	namespace MinimalViewInfo
	{
		inline constexpr std::int32_t Location = 0x0000; // FVector
		inline constexpr std::int32_t Rotation = 0x000C; // FRotator
		inline constexpr std::int32_t FOV = 0x0018; // float
	}
}
