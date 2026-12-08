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

extern int fn_82FAB9C0();
extern unsigned char fn_8302C7A8();
extern int fn_8302CB50();
extern int fn_8302CE08();
extern int fn_8302CF58();
extern int fn_8302D480();
extern int fn_8302D5C8();
extern unsigned int lbl_832642E0;

/* WARNING: Inlined function: __savegprlr_18 */

ulonglong fn_8302DAD8(void *param_1,undefined8 param_2,undefined2 *param_3,uint *param_4)

{
  bool bVar1;
  ulonglong uVar2;
  uchar uVar6;
  uint uVar4;
  int iVar5;
  ulonglong uVar3;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uchar auStack_80 [8];
  
  uVar11 = 0;
  *param_3 = 0;
  *param_4 = 0;
  uVar9 = 0;
  uVar2 = (**(code **)(**(int **)((int)param_1 + 0x88) + 0xc))();
  uVar3 = uVar9;
  if ((uVar2 & 0xffffffff) != 0) {
    if ((uVar2 & 0xffffffff) == 1) {
      uVar4 = (**(code **)(**(int **)((int)param_1 + 0x88) + 0x10))
                        (*(int **)((int)param_1 + 0x88),0);
      *param_4 = uVar4;
      iVar5 = fn_82FAB9C0(lbl_832642E0 + 4,uVar4);
      uVar3 = (ulonglong)iVar5;
    }
    else {
      uVar7 = 0;
      bVar1 = false;
      uVar8 = 0;
      uVar10 = 0;
      if ((*(byte *)((int)param_1 + 0x11f) & 0xe0) == 0x20) {
        uVar8 = fn_8302CE08(param_1,param_2);
        uVar3 = uVar8;
      }
      else {
        uVar10 = fn_8302CF58(param_1,uVar2 & 0xffff,param_2);
        uVar3 = uVar10;
      }
      if ((uVar3 & 0xffffffff) != 0) {
        do {
          auStack_80[0] = '\x01';
          if (bVar1) {
            uVar11 = (uVar11 & 0xffff) + 1 & 0xffff;
            uVar11 = -(ulonglong)(uVar11 < uVar2) & uVar11;
            uVar6 = fn_8302C7A8(param_1,(int)uVar10,(int)uVar11);
            if (uVar6 != '\0') {
              fn_8302D480(param_1,uVar10,uVar11);
            }
          }
          else if ((*(byte *)((int)param_1 + 0x11f) & 0xe0) == 0x20) {
            uVar11 = fn_8302CB50(param_1,uVar8);
            uVar6 = auStack_80[0];
          }
          else {
            uVar11 = fn_8302D5C8(param_1,uVar10,auStack_80,0);
            uVar6 = auStack_80[0];
          }
          if (uVar6 == '\0') {
            if (!bVar1) {
              return uVar9;
            }
          }
          else {
            uVar4 = (**(code **)(**(int **)((int)param_1 + 0x88) + 0x10))
                              (*(int **)((int)param_1 + 0x88),uVar11);
            *param_4 = uVar4;
            iVar5 = fn_82FAB9C0(lbl_832642E0 + 4,uVar4);
            uVar9 = (ulonglong)iVar5;
            if (iVar5 != 0) {
              *param_3 = (short)uVar11;
              return uVar9;
            }
          }
          if ((((uVar7 & 0xffffffff) == 0) && ((*(byte *)((int)param_1 + 0x11f) & 0xe0) == 0)) &&
             ((*(byte *)((int)param_1 + 0x11e) & 0xc) != 4)) {
            bVar1 = true;
          }
          uVar7 = uVar7 + 1;
          uVar3 = uVar9;
        } while ((uVar7 & 0xffffffff) < (uVar2 & 0xffffffff));
      }
    }
  }
  return uVar3;
}
