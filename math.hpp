#pragma once

namespace math
{
	struct FVector2D
	{
		float x , y;

		FVector2D( ) : x( 0 ) , y( 0 ) { }
		FVector2D( float x , float y ) : x( x ) , y( y ) { }

		auto operator+( const FVector2D & v ) const -> FVector2D { return FVector2D( x + v.x , y + v.y ); }
		auto operator-( const FVector2D & v ) const -> FVector2D { return FVector2D( x - v.x , y - v.y ); }
		auto operator*( float v ) const -> FVector2D { return FVector2D( x * v , y * v ); }
		auto operator/( float v ) const -> FVector2D { return FVector2D( x / v , y / v ); }

		auto distance( const FVector2D & v ) const -> float { return std::sqrt( std::pow( v.x - x , 2 ) + std::pow( v.y - y , 2 ) ); }
	};

	struct FVector
	{
		float x , y , z;

		FVector( ) : x( 0 ) , y( 0 ) , z( 0 ) { }
		FVector( float x , float y , float z ) : x( x ) , y( y ) , z( z ) { }

		auto operator+( const FVector & v ) const -> FVector { return FVector( x + v.x , y + v.y , z + v.z ); }
		auto operator-( const FVector & v ) const -> FVector { return FVector( x - v.x , y - v.y , z - v.z ); }
		auto operator*( float v ) const -> FVector { return FVector( x * v , y * v , z * v ); }
		auto operator/( float v ) const -> FVector { return FVector( x / v , y / v , z / v ); }

		auto distance( const FVector & v ) const -> float { return std::sqrt( std::pow( v.x - x , 2 ) + std::pow( v.y - y , 2 ) + std::pow( v.z - z , 2 ) ); }
		auto length( ) const -> float { return std::sqrt( x * x + y * y + z * z ); }
	};

	struct FRotator
	{
		float pitch , yaw , roll;

		FRotator( ) : pitch( 0 ) , yaw( 0 ) , roll( 0 ) { }
		FRotator( float pitch , float yaw , float roll ) : pitch( pitch ) , yaw( yaw ) , roll( roll ) { }
	};

	struct FMatrix
	{
		float m [ 4 ][ 4 ];

		FMatrix( ) { memset( m , 0 , sizeof( m ) ); }
	};

	struct FVector
	{
		float x , y , z;
	};

	struct FVector2D
	{
		float x , y;
	};

	struct FRotator
	{
		float pitch , yaw , roll;
	};

	struct fminimal_view_info
	{
		FVector location; // 0x0000
		FRotator rotation; // 0x000C
		float fov; // 0x0018
		float desired_fov; // 0x001C
		float ortho_width; // 0x0020
		float ortho_near_clip_plane; // 0x0024
		float ortho_far_clip_plane; // 0x0028
		float aspect_ratio; // 0x002C
		bool b_constrain_aspect_ratio; // 0x0030
		bool b_use_field_of_view_for_lod; // 0x0030 (bitfield)
		uint8_t pad_31 [ 0x3 ]; // 0x0031
		int32_t projection_mode; // 0x0034
		float post_process_blend_weight; // 0x0038
		uint8_t pad_3c [ 0x4 ]; // 0x003C
		uint8_t post_process_settings [ 0x570 ]; // 0x0040 (Opaque buffer)
		FVector2D off_center_projection_offset; // 0x05B0
		uint8_t pad_5b8 [ 0x48 ]; // 0x05B8
	}; // Size: 0x0600

	struct fcamera_cache_entry
	{
		float timestamp; // 0x0000
		uint8_t pad_4 [ 0xC ]; // 0x0004
		fminimal_view_info pov; // 0x0010
	}; // Size: 0x0610

}
