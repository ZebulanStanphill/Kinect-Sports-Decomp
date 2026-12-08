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

extern int LZCOUNT();
extern void fn_8265C990();
extern int fn_828F5778();
extern void fn_828F5A30();
extern int fn_828F83A8();
extern int fn_828F8F18();
extern void fn_828FA8D8();
extern int fn_828FAF58();
extern int fn_828FBB60();
extern unsigned int lbl_82029434;
extern unsigned int lbl_82029650;
extern unsigned int lbl_82029688;
extern unsigned int lbl_82196582;
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_828F8968(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar4;
  ulonglong uVar3;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uStack_c50;
  undefined4 auStack_c4c [3];
  undefined1 auStack_c40 [3032];
  int iStack_68;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    do {
      if ((*(int *)(param_1 + 0x74) != 0) && (*(int *)(*(int *)(param_1 + 0x74) + 8) == 0)) {
        uVar3 = 0;
        goto LAB_828f8d44;
      }
      iVar4 = *(int *)(param_1 + 0x70);
      if (iVar4 == 0) {
        uVar3 = fn_828FBB60(*(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x2a0),
                            param_2);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      else {
        *(undefined8 *)param_2 = *(undefined8 *)(iVar4 + 0x10);
        *(undefined8 *)(param_2 + 2) = *(undefined8 *)(iVar4 + 0x18);
        *(undefined8 *)(param_2 + 4) = *(undefined8 *)(iVar4 + 0x20);
        *(undefined8 *)(param_2 + 6) = *(undefined8 *)(iVar4 + 0x28);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc);
        *(undefined4 *)(iVar4 + 0xc) = 0;
        param_2[4] = *(int *)(*(int *)(param_1 + 0x278) + 0x18);
        param_2[5] = *(int *)(*(int *)(param_1 + 0x278) + 0x1c);
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
      iVar4 = *param_2;
      if (iVar4 == 1) {
        pbVar5 = (byte *)(param_2 + 2);
        pbVar6 = &lbl_82029650;
        do {
          bVar1 = *pbVar6;
          bVar2 = *pbVar5;
          if (bVar1 == 0) break;
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar1 == bVar2);
        if ((bVar1 != bVar2) || (*(int *)(param_1 + 0x4c) == 0)) goto LAB_828f8bf0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x58) = 1;
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
        memset(auStack_c40,0,0xbdc);
        iStack_68 = param_1;
        iVar4 = fn_828F83A8(auStack_c40);
        if (iVar4 != 0) {
          *(undefined4 *)(param_1 + 0x50) = 1;
        }
        *(undefined4 *)(param_1 + 0x68) = 0;
        if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) {
          uVar3 = fn_828FBB60(*(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x2a0),
                              (int *)(param_1 + 0x280));
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          iVar4 = *(int *)(param_1 + 0x280);
          if ((iVar4 == 0xc) || (iVar4 == 0xd)) {
            *(undefined4 *)(param_1 + 0x4c) = 1;
          }
          else {
            if (*(int *)(param_1 + 0x5c) != 0) {
              fn_828FA8D8(param_1 + 0x18,param_2,0x5dd,0xffffffff82029654);
            }
            *(undefined4 *)(param_1 + 0x50) = 1;
          }
        }
        if (*(int *)(param_1 + 0x4c) == 0) {
          fn_828FAF58(*(undefined4 *)(param_1 + 0x278),0);
          *(undefined4 *)(param_1 + 0x70) = 0;
          uVar3 = fn_828FBB60(*(undefined4 *)(param_1 + 0x278),*(undefined4 *)(param_1 + 0x2a0),
                              param_1 + 0x280);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          *(undefined4 *)(param_1 + 0x4c) = 1;
        }
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x274);
        if (*(int *)(param_1 + 0x60) != 0) {
          *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x280);
          *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x288);
          *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x290);
          *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_1 + 0x298);
          if (*(int *)(*(int *)(param_1 + 0x274) + 0x5c) != 0) {
            *param_2 = 0xc;
          }
          return -(ulonglong)(*(int *)(param_1 + 0x54) != 0) & 0xffffffff80004005;
        }
      }
      else {
LAB_828f8bf0:
        if (iVar4 == 0xd) {
          if (*(int *)(*(int *)(param_1 + 0x274) + 0x38) != 0) {
            fn_828FA8D8(param_1 + 0x18,param_2,0x5de,0xffffffff82029638);
          }
          iVar4 = *(int *)(param_1 + 0x274);
          if (*(int *)(iVar4 + 0x5c) != 0) {
            *(int *)(param_1 + 0x274) = *(int *)(iVar4 + 0x5c);
            *(undefined4 *)(iVar4 + 0x5c) = 0;
            fn_828F5A30(iVar4);
            fn_8265C990(iVar4,0x24810000);
            *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x274);
            *param_2 = 0xc;
            *(undefined4 *)(param_1 + 0x4c) = 1;
          }
          return 0;
        }
        if ((((*(int *)(param_1 + 0x5c) == 0) || (iVar4 != 9)) ||
            (iVar4 = fn_828F5778(param_1,param_2[2],&uStack_c50,auStack_c4c), iVar4 == 0)) ||
           (iVar4 = fn_828F8F18(param_1,param_2,uStack_c50,auStack_c4c[0]), iVar4 == 2)) {
          if (*param_2 == 9) {
            pbVar6 = (byte *)param_2[2];
            pbVar5 = &lbl_82029688;
            pbVar7 = pbVar6;
            do {
              bVar1 = *pbVar7;
              bVar2 = *pbVar5;
              if (bVar1 == 0) break;
              pbVar7 = pbVar7 + 1;
              pbVar5 = pbVar5 + 1;
            } while (bVar1 == bVar2);
            pbVar5 = &lbl_82029434;
            if (bVar1 == bVar2) {
              *param_2 = 10;
              iVar4 = *(int *)(*(int *)(param_1 + 0x278) + 0x18);
              param_2[2] = iVar4;
              if (iVar4 == 0) {
                param_2[2] = (int)&lbl_82196582;
              }
            }
            else {
              do {
                bVar1 = *pbVar6;
                bVar2 = *pbVar5;
                if (bVar1 == 0) break;
                pbVar6 = pbVar6 + 1;
                pbVar5 = pbVar5 + 1;
              } while (bVar1 == bVar2);
              if (bVar1 == bVar2) {
                *param_2 = 2;
                param_2[2] = *(int *)(*(int *)(param_1 + 0x278) + 0x1c);
              }
            }
          }
          *(uint *)(param_1 + 0x4c) = (uint)LZCOUNT(*param_2 + -0xc) >> 5;
          if (*(int *)(param_1 + 0x5c) != 0) {
            iVar4 = *(int *)(param_1 + 0x74);
            if (iVar4 == 0) {
              return 0;
            }
            if (*(int *)(iVar4 + 4) == 0) {
              return 0;
            }
            if ((*param_2 == 1) && (*(char *)((int)param_2 + 9) == '\0')) {
              if (*(char *)(param_2 + 2) == '{') {
                *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
              }
              if (*(char *)(param_2 + 2) == '}') {
                iVar4 = *(int *)(*(int *)(param_1 + 0x74) + 8);
                if (iVar4 != 0) {
                  *(int *)(*(int *)(param_1 + 0x74) + 8) = iVar4 + -1;
                }
              }
            }
            if (*(int *)(*(int *)(param_1 + 0x74) + 8) != 0) {
              return 0;
            }
            *param_2 = 0xd;
            return 0;
          }
        }
        else if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x54) = 1;
          *(undefined4 *)(param_1 + 0x50) = 1;
          return 0xffffffff80004005;
        }
      }
    } while (*(int *)(param_1 + 0x54) == 0);
  }
  uVar3 = 0xffffffff80004005;
LAB_828f8d44:
  param_2[4] = *(int *)(*(int *)(param_1 + 0x278) + 0x18);
  param_2[5] = *(int *)(*(int *)(param_1 + 0x278) + 0x1c);
  *param_2 = 0xd;
  return uVar3;
}
