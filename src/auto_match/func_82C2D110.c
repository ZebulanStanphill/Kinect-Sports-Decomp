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

extern int fn_82C2B580();
extern int fn_82C2CED0();
extern int fn_82C3FC50();
extern int fn_82C410F0();
extern int fn_82C41598();
extern int memset();

undefined4 * fn_82C2D110(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)fn_82C2B580(0x338);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(puVar1,0,0x338);
  *puVar1 = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0x4b] = 0;
  puVar1[1] = 0;
  puVar1[0x49] = 0x3d23d70a;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined2 *)(puVar1 + 7) = 0;
  *(undefined2 *)((int)puVar1 + 0x1e) = 0;
  *(undefined2 *)(puVar1 + 8) = 0;
  puVar1[10] = 0;
  puVar1[0xd] = 9;
  puVar1[0xe] = 0x1ff;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  *(undefined2 *)((int)puVar1 + 0x22) = 0;
  puVar1[0x16] = 2;
  puVar1[0x17] = 0x10;
  *(undefined2 *)((int)puVar1 + 0x6e) = 0x10;
  puVar1[0x18] = 0x3d;
  puVar1[0x19] = 0;
  *(undefined2 *)(puVar1 + 0x1b) = 0xffff;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 1;
  puVar1[0x21] = 0;
  puVar1[0x23] = 0;
  puVar1[0x24] = 0;
  puVar1[0x25] = 0;
  puVar1[0x26] = 0;
  puVar1[0x27] = 0;
  puVar1[0x2c] = 0;
  puVar1[0x2e] = 0;
  puVar1[0xa4] = 0;
  puVar1[0x30] = 0;
  *(undefined1 *)(puVar1 + 0x32) = 0;
  puVar1[0x33] = 0;
  *(undefined2 *)((int)puVar1 + 0xd2) = 0;
  puVar1[0x35] = 0;
  puVar1[0x36] = 0;
  puVar1[0x37] = 0;
  *(undefined2 *)((int)puVar1 + 0xca) = 0;
  puVar1[0x38] = 0;
  puVar1[0x39] = 1;
  puVar1[0x3a] = 0;
  puVar1[0x3b] = 0;
  puVar1[0x3c] = 0;
  puVar1[0x3d] = 0;
  puVar1[0x3e] = 0;
  puVar1[0x3f] = 0;
  puVar1[0x40] = 0;
  puVar1[0x41] = 0;
  puVar1[0x42] = 0;
  puVar1[0x43] = 0;
  puVar1[0x44] = 0;
  puVar1[0x4a] = 0x40;
  puVar1[99] = 0;
  puVar1[0x45] = 0;
  puVar1[0xc4] = 0;
  puVar1[0x46] = 0;
  puVar1[0x47] = 0;
  puVar1[0x48] = 0;
  puVar1[0x4c] = 0;
  puVar1[0x4d] = 0;
  puVar1[0x4e] = 0;
  puVar1[0x4f] = 0;
  puVar1[0x50] = 0;
  puVar1[0x51] = 0;
  puVar1[0x52] = 0;
  puVar1[0x53] = 0;
  puVar1[0x54] = 0;
  puVar1[0x55] = 0;
  puVar1[0x56] = 0;
  puVar1[0x57] = 0;
  puVar1[0x58] = 0;
  puVar1[0x59] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5b] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x61] = 0;
  puVar1[0x62] = 0;
  puVar1[100] = 0;
  puVar1[0x65] = 0;
  puVar1[0x66] = 1;
  puVar1[0x67] = 0;
  puVar1[0x68] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6d] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6f] = 0;
  puVar1[0x70] = 0;
  puVar1[0x71] = 0;
  puVar1[0x72] = 0;
  puVar1[0x73] = 0;
  puVar1[0x74] = 0;
  puVar1[0x75] = 0;
  puVar1[0x76] = 0;
  puVar1[0x77] = fn_82C3FC50;
  puVar1[0x78] = 0;
  puVar1[0x79] = 0;
  puVar1[0x7a] = fn_82C2CED0;
  puVar1[0x7b] = 0;
  puVar1[0x7c] = fn_82C41598;
  puVar1[0x81] = fn_82C410F0;
  puVar1[0x82] = 0;
  puVar1[0x83] = 0;
  puVar1[0x87] = 0;
  puVar1[0x88] = 0;
  puVar1[0x89] = 0;
  puVar1[0x8a] = 0;
  puVar1[0x8b] = 0;
  puVar1[0x8c] = 0;
  puVar1[0x8d] = 0;
  *(undefined1 *)((int)puVar1 + 0xc9) = 0;
  puVar1[0x8e] = 0;
  puVar1[0x8f] = 0;
  puVar1[0x90] = 0;
  *(undefined2 *)(puVar1 + 0x91) = 0;
  puVar1[0x92] = 0;
  puVar1[0x93] = 0;
  puVar1[0x96] = 0;
  puVar1[0x97] = 0;
  puVar1[0x95] = 0;
  puVar1[0x98] = 0;
  puVar1[0x9c] = 0;
  puVar1[0xb9] = 0;
  return puVar1;
}
