typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int (*DAT_83211310)();
extern void fn_82639380();
extern void fn_82639528();
extern void fn_826397C8();
extern void fn_826398E8();
extern void fn_82639990();
extern int fn_8263CBB0();
extern int fn_82837D98();
extern void fn_828387B8();

/* WARNING: Removing unreachable block (ram,0x82846060) */
/* WARNING: Removing unreachable block (ram,0x828459b4) */
/* WARNING: Removing unreachable block (ram,0x828459c0) */
/* WARNING: Removing unreachable block (ram,0x82845fa8) */
/* WARNING: Removing unreachable block (ram,0x828459cc) */
/* WARNING: Removing unreachable block (ram,0x828459d8) */
/* WARNING: Removing unreachable block (ram,0x82846118) */
/* WARNING: Removing unreachable block (ram,0x828459e4) */
/* WARNING: Removing unreachable block (ram,0x82845dd4) */
/* WARNING: Removing unreachable block (ram,0x82845ccc) */
/* WARNING: Removing unreachable block (ram,0x82845cb8) */
/* WARNING: Removing unreachable block (ram,0x82845924) */
/* WARNING: Removing unreachable block (ram,0x82845930) */
/* WARNING: Removing unreachable block (ram,0x82845a98) */
/* WARNING: Removing unreachable block (ram,0x82845718) */
/* WARNING: Removing unreachable block (ram,0x828457d0) */
/* WARNING: Removing unreachable block (ram,0x8284506c) */
/* WARNING: Removing unreachable block (ram,0x82845078) */
/* WARNING: Removing unreachable block (ram,0x82845660) */
/* WARNING: Removing unreachable block (ram,0x82845084) */
/* WARNING: Removing unreachable block (ram,0x82845090) */
/* WARNING: Removing unreachable block (ram,0x8284509c) */
/* WARNING: Removing unreachable block (ram,0x8284548c) */
/* WARNING: Removing unreachable block (ram,0x82845398) */
/* WARNING: Removing unreachable block (ram,0x8284501c) */
/* WARNING: Removing unreachable block (ram,0x82845450) */
/* WARNING: Removing unreachable block (ram,0x82844dd0) */
/* WARNING: Removing unreachable block (ram,0x82844d18) */
/* WARNING: Removing unreachable block (ram,0x82844e88) */
/* WARNING: Removing unreachable block (ram,0x82844724) */
/* WARNING: Removing unreachable block (ram,0x82844730) */
/* WARNING: Removing unreachable block (ram,0x8284473c) */
/* WARNING: Removing unreachable block (ram,0x82844748) */
/* WARNING: Removing unreachable block (ram,0x82844754) */
/* WARNING: Removing unreachable block (ram,0x82844b44) */
/* WARNING: Removing unreachable block (ram,0x82844a50) */
/* WARNING: Removing unreachable block (ram,0x82844b30) */
/* WARNING: Removing unreachable block (ram,0x828446bc) */
/* WARNING: Removing unreachable block (ram,0x828446c8) */
/* WARNING: Removing unreachable block (ram,0x828446d4) */
/* WARNING: Removing unreachable block (ram,0x82844488) */
/* WARNING: Removing unreachable block (ram,0x828443d0) */
/* WARNING: Removing unreachable block (ram,0x82844540) */
/* WARNING: Removing unreachable block (ram,0x82843ddc) */
/* WARNING: Removing unreachable block (ram,0x82843de8) */
/* WARNING: Removing unreachable block (ram,0x82843df4) */
/* WARNING: Removing unreachable block (ram,0x82843e00) */
/* WARNING: Removing unreachable block (ram,0x82843e0c) */
/* WARNING: Removing unreachable block (ram,0x82844108) */
/* WARNING: Removing unreachable block (ram,0x828441d4) */
/* WARNING: Removing unreachable block (ram,0x828441c0) */
/* WARNING: Removing unreachable block (ram,0x828441e8) */
/* WARNING: Removing unreachable block (ram,0x82843d5c) */
/* WARNING: Removing unreachable block (ram,0x82843d68) */
/* WARNING: Removing unreachable block (ram,0x82843d74) */
/* WARNING: Removing unreachable block (ram,0x82843d80) */
/* WARNING: Removing unreachable block (ram,0x82843d8c) */
/* WARNING: Removing unreachable block (ram,0x82843e10) */
/* WARNING: Removing unreachable block (ram,0x828439d0) */
/* WARNING: Removing unreachable block (ram,0x828438f0) */
/* WARNING: Removing unreachable block (ram,0x828438dc) */
/* WARNING: Removing unreachable block (ram,0x82843448) */
/* WARNING: Removing unreachable block (ram,0x82843454) */
/* WARNING: Removing unreachable block (ram,0x828439bc) */
/* WARNING: Removing unreachable block (ram,0x82843460) */
/* WARNING: Removing unreachable block (ram,0x828438c8) */
/* WARNING: Removing unreachable block (ram,0x8284346c) */
/* WARNING: Removing unreachable block (ram,0x82843478) */
/* WARNING: Removing unreachable block (ram,0x82843484) */
/* WARNING: Removing unreachable block (ram,0x82843904) */
/* WARNING: Removing unreachable block (ram,0x82843490) */
/* WARNING: Removing unreachable block (ram,0x82843628) */
/* WARNING: Removing unreachable block (ram,0x828433c8) */
/* WARNING: Removing unreachable block (ram,0x828437ac) */
/* WARNING: Removing unreachable block (ram,0x828433d4) */
/* WARNING: Removing unreachable block (ram,0x828434c8) */
/* WARNING: Removing unreachable block (ram,0x828433e0) */
/* WARNING: Removing unreachable block (ram,0x82843578) */
/* WARNING: Removing unreachable block (ram,0x828433ec) */
/* WARNING: Removing unreachable block (ram,0x828433f8) */
/* WARNING: Removing unreachable block (ram,0x828436d8) */
/* WARNING: Removing unreachable block (ram,0x82843404) */
/* WARNING: Removing unreachable block (ram,0x82843798) */
/* WARNING: Removing unreachable block (ram,0x82843410) */
/* WARNING: Removing unreachable block (ram,0x8284388c) */
/* WARNING: Removing unreachable block (ram,0x82843088) */
/* WARNING: Removing unreachable block (ram,0x82842f80) */
/* WARNING: Removing unreachable block (ram,0x82842fa8) */
/* WARNING: Removing unreachable block (ram,0x82842fbc) */
/* WARNING: Removing unreachable block (ram,0x82842b00) */
/* WARNING: Removing unreachable block (ram,0x82842b0c) */
/* WARNING: Removing unreachable block (ram,0x82843074) */
/* WARNING: Removing unreachable block (ram,0x82842b18) */
/* WARNING: Removing unreachable block (ram,0x82842b24) */
/* WARNING: Removing unreachable block (ram,0x82842f94) */
/* WARNING: Removing unreachable block (ram,0x82842b30) */
/* WARNING: Removing unreachable block (ram,0x82842b3c) */
/* WARNING: Removing unreachable block (ram,0x82842b48) */
/* WARNING: Removing unreachable block (ram,0x82842e78) */
/* WARNING: Removing unreachable block (ram,0x82842f44) */
/* WARNING: Removing unreachable block (ram,0x82842acc) */
/* WARNING: Removing unreachable block (ram,0x82842ad8) */
/* WARNING: Removing unreachable block (ram,0x82842f30) */
/* WARNING: Removing unreachable block (ram,0x82842ae4) */
/* WARNING: Removing unreachable block (ram,0x82842af0) */
/* WARNING: Removing unreachable block (ram,0x82842f58) */
/* WARNING: Removing unreachable block (ram,0x82842afc) */
/* WARNING: Removing unreachable block (ram,0x82842b80) */
/* WARNING: Removing unreachable block (ram,0x8284274c) */
/* WARNING: Removing unreachable block (ram,0x82842648) */
/* WARNING: Removing unreachable block (ram,0x82842684) */
/* WARNING: Removing unreachable block (ram,0x82842670) */
/* WARNING: Removing unreachable block (ram,0x828421d8) */
/* WARNING: Removing unreachable block (ram,0x828421e4) */
/* WARNING: Removing unreachable block (ram,0x82842738) */
/* WARNING: Removing unreachable block (ram,0x828421f0) */
/* WARNING: Removing unreachable block (ram,0x828421fc) */
/* WARNING: Removing unreachable block (ram,0x8284265c) */
/* WARNING: Removing unreachable block (ram,0x82842208) */
/* WARNING: Removing unreachable block (ram,0x82842214) */
/* WARNING: Removing unreachable block (ram,0x82842220) */
/* WARNING: Removing unreachable block (ram,0x82842634) */
/* WARNING: Removing unreachable block (ram,0x82842544) */
/* WARNING: Removing unreachable block (ram,0x82841f94) */
/* WARNING: Removing unreachable block (ram,0x82841edc) */
/* WARNING: Removing unreachable block (ram,0x8284204c) */
/* WARNING: Removing unreachable block (ram,0x828418e8) */
/* WARNING: Removing unreachable block (ram,0x828418f4) */
/* WARNING: Removing unreachable block (ram,0x82841900) */
/* WARNING: Removing unreachable block (ram,0x8284190c) */
/* WARNING: Removing unreachable block (ram,0x82841918) */
/* WARNING: Removing unreachable block (ram,0x82841c14) */
/* WARNING: Removing unreachable block (ram,0x82841ce0) */
/* WARNING: Removing unreachable block (ram,0x82841ccc) */
/* WARNING: Removing unreachable block (ram,0x82841cf4) */
/* WARNING: Removing unreachable block (ram,0x82841868) */
/* WARNING: Removing unreachable block (ram,0x82841874) */
/* WARNING: Removing unreachable block (ram,0x82841880) */
/* WARNING: Removing unreachable block (ram,0x8284188c) */
/* WARNING: Removing unreachable block (ram,0x82841898) */
/* WARNING: Removing unreachable block (ram,0x8284191c) */
/* WARNING: Removing unreachable block (ram,0x828414dc) */
/* WARNING: Removing unreachable block (ram,0x828413e8) */
/* WARNING: Removing unreachable block (ram,0x82841410) */
/* WARNING: Removing unreachable block (ram,0x828413fc) */
/* WARNING: Removing unreachable block (ram,0x82840f54) */
/* WARNING: Removing unreachable block (ram,0x82840f60) */
/* WARNING: Removing unreachable block (ram,0x828414c8) */
/* WARNING: Removing unreachable block (ram,0x82840f6c) */
/* WARNING: Removing unreachable block (ram,0x828413d4) */
/* WARNING: Removing unreachable block (ram,0x82840f78) */
/* WARNING: Removing unreachable block (ram,0x82840f84) */
/* WARNING: Removing unreachable block (ram,0x82840f90) */
/* WARNING: Removing unreachable block (ram,0x82840f9c) */
/* WARNING: Removing unreachable block (ram,0x828413c0) */
/* WARNING: Removing unreachable block (ram,0x828412b8) */
/* WARNING: Removing unreachable block (ram,0x828411e4) */
/* WARNING: Removing unreachable block (ram,0x82840d04) */
/* WARNING: Removing unreachable block (ram,0x82840dbc) */
/* WARNING: Removing unreachable block (ram,0x82840658) */
/* WARNING: Removing unreachable block (ram,0x82840664) */
/* WARNING: Removing unreachable block (ram,0x82840c4c) */
/* WARNING: Removing unreachable block (ram,0x82840670) */
/* WARNING: Removing unreachable block (ram,0x8284067c) */
/* WARNING: Removing unreachable block (ram,0x82840688) */
/* WARNING: Removing unreachable block (ram,0x828407ec) */
/* WARNING: Removing unreachable block (ram,0x8284073c) */
/* WARNING: Removing unreachable block (ram,0x8284095c) */
/* WARNING: Removing unreachable block (ram,0x828405a4) */
/* WARNING: Removing unreachable block (ram,0x828405b0) */
/* WARNING: Removing unreachable block (ram,0x828405bc) */
/* WARNING: Removing unreachable block (ram,0x828405c8) */
/* WARNING: Removing unreachable block (ram,0x828405d4) */
/* WARNING: Removing unreachable block (ram,0x8284089c) */
/* WARNING: Removing unreachable block (ram,0x82840984) */
/* WARNING: Removing unreachable block (ram,0x82840a50) */
/* WARNING: Removing unreachable block (ram,0x828405d8) */
/* WARNING: Removing unreachable block (ram,0x828405e4) */
/* WARNING: Removing unreachable block (ram,0x828405f0) */
/* WARNING: Removing unreachable block (ram,0x828405fc) */
/* WARNING: Removing unreachable block (ram,0x82840a64) */
/* WARNING: Removing unreachable block (ram,0x82840608) */
/* WARNING: Removing unreachable block (ram,0x82840a3c) */
/* WARNING: Removing unreachable block (ram,0x82840a78) */
/* WARNING: Removing unreachable block (ram,0x82840970) */
/* WARNING: Removing unreachable block (ram,0x8284060c) */
/* WARNING: Removing unreachable block (ram,0x82840618) */
/* WARNING: Removing unreachable block (ram,0x82840b80) */
/* WARNING: Removing unreachable block (ram,0x82840624) */
/* WARNING: Removing unreachable block (ram,0x82840a8c) */
/* WARNING: Removing unreachable block (ram,0x82840630) */
/* WARNING: Removing unreachable block (ram,0x8284063c) */
/* WARNING: Removing unreachable block (ram,0x82840648) */
/* WARNING: Removing unreachable block (ram,0x82840654) */
/* WARNING: Removing unreachable block (ram,0x82840ab4) */
/* WARNING: Removing unreachable block (ram,0x82840ac8) */
/* WARNING: Removing unreachable block (ram,0x82840aa0) */
/* WARNING: Removing unreachable block (ram,0x82840b94) */
/* WARNING: Removing unreachable block (ram,0x82840fd4) */
/* WARNING: Removing unreachable block (ram,0x82840f20) */
/* WARNING: Removing unreachable block (ram,0x82840f2c) */
/* WARNING: Removing unreachable block (ram,0x82840f38) */
/* WARNING: Removing unreachable block (ram,0x82840f44) */
/* WARNING: Removing unreachable block (ram,0x82840f50) */
/* WARNING: Removing unreachable block (ram,0x828413ac) */
/* WARNING: Removing unreachable block (ram,0x82841384) */
/* WARNING: Removing unreachable block (ram,0x82841398) */
/* WARNING: Removing unreachable block (ram,0x828412cc) */
/* WARNING: Removing unreachable block (ram,0x82840fa0) */
/* WARNING: Removing unreachable block (ram,0x82840fac) */
/* WARNING: Removing unreachable block (ram,0x82841594) */
/* WARNING: Removing unreachable block (ram,0x82840fb8) */
/* WARNING: Removing unreachable block (ram,0x82840fc4) */
/* WARNING: Removing unreachable block (ram,0x82840fd0) */
/* WARNING: Removing unreachable block (ram,0x82841704) */
/* WARNING: Removing unreachable block (ram,0x8284164c) */
/* WARNING: Removing unreachable block (ram,0x82841b2c) */
/* WARNING: Removing unreachable block (ram,0x82841c00) */
/* WARNING: Removing unreachable block (ram,0x82841d08) */
/* WARNING: Removing unreachable block (ram,0x8284189c) */
/* WARNING: Removing unreachable block (ram,0x828418a8) */
/* WARNING: Removing unreachable block (ram,0x82841e10) */
/* WARNING: Removing unreachable block (ram,0x828418b4) */
/* WARNING: Removing unreachable block (ram,0x82841d1c) */
/* WARNING: Removing unreachable block (ram,0x828418c0) */
/* WARNING: Removing unreachable block (ram,0x828418cc) */
/* WARNING: Removing unreachable block (ram,0x828418d8) */
/* WARNING: Removing unreachable block (ram,0x828418e4) */
/* WARNING: Removing unreachable block (ram,0x82841d44) */
/* WARNING: Removing unreachable block (ram,0x82841d58) */
/* WARNING: Removing unreachable block (ram,0x82841d30) */
/* WARNING: Removing unreachable block (ram,0x82841e24) */
/* WARNING: Removing unreachable block (ram,0x828421c8) */
/* WARNING: Removing unreachable block (ram,0x82842620) */
/* WARNING: Removing unreachable block (ram,0x828421d4) */
/* WARNING: Removing unreachable block (ram,0x82842158) */
/* WARNING: Removing unreachable block (ram,0x82842164) */
/* WARNING: Removing unreachable block (ram,0x82842258) */
/* WARNING: Removing unreachable block (ram,0x82842170) */
/* WARNING: Removing unreachable block (ram,0x8284217c) */
/* WARNING: Removing unreachable block (ram,0x828423b0) */
/* WARNING: Removing unreachable block (ram,0x82842188) */
/* WARNING: Removing unreachable block (ram,0x82842194) */
/* WARNING: Removing unreachable block (ram,0x828421a0) */
/* WARNING: Removing unreachable block (ram,0x8284251c) */
/* WARNING: Removing unreachable block (ram,0x82842304) */
/* WARNING: Removing unreachable block (ram,0x8284245c) */
/* WARNING: Removing unreachable block (ram,0x82842530) */
/* WARNING: Removing unreachable block (ram,0x82842224) */
/* WARNING: Removing unreachable block (ram,0x82842230) */
/* WARNING: Removing unreachable block (ram,0x82842800) */
/* WARNING: Removing unreachable block (ram,0x8284223c) */
/* WARNING: Removing unreachable block (ram,0x82842248) */
/* WARNING: Removing unreachable block (ram,0x82842254) */
/* WARNING: Removing unreachable block (ram,0x82842968) */
/* WARNING: Removing unreachable block (ram,0x828428b4) */
/* WARNING: Removing unreachable block (ram,0x82842a8c) */
/* WARNING: Removing unreachable block (ram,0x82842a98) */
/* WARNING: Removing unreachable block (ram,0x82842aa4) */
/* WARNING: Removing unreachable block (ram,0x82842ab0) */
/* WARNING: Removing unreachable block (ram,0x82842abc) */
/* WARNING: Removing unreachable block (ram,0x82842ac8) */
/* WARNING: Removing unreachable block (ram,0x82842d90) */
/* WARNING: Removing unreachable block (ram,0x82842c30) */
/* WARNING: Removing unreachable block (ram,0x82842e50) */
/* WARNING: Removing unreachable block (ram,0x82842ce0) */
/* WARNING: Removing unreachable block (ram,0x82842f6c) */
/* WARNING: Removing unreachable block (ram,0x82842b4c) */
/* WARNING: Removing unreachable block (ram,0x82842b58) */
/* WARNING: Removing unreachable block (ram,0x82842b64) */
/* WARNING: Removing unreachable block (ram,0x828431f8) */
/* WARNING: Removing unreachable block (ram,0x82842b70) */
/* WARNING: Removing unreachable block (ram,0x82842b7c) */
/* WARNING: Removing unreachable block (ram,0x82843140) */
/* WARNING: Removing unreachable block (ram,0x828432b0) */
/* WARNING: Removing unreachable block (ram,0x82843420) */
/* WARNING: Removing unreachable block (ram,0x8284342c) */
/* WARNING: Removing unreachable block (ram,0x82843438) */
/* WARNING: Removing unreachable block (ram,0x82843444) */
/* WARNING: Removing unreachable block (ram,0x82843878) */
/* WARNING: Removing unreachable block (ram,0x828438a0) */
/* WARNING: Removing unreachable block (ram,0x828438b4) */
/* WARNING: Removing unreachable block (ram,0x82843494) */
/* WARNING: Removing unreachable block (ram,0x828434a0) */
/* WARNING: Removing unreachable block (ram,0x82843a88) */
/* WARNING: Removing unreachable block (ram,0x828434ac) */
/* WARNING: Removing unreachable block (ram,0x828434b8) */
/* WARNING: Removing unreachable block (ram,0x828434c4) */
/* WARNING: Removing unreachable block (ram,0x82843bf8) */
/* WARNING: Removing unreachable block (ram,0x82843b40) */
/* WARNING: Removing unreachable block (ram,0x82844020) */
/* WARNING: Removing unreachable block (ram,0x828440f4) */
/* WARNING: Removing unreachable block (ram,0x828441fc) */
/* WARNING: Removing unreachable block (ram,0x82843d90) */
/* WARNING: Removing unreachable block (ram,0x82843d9c) */
/* WARNING: Removing unreachable block (ram,0x82844304) */
/* WARNING: Removing unreachable block (ram,0x82843da8) */
/* WARNING: Removing unreachable block (ram,0x82844210) */
/* WARNING: Removing unreachable block (ram,0x82843db4) */
/* WARNING: Removing unreachable block (ram,0x82843dc0) */
/* WARNING: Removing unreachable block (ram,0x82843dcc) */
/* WARNING: Removing unreachable block (ram,0x82843dd8) */
/* WARNING: Removing unreachable block (ram,0x82844238) */
/* WARNING: Removing unreachable block (ram,0x8284424c) */
/* WARNING: Removing unreachable block (ram,0x82844224) */
/* WARNING: Removing unreachable block (ram,0x82844318) */
/* WARNING: Removing unreachable block (ram,0x82844b1c) */
/* WARNING: Removing unreachable block (ram,0x82844658) */
/* WARNING: Removing unreachable block (ram,0x82844664) */
/* WARNING: Removing unreachable block (ram,0x82844758) */
/* WARNING: Removing unreachable block (ram,0x82844670) */
/* WARNING: Removing unreachable block (ram,0x82844808) */
/* WARNING: Removing unreachable block (ram,0x8284467c) */
/* WARNING: Removing unreachable block (ram,0x82844688) */
/* WARNING: Removing unreachable block (ram,0x82844968) */
/* WARNING: Removing unreachable block (ram,0x82844694) */
/* WARNING: Removing unreachable block (ram,0x82844a28) */
/* WARNING: Removing unreachable block (ram,0x828446a0) */
/* WARNING: Removing unreachable block (ram,0x828448b8) */
/* WARNING: Removing unreachable block (ram,0x82844a3c) */
/* WARNING: Removing unreachable block (ram,0x828446d8) */
/* WARNING: Removing unreachable block (ram,0x828446e4) */
/* WARNING: Removing unreachable block (ram,0x82844c4c) */
/* WARNING: Removing unreachable block (ram,0x828446f0) */
/* WARNING: Removing unreachable block (ram,0x82844b58) */
/* WARNING: Removing unreachable block (ram,0x828446fc) */
/* WARNING: Removing unreachable block (ram,0x82844708) */
/* WARNING: Removing unreachable block (ram,0x82844714) */
/* WARNING: Removing unreachable block (ram,0x82844b94) */
/* WARNING: Removing unreachable block (ram,0x82844720) */
/* WARNING: Removing unreachable block (ram,0x82844b80) */
/* WARNING: Removing unreachable block (ram,0x82844b6c) */
/* WARNING: Removing unreachable block (ram,0x82844c60) */
/* WARNING: Removing unreachable block (ram,0x82845464) */
/* WARNING: Removing unreachable block (ram,0x82844fa0) */
/* WARNING: Removing unreachable block (ram,0x82844fac) */
/* WARNING: Removing unreachable block (ram,0x828450a0) */
/* WARNING: Removing unreachable block (ram,0x82844fb8) */
/* WARNING: Removing unreachable block (ram,0x82845150) */
/* WARNING: Removing unreachable block (ram,0x82844fc4) */
/* WARNING: Removing unreachable block (ram,0x82844fd0) */
/* WARNING: Removing unreachable block (ram,0x828452b0) */
/* WARNING: Removing unreachable block (ram,0x82844fdc) */
/* WARNING: Removing unreachable block (ram,0x82845370) */
/* WARNING: Removing unreachable block (ram,0x82844fe8) */
/* WARNING: Removing unreachable block (ram,0x82845200) */
/* WARNING: Removing unreachable block (ram,0x82845384) */
/* WARNING: Removing unreachable block (ram,0x82845020) */
/* WARNING: Removing unreachable block (ram,0x8284502c) */
/* WARNING: Removing unreachable block (ram,0x82845594) */
/* WARNING: Removing unreachable block (ram,0x82845038) */
/* WARNING: Removing unreachable block (ram,0x828454a0) */
/* WARNING: Removing unreachable block (ram,0x82845044) */
/* WARNING: Removing unreachable block (ram,0x82845050) */
/* WARNING: Removing unreachable block (ram,0x8284505c) */
/* WARNING: Removing unreachable block (ram,0x828454dc) */
/* WARNING: Removing unreachable block (ram,0x82845068) */
/* WARNING: Removing unreachable block (ram,0x828454c8) */
/* WARNING: Removing unreachable block (ram,0x828454b4) */
/* WARNING: Removing unreachable block (ram,0x828455a8) */
/* WARNING: Removing unreachable block (ram,0x828459e8) */
/* WARNING: Removing unreachable block (ram,0x82845934) */
/* WARNING: Removing unreachable block (ram,0x82845940) */
/* WARNING: Removing unreachable block (ram,0x82845d98) */
/* WARNING: Removing unreachable block (ram,0x8284594c) */
/* WARNING: Removing unreachable block (ram,0x82845958) */
/* WARNING: Removing unreachable block (ram,0x82845dc0) */
/* WARNING: Removing unreachable block (ram,0x82845964) */
/* WARNING: Removing unreachable block (ram,0x82845dac) */
/* WARNING: Removing unreachable block (ram,0x82845ce0) */
/* WARNING: Removing unreachable block (ram,0x82845968) */
/* WARNING: Removing unreachable block (ram,0x82845974) */
/* WARNING: Removing unreachable block (ram,0x82845edc) */
/* WARNING: Removing unreachable block (ram,0x82845980) */
/* WARNING: Removing unreachable block (ram,0x8284598c) */
/* WARNING: Removing unreachable block (ram,0x82845dfc) */
/* WARNING: Removing unreachable block (ram,0x82845998) */
/* WARNING: Removing unreachable block (ram,0x828459a4) */
/* WARNING: Removing unreachable block (ram,0x82845e24) */
/* WARNING: Removing unreachable block (ram,0x828459b0) */
/* WARNING: Removing unreachable block (ram,0x82845e10) */
/* WARNING: Removing unreachable block (ram,0x82845de8) */
/* WARNING: Removing unreachable block (ram,0x82845ef0) */
/* WARNING: Removing unreachable block (ram,0x82843ec0) */
/* WARNING: Removing unreachable block (ram,0x82843f70) */
/* WARNING: Removing unreachable block (ram,0x828419cc) */
/* WARNING: Removing unreachable block (ram,0x82841134) */
/* WARNING: Removing unreachable block (ram,0x82840ef8) */
/* WARNING: Removing unreachable block (ram,0x82840f04) */
/* WARNING: Removing unreachable block (ram,0x82840f1c) */
/* WARNING: Removing unreachable block (ram,0x828412a4) */
/* WARNING: Removing unreachable block (ram,0x8284184c) */
/* WARNING: Removing unreachable block (ram,0x82841bec) */
/* WARNING: Removing unreachable block (ram,0x82841864) */
/* WARNING: Removing unreachable block (ram,0x828425f8) */
/* WARNING: Removing unreachable block (ram,0x82843d58) */
/* WARNING: Removing unreachable block (ram,0x82845b48) */

