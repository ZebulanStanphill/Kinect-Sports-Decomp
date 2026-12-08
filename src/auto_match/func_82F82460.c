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

extern unsigned int DAT_831bc5cc;
extern int _errno();
extern void fn_82F63C78();
extern int fn_82F82D58();
extern int fn_82F82DA8();
extern int fn_82F82DF8();
extern void fn_82F835B8();
extern int fn_82F83658();
extern unsigned int lbl_831BC5D0;

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_82F82460(longlong param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iStack_90;
  int iStack_8c;
  int aiStack_88 [2];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  
  uVar6 = param_1 - 0x76c;
  iStack_8c = 0;
  aiStack_88[0] = 0;
  iStack_90 = 0;
  iVar2 = (int)uVar6;
  if ((((((0x45 < iVar2) && (iVar2 < 0x44d)) && (0 < param_2)) &&
       (((param_2 < 0xd && (-1 < param_4)) &&
        ((param_4 < 0x18 && ((-1 < param_5 && (param_5 < 0x3c)))))))) && (-1 < param_6)) &&
     ((param_6 < 0x3c && (0 < param_3)))) {
    iVar4 = (int)param_1;
    if ((param_3 <= *(int *)(&lbl_831BC5D0 + param_2 * 4) - *(int *)(&DAT_831bc5cc + param_2 * 4))
       || ((((uVar6 == ((longlong)(iVar2 >> 2) + (ulonglong)(iVar2 < 0 && (uVar6 & 3) != 0) &
                       0x3fffffff) << 2 && (uVar6 != (longlong)(iVar2 / 100) * 100)) ||
            (param_1 == (longlong)(iVar4 / 400) * 400)) && ((param_2 == 2 && (param_3 < 0x1e)))))) {
      param_3 = *(int *)(&DAT_831bc5cc + param_2 * 4) + param_3;
      if ((((uVar6 == ((longlong)(iVar2 >> 2) + (ulonglong)(iVar2 < 0 && (uVar6 & 3) != 0) &
                      0x3fffffff) << 2) && (uVar6 != (longlong)(iVar2 / 100) * 100)) ||
          (param_1 == (longlong)(iVar4 / 400) * 400)) && (2 < param_2)) {
        param_3 = param_3 + 1;
      }
      fn_82F835B8();
      iVar1 = fn_82F82D58(&iStack_8c);
      if (iVar1 != 0) {
        lVar7 = 0;
        fn_82F63C78();
        return lVar7;
      }
      iVar1 = fn_82F82DA8(aiStack_88);
      if (iVar1 != 0) {
        lVar7 = 0;
        fn_82F63C78();
        return lVar7;
      }
      iVar1 = fn_82F82DF8(&iStack_90);
      if (iVar1 == 0) {
        uVar5 = iVar4 - 0x76d;
        iStack_70 = param_2 + -1;
        lVar7 = ((((longlong)
                   (int)(((iVar4 + -0x641) / 400 - (int)uVar5 / 100) +
                         ((int)uVar5 >> 2) + (uint)((int)uVar5 < 0 && (uVar5 & 3) != 0) + -0x11) +
                   ((longlong)iVar2 + -0x46) * 0x16d + (longlong)param_3) * 0x18 + (longlong)param_4
                 ) * 0x3c + (longlong)param_5) * 0x3c + (longlong)iStack_90 + (longlong)param_6;
        if (param_7 != 1) {
          if (param_7 != -1) {
            return lVar7;
          }
          if (iStack_8c == 0) {
            return lVar7;
          }
          iStack_80 = param_6;
          iStack_7c = param_5;
          iStack_78 = param_4;
          iStack_6c = iVar2;
          iStack_64 = param_3;
          iVar2 = fn_82F83658((int)&iStack_80);
          if (iVar2 == 0) {
            return lVar7;
          }
        }
        return aiStack_88[0] + lVar7;
      }
      lVar7 = 0;
      fn_82F63C78();
      return lVar7;
    }
  }
  puVar3 = (undefined4 *)_errno();
  *puVar3 = 0x16;
  return -1;
}
