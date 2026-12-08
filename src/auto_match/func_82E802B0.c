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

extern int fn_82E4FE08();
extern void fn_82E4FE40();
extern int fn_82E7E7E0();
extern int fn_82E7E900();
extern int fn_82E7EC68();
extern int fn_82E7ECB8();
extern int fn_82E7ED68();
extern int fn_82E7F868();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82E802B0(ushort *param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar5;
  longlong lVar4;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uStack_70;
  int iStack_6c;
  undefined8 *apuStack_68 [2];
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uVar7 = (ulonglong)*param_1;
  uStack_70 = 0;
  iStack_6c = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  apuStack_68[0] = (undefined8 *)0x0;
  if (((*param_1 & 0x1000) == 0) && (uVar7 != 0)) {
    iVar5 = -0x3ff2c914;
  }
  else {
    iVar5 = fn_82E7EC68(param_1,&uStack_70);
    uVar2 = uStack_70;
    if (-1 < iVar5) {
      if ((param_3 == (ushort *)0x0) || (param_1 == param_3)) {
        iVar5 = -0x7fffbffd;
      }
      else {
        uVar1 = *param_3;
        if ((((ulonglong)uVar1 == 0) ||
            ((((uVar7 & 0xffffffff) != 0 && ((uVar7 & 0xfff) != 0xc)) &&
             (((ulonglong)uVar1 & 0xfff) != (uVar7 & 0xfff))))) || (uStack_70 < param_2)) {
          iVar5 = -0x7ff8ffa9;
        }
        else {
          if ((uVar7 & 0xffffffff) == 0) {
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            param_1[7] = 0;
            *param_1 = uVar1 & 0xfff | 0x1000;
          }
          iVar5 = fn_82E7ECB8(param_1,&iStack_6c);
          iVar3 = iStack_6c;
          if (-1 < iVar5) {
            lVar8 = (longlong)(int)(uVar2 + 1) * (longlong)iStack_6c;
            lVar4 = fn_82E4FE08(lVar8);
            if (lVar4 == 0) {
              iVar5 = -0x7ff8fff2;
            }
            else {
              memset(lVar4,0,lVar8);
              if (param_2 != 0) {
                memcpy(lVar4,*(undefined4 *)(param_1 + 6),(longlong)iVar3 * (longlong)(int)param_2);
              }
              if (param_2 < uVar2) {
                memcpy((longlong)(int)(param_2 + 1) * (longlong)iVar3 + lVar4,
                       (longlong)iVar3 * (longlong)(int)param_2 + (ulonglong)*(uint *)(param_1 + 6),
                       (longlong)(int)(uVar2 - param_2) * (longlong)iVar3);
              }
              fn_82E4FE40(*(void **)(param_1 + 6));
              *(int *)(param_1 + 6) = (int)lVar4;
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
              iVar5 = fn_82E7E900(&uStack_60,param_3);
              if (-1 < iVar5) {
                if ((*param_1 & 0xfff) == 0xc) {
                  puVar6 = &uStack_60;
                }
                else {
                  iVar5 = fn_82E7ED68(&uStack_60,0,apuStack_68);
                  puVar6 = apuStack_68[0];
                  if (iVar5 < 0) goto LAB_82e804a4;
                }
                iVar5 = fn_82E7F868(param_1,param_2,puVar6);
                if (-1 < iVar5) {
                  uStack_60 = 0;
                  uStack_58 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_82e804a4:
  fn_82E4FE40((void *)0x0);
  fn_82E7E7E0(&uStack_60);
  return iVar5;
}
