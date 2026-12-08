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

extern unsigned int DAT_83219b94;
extern unsigned int DAT_83219b98;
extern unsigned int DAT_83219bd4;
extern unsigned int DAT_83219bd8;
extern unsigned int DAT_83219c54;
extern unsigned int DAT_83219c5c;
extern unsigned int DAT_83219ca4;
extern unsigned int DAT_83219ccc;
extern unsigned int DAT_83219cd0;
extern int (*DAT_8329eb24)();
extern int RtlEnterCriticalSection();
extern int RtlInitAnsiString();
extern int RtlLeaveCriticalSection();
extern int fn_82A1E6A0();
extern unsigned int fn_82A1F2F8();
extern int fn_82A1FC48();
extern void fn_82A1FDC8();
extern void fn_82A1FF98();
extern void fn_82A20618();
extern void fn_82A20700();
extern int fn_82A212D8();
extern void fn_82A214B0();
extern void fn_82A222E8();
extern int fn_82A22D48();
extern int fn_82A234F0();
extern unsigned int fn_82A23980();
extern void fn_82A23B20();
extern int fn_82A23C40();
extern unsigned int lbl_83219B8C;
extern unsigned int lbl_83219B90;
extern int (*lbl_8329EB20)();

/* WARNING: Inlined function: __savegprlr_15 */

longlong fn_82A24AA0(uint *param_1,ulonglong param_2,int param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,ulonglong param_7,undefined8 param_8)

