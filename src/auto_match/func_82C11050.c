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

extern unsigned __int64 fn_82C10B28();
extern int fn_82C10F68();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82C11050(int param_1)

{
  unsigned int stack0x00000014 = 0;

  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  int iStack00000014;
  byte abStack_30 [4];
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  
  uStack_2c = 0;
  auStack_28[0] = 0;
  abStack_30[0] = 0;
  iStack00000014 = param_1;
  iVar2 = fn_82C10F68(param_1,&uStack_2c,auStack_28,abStack_30);
  if (iVar2 != -0x7fafffea) {
    uVar4 = (ulonglong)abStack_30[0];
    while (iVar1 = iStack00000014, -1 < iVar2) {
      if (*(code **)(iStack00000014 + 0x208) != (code *)0x0) {
        (**(code **)(iStack00000014 + 0x208))
                  (iStack00000014,*(undefined4 *)((int)(uVar4 << 2) + iStack00000014),uVar4,
                   *(undefined4 *)(iStack00000014 + 0x20c));
      }
      puVar3 = (undefined4 *)((int)(uVar4 << 2) + iVar1);
      uVar4 = fn_82C10B28((ulonglong)*(uint *)(iVar1 + 0x1fc),2,puVar3);
      if (-1 < (int)uVar4) {
        *puVar3 = 0;
      }
      uVar4 = (ulonglong)*(byte *)(iStack00000014 + 0x200);
      while( true ) {
        if (0x7e < uVar4) goto LAB_82c1113c;
        if (*(int *)((int)(uVar4 << 2) + iStack00000014) != 0) break;
        uVar4 = uVar4 + 1 & 0xff;
      }
      *(char *)(iStack00000014 + 0x200) = (char)(uVar4 + 1);
      iVar2 = 0;
    }
  }
LAB_82c1113c:
  *(undefined1 *)(iStack00000014 + 0x200) = 0;
  fn_82C10B28((ulonglong)*(uint *)(iStack00000014 + 0x1fc),2,&stack0x00000014);
  return 0;
}