void fn_82840268(void *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7)

{
  void *pvStack00000014;
  uint uStack0000001c;
  int iStack00000024;
  int iStack0000002c;
  int iStack00000034;
  int iStack0000003c;
  undefined4 uStack00000044;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 auStack_3d8 [2];
  ulonglong uStack_3d0;
  uint uStack_3c8;
  undefined4 uStack_3c4;
  ulonglong uStack_3c0;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  ulonglong uStack_3b0;
  uint uStack_3a8;
  ulonglong uStack_3a0;
  uint uStack_398;
  undefined4 uStack_394;
  ulonglong uStack_390;
  uint uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  uint uStack_330;
  undefined4 uStack_324;
  uint uStack_320;
  uint uStack_2dc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  uint uStack_288;
  uint uStack_1e4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  uint uStack_190;
  uint uStack_13c;
  uint uStack_e8;
  uint uStack_94;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvStack00000014 = param_1;
  uStack0000001c = param_2;
  iStack00000024 = param_3;
  iStack0000002c = param_4;
  iStack00000034 = param_5;
  iStack0000003c = param_6;
  uStack00000044 = param_7;
  if (*(int *)(param_3 + 0xc) == 0) {
    if (*(int *)(param_3 + 0x24) == 0) {
      if (*(int *)(param_4 + 8) == 0) {
        uStack_3b0 = (ulonglong)
                     (-0x8000000000000000 >>
                     (((ulonglong)param_2 + 0x20) - ((ulonglong)param_2 + 0x20) & 0x7f)) >>
                     ((ulonglong)param_2 + 0x20 & 0x7f);
        uStack_3a8 = param_2;
        fn_8263CBB0(param_1,param_2,0,uStack_3b0);
      }
      else {
        fn_828387B8(*(void **)(param_4 + 8),&uStack_3dc);
        uStack_3b4 = uStack_3dc;
        uStack_3b8 = uStack0000001c;
        uStack_3c0 = (ulonglong)
                     (-0x8000000000000000 >>
                     (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f
                     )) >> ((ulonglong)uStack0000001c + 0x20 & 0x7f);
        fn_8263CBB0(pvStack00000014,uStack0000001c,uStack_3dc,uStack_3c0);
      }
    }
    else {
      fn_82837D98(*(undefined4 *)(param_4 + 8),*(undefined1 *)(param_5 + *(int *)(param_3 + 0x24)),
                  &uStack_3e0);
      uStack_3c4 = uStack_3e0;
      uStack_3c8 = uStack0000001c;
      uStack_3d0 = (ulonglong)
                   (-0x8000000000000000 >>
                   (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f))
                   >> ((ulonglong)uStack0000001c + 0x20 & 0x7f);
      fn_8263CBB0(pvStack00000014,uStack0000001c,uStack_3e0,uStack_3d0);
    }
  }
  else if (*(int *)(param_3 + 0xc) == 3) {
    if (param_6 != 0) {
      uStack_394 = *(undefined4 *)(param_6 + *(int *)(param_3 + 4) * 4);
      uStack_3a0 = (ulonglong)
                   (-0x8000000000000000 >>
                   (((ulonglong)param_2 + 0x20) - ((ulonglong)param_2 + 0x20) & 0x7f)) >>
                   ((ulonglong)param_2 + 0x20 & 0x7f);
      uStack_398 = param_2;
      fn_8263CBB0(param_1,param_2,uStack_394,uStack_3a0);
    }
  }
  else if (DAT_83211310 != (code *)0x0) {
    (*DAT_83211310)(param_7,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 4),auStack_3d8)
    ;
    uStack_384 = auStack_3d8[0];
    uStack_388 = uStack0000001c;
    uStack_390 = (ulonglong)
                 (-0x8000000000000000 >>
                 (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f))
                 >> ((ulonglong)uStack0000001c + 0x20 & 0x7f);
    fn_8263CBB0(pvStack00000014,uStack0000001c,auStack_3d8[0],uStack_390);
  }
  uStack_330 = (uint)*(byte *)(iStack00000024 + 0x1c);
  *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x480) =
       *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x480) & 0xffffe3ff |
       (uStack_330 & 7) << 10;
  *(ulonglong *)((int)pvStack00000014 + 0x18) =
       *(ulonglong *)((int)pvStack00000014 + 0x18) |
       (ulonglong)
       (-0x8000000000000000 >>
       (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f)) >>
       ((ulonglong)uStack0000001c + 0x20 & 0x7f);
  uStack_2dc = (uint)*(byte *)(iStack00000024 + 0x1d);
  *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x480) =
       *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x480) & 0xffff1fff |
       (uStack_2dc & 7) << 0xd;
  *(ulonglong *)((int)pvStack00000014 + 0x18) =
       *(ulonglong *)((int)pvStack00000014 + 0x18) |
       (ulonglong)
       (-0x8000000000000000 >>
       (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f)) >>
       ((ulonglong)uStack0000001c + 0x20 & 0x7f);
  uStack_288 = (uint)*(byte *)(iStack00000024 + 0x1e);
  *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x480) =
       *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x480) & 0xfff8ffff |
       (uStack_288 & 7) << 0x10;
  *(ulonglong *)((int)pvStack00000014 + 0x18) =
       *(ulonglong *)((int)pvStack00000014 + 0x18) |
       (ulonglong)
       (-0x8000000000000000 >>
       (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f)) >>
       ((ulonglong)uStack0000001c + 0x20 & 0x7f);
  uStack_34 = 8;
  uStack_38 = 4;
  uStack_3c = 0;
  uStack_2c4 = uStack0000001c;
  uStack_2c8 = 3;
  uStack_320 = uStack0000001c;
  uStack_324 = 3;
  uStack_37c = uStack0000001c;
  uStack_380 = 3;
  uStack_30 = 0x20;
  fn_82639990((int)pvStack00000014,uStack0000001c,0);
  uStack_1e4 = (uint)*(byte *)(iStack00000024 + 0x1f);
  uStack_2c = 0x14;
  fn_82639380(pvStack00000014,uStack0000001c,uStack_1e4);
  uStack_190 = (uint)*(byte *)(iStack00000024 + 0x20);
  *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x48c) =
       *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x48c) & 0xfe7fffff |
       (uStack_190 & 3) << 0x17;
  *(ulonglong *)((int)pvStack00000014 + 0x18) =
       *(ulonglong *)((int)pvStack00000014 + 0x18) |
       (ulonglong)
       (-0x8000000000000000 >>
       (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f)) >>
       ((ulonglong)uStack0000001c + 0x20 & 0x7f);
  uStack_28 = 0x18;
  uStack_1bc = uStack0000001c;
  uStack_1c0 = 3;
  uStack_13c = (uint)*(byte *)(iStack00000024 + 0x1f);
  uStack_24 = 0x10;
  fn_82639528(pvStack00000014,uStack0000001c,uStack_13c);
  uStack_e8 = *(uint *)(iStack00000024 + 0x14);
  uStack_20 = 0x1c;
  fn_826398E8(pvStack00000014,uStack0000001c,uStack_e8);
  uStack_94 = (uint)*(byte *)(iStack00000024 + 0x21);
  uStack_1c = 0x24;
  fn_826397C8((int)pvStack00000014,uStack0000001c,uStack_94);
  *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x494) =
       *(uint *)((int)pvStack00000014 + uStack0000001c * 0x18 + 0x494) & 0xfffffffc |
       *(int *)(iStack00000024 + 0x18) == 0 ^ 1;
  *(ulonglong *)((int)pvStack00000014 + 0x18) =
       *(ulonglong *)((int)pvStack00000014 + 0x18) |
       (ulonglong)
       (-0x8000000000000000 >>
       (((ulonglong)uStack0000001c + 0x20) - ((ulonglong)uStack0000001c + 0x20) & 0x7f)) >>
       ((ulonglong)uStack0000001c + 0x20 & 0x7f);
  return;
}
