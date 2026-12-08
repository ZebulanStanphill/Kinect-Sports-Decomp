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
extern int fn_82C27898();
extern int fn_82C27A68();
extern unsigned __int64 fn_82C280E8();
extern int fn_82C28608();
extern int fn_82C297F8();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Type propagation algorithm not settling */

ulonglong fn_82C28858(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puStack_50;
  int iStack_4c;
  int aiStack_48 [6];
  
  iVar1 = *(int *)((int)param_1 + 0x2c);
  aiStack_48[0] = 0;
  puStack_50 = (undefined4 *)0x0;
  aiStack_48[2] = 0;
  iStack_4c = 0;
  aiStack_48[1] = 0;
  uVar3 = fn_82C27A68(param_1,param_2,aiStack_48);
  if (-1 < (int)uVar3) {
    if (aiStack_48[0] == 0) {
      uVar3 = 0xffffffff80500009;
    }
    else {
      if (*(int *)((int)param_2 + 0x1c) != 0) {
        do {
          uVar3 = fn_82C28608(param_1,param_2,aiStack_48 + 2,aiStack_48 + 1);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        } while ((int)uVar3 != 0x500001);
      }
      uVar5 = *(ulonglong *)((int)param_2 + 0x10);
      uVar3 = fn_82C280E8((int)param_1,uVar5,&puStack_50,&iStack_4c);
      if (-1 < (int)uVar3) {
        if (iStack_4c == 0) {
          iStack_4c = 0;
          puStack_50 = (undefined4 *)0x0;
          iVar4 = fn_82C297F8(param_1,uVar5,&puStack_50,&iStack_4c);
          if (iVar4 < 0) {
            return (longlong)iVar4;
          }
        }
        puStack_50[1] = puStack_50[1] + -1;
        if (iStack_4c == 0) {
          uVar3 = 0xffffffff80500008;
        }
        else {
          iVar4 = fn_82C27898(param_1,param_2);
          uVar3 = (ulonglong)iVar4;
          if (-1 < iVar4) {
            iVar4 = *(int *)((int)param_1 + 0x2c);
            uVar3 = 0;
            puVar2 = *(undefined4 **)(iVar4 + 0x94);
            if (*(undefined4 **)(iVar4 + 0x94) == (undefined4 *)0x0) {
              *(undefined8 *)(iVar1 + 0x30) = 0;
              *(undefined4 *)(iVar1 + 0x38) = 0;
            }
            else {
              do {
                do {
                  puStack_50 = puVar2;
                  if (puStack_50 == (undefined4 *)0x0) {
                    if ((int)uVar3 < 0) {
                      return uVar3;
                    }
                    *(undefined8 *)(iVar1 + 0x30) = 0;
                    *(undefined4 *)(iVar1 + 0x38) = 0;
                    return uVar3;
                  }
                  puVar2 = (undefined4 *)puStack_50[2];
                } while (puStack_50[1] != 1);
                uVar3 = (**(code **)(*(int *)(iVar4 + 0x4c) + 8))
                                  (*(int *)(iVar4 + 0x4c),*puStack_50);
                if ((int)uVar3 < 0) {
                  return uVar3;
                }
                if (puStack_50 == *(undefined4 **)(iVar4 + 0x94)) {
                  *(undefined4 *)(iVar4 + 0x94) = puStack_50[2];
                }
                if (puStack_50[3] != 0) {
                  *(undefined4 *)(puStack_50[3] + 8) = puStack_50[2];
                }
                if (puStack_50[2] != 0) {
                  *(undefined4 *)(puStack_50[2] + 0xc) = puStack_50[3];
                }
                uVar3 = fn_82C10B28((ulonglong)*(uint *)(iVar4 + 0x48),0x1d,&puStack_50);
              } while (-1 < (int)uVar3);
            }
          }
        }
      }
    }
  }
  return uVar3;
}