{
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar1;
  uint *puVar6;
  longlong lVar2;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint in_stack_00000054;
  uint uStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined1 *puStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d0 [44];
  undefined4 uStack_a4;
  
  iVar7 = 0;
  if ((((param_2 & 0x40010000) != 0) || ((in_stack_00000054 & 0x4000) != 0)) ||
     ((in_stack_00000054 & 2) != 0)) goto LAB_82a24e18;
  RtlEnterCriticalSection(0xffffffff83219ba0);
  if (*(int *)(DAT_83219b98 + 4) == 0) {
    iVar3 = fn_82A22D48(*(undefined4 *)(param_3 + 4));
    if (iVar3 != 0) {
      param_7 = param_7 | 1;
      iVar7 = DAT_83219c5c;
    }
  }
  else {
    uVar4 = fn_82A23980();
    uVar4 = uVar4 & 0xff;
    iVar3 = fn_82A22D48(*(undefined4 *)(param_3 + 4));
    if (iVar3 != 0) {
      param_7 = param_7 | 1;
      uVar5 = fn_82A23C40(DAT_83219b94,uVar4,*(undefined4 *)(param_3 + 4));
      if (uVar5 == 0) {
LAB_82a24de0:
        if (DAT_83219c5c != 0) {
          RtlLeaveCriticalSection(0xffffffff83219ba0);
          fn_82A20700(DAT_83219ca4);
          lVar2 = (**(code **)(lbl_83219B8C + 0xc))
                            (&uStack_100,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          if (lVar2 < 0) {
            fn_82A214B0((ulonglong)DAT_83219b94,uVar5);
            return lVar2;
          }
          if (uVar5 == 0) {
            RtlEnterCriticalSection(0xffffffff83219ba0);
            uVar5 = fn_82A23C40(DAT_83219b94,uVar4,*(undefined4 *)(param_3 + 4));
            if ((uVar5 == 0) && (DAT_83219c54 == 0)) {
              uVar5 = fn_82A234F0(DAT_83219b94,uVar4,
                                  *(undefined4 *)(*(undefined2 **)(param_3 + 4) + 2),
                                  **(undefined2 **)(param_3 + 4));
            }
            RtlLeaveCriticalSection(0xffffffff83219ba0);
            if (uVar5 == 0) {
              (**(code **)(lbl_83219B8C + 4))(uStack_100);
              goto LAB_82a24e18;
            }
          }
          if ((*(int *)(uVar5 + 8) == 0) &&
             (iVar7 = (**(code **)(lbl_83219B8C + 0x20))(uStack_100,auStack_f0,auStack_d0,0x38,0x22)
             , -1 < iVar7)) {
            *(undefined4 *)(uVar5 + 8) = uStack_a4;
          }
          RtlEnterCriticalSection(0xffffffff83219ba0);
          uVar4 = (*(uint *)(uVar5 + 0x1c) >> 8) + (*(uint *)(uVar5 + 8) >> 10);
          if (0xfffffe < uVar4) {
            uVar4 = 0xffffff;
          }
          *(uint *)(uVar5 + 0x1c) = uVar4 << 8 | *(uint *)(uVar5 + 0x1c) & 0xff;
          fn_82A212D8(DAT_83219b94,uVar5);
          uVar4 = DAT_83219ccc;
          if ((DAT_83219cd0 != 0) &&
             (uVar8 = fn_82A1F2F8(), uVar4 = DAT_83219ccc, 59999 < uVar8 - DAT_83219cd0)) {
            DAT_83219cd0 = 0;
            DAT_83219ccc = 8;
            uVar4 = 0;
          }
          *(byte *)(uVar5 + 0x18) = (-((uVar4 & 4) != 0) & 0xf6U) + 0x14;
          uVar1 = fn_82A1E6A0(0,1,0,0);
          if ((uint)uVar1 == 0xffffffff) {
LAB_82a250a0:
            *param_1 = uStack_100;
          }
          else {
            puVar6 = (uint *)fn_82A1FC48(lbl_83219B90,uVar1);
            if (puVar6 == (uint *)0x0) {
              (**(code **)(lbl_83219B8C + 4))(uVar1);
              goto LAB_82a250a0;
            }
            puVar6[1] = (uint)uVar1;
            *puVar6 = uVar5;
            puVar6[3] = 0xffffffff;
            puVar6[2] = uStack_100;
            *param_1 = puVar6[1];
            fn_82A1FF98(lbl_83219B90,puVar6);
          }
          fn_82A20618(2);
          DAT_83219bd8 = DAT_83219bd8 + 1;
LAB_82a24dcc:
          RtlLeaveCriticalSection(0xffffffff83219ba0);
          return 0;
        }
      }
      else {
        uVar8 = *(uint *)(uVar5 + 0x1c);
        *(uint *)(uVar5 + 0x1c) = uVar8 & 0xfffffff7;
        *(uint *)(uVar5 + 0x20) = *(uint *)(uVar5 + 0x20) & 0x7fffffff;
        if (((uVar8 & 0x40) == 0) || ((uVar8 & 1) != 0)) {
          fn_82A20618(2);
          goto LAB_82a24de0;
        }
        uVar1 = fn_82A1E6A0(0,1,0,0);
        if ((uint)uVar1 != 0xffffffff) {
          puVar6 = (uint *)fn_82A1FC48(lbl_83219B90,uVar1);
          if (puVar6 == (uint *)0x0) {
            (**(code **)(lbl_83219B8C + 4))(uVar1);
          }
          else {
            *puVar6 = uVar5;
            puVar6[1] = (uint)uVar1;
            puVar6[3] = 0xffffffff;
            puVar10 = puVar6 + 3;
            RtlLeaveCriticalSection(0xffffffff83219ba0);
            uVar4 = 0;
            iStack_fc = 0;
            if (lbl_8329EB20 != (code *)0x0) {
              uVar9 = 0;
              if ((in_stack_00000054 & 8) == 0) {
                uVar9 = 2;
              }
              if ((in_stack_00000054 & 0x20) == 0) {
                uVar9 = uVar9 | 1;
              }
              uVar4 = (*lbl_8329EB20)(0xffffffff820892b8,*(undefined4 *)(param_3 + 4),uVar9,
                                      &iStack_fc);
              uVar4 = uVar4 >> 0x1f ^ 1;
            }
            *puVar10 = 0xffffffff;
            fn_82A23B20(*puVar6,1,auStack_d0,0x40);
            RtlInitAnsiString(auStack_f8,auStack_d0);
            puStack_e4 = auStack_f8;
            uStack_e8 = 0xfffffffd;
            uStack_e0 = 0x40;
            uVar1 = (**(code **)(lbl_83219B8C + 0xc))
                              (puVar10,0xffffffff80100080,&uStack_e8,auStack_f0,0,param_6,3,3);
            if ((uVar4 != 0) && (iStack_fc != 0)) {
              (*DAT_8329eb24)(puVar6[1],uVar1);
            }
            RtlEnterCriticalSection(0xffffffff83219ba0);
            if (-1 < (int)uVar1) {
              uVar4 = *puVar6;
              uVar5 = (*(uint *)(uVar4 + 8) >> 10) + (*(uint *)(uVar4 + 0x1c) >> 8);
              if (0xfffffe < uVar5) {
                uVar5 = 0xffffff;
              }
              *(uint *)(uVar4 + 0x1c) = uVar5 << 8 | *(uint *)(uVar4 + 0x1c) & 0xff;
              fn_82A212D8(DAT_83219b94,*puVar6);
              *param_1 = puVar6[1];
              fn_82A1FF98(lbl_83219B90,puVar6);
              DAT_83219bd4 = DAT_83219bd4 + 1;
              goto LAB_82a24dcc;
            }
            if (*puVar10 != 0xffffffff) {
              RtlLeaveCriticalSection(0xffffffff83219ba0);
              (**(code **)(lbl_83219B8C + 4))(*puVar10);
              RtlEnterCriticalSection(0xffffffff83219ba0);
            }
            (**(code **)(lbl_83219B8C + 4))(puVar6[1]);
            fn_82A1FDC8(lbl_83219B90,puVar6[1]);
          }
        }
      }
      if (uVar5 != 0) {
        fn_82A214B0((ulonglong)DAT_83219b94,uVar5);
      }
    }
  }
  DAT_83219bd8 = DAT_83219bd8 + 1;
  RtlLeaveCriticalSection(0xffffffff83219ba0);
LAB_82a24e18:
  fn_82A20700(DAT_83219ca4);
  lVar2 = (**(code **)(lbl_83219B8C + 0xc))
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((-1 < lVar2) && (iVar7 != 0)) {
    RtlEnterCriticalSection(0xffffffff83219ba0);
    fn_82A222E8(DAT_83219ccc,*(int *)(*(ushort **)(param_3 + 4) + 2),
                (uint)**(ushort **)(param_3 + 4));
    RtlLeaveCriticalSection(0xffffffff83219ba0);
  }
  return lVar2;
}
