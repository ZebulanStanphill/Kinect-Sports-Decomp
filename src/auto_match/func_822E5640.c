typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined3, uint3, int3, undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined5, undefined6, undefined7, undefined8, uint5, uint6, uint7, ulonglong, qword;
typedef __int64 longlong, int5, int6, int7;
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

extern int loadVectorLeftIndexed128();
extern int vectorRotateLeftImmediateMaskInsert128();
extern int vectorSubtractFloatingPoint();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Removing unreachable block (ram,0x822e569c) */
/* WARNING: Removing unreachable block (ram,0x822e56b4) */
/* WARNING: Removing unreachable block (ram,0x822e56f4) */
/* WARNING: Removing unreachable block (ram,0x822e56c4) */
/* WARNING: Removing unreachable block (ram,0x822e56e0) */
/* WARNING: Removing unreachable block (ram,0x822e56d8) */
/* WARNING: Removing unreachable block (ram,0x822e56e4) */

void fn_822E5640(int param_1)

{
  int in_r0;
  undefined1 in_vs32 [16];
  undefined1 in_vs45 [16];
  
  if (*(int *)(param_1 + 0x2a4) == 0) {
    vectorSubtractFloatingPoint(in_vs45,in_vs32);
    loadVectorLeftIndexed128(0xffffffff821911c8,0x30);
    vectorRotateLeftImmediateMaskInsert128
              (*(undefined1 (*) [16])(in_r0 + param_1 + 0x290 & 0xfffffff0),
               *(undefined1 (*) [16])(in_r0 + param_1 + 0x80 & 0xfffffff0),1,0);
    *(undefined4 *)(param_1 + 0x2a4) = 1;
  }
  return;
}
