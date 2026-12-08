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

extern unsigned int DAT_83215008;
extern unsigned int DAT_83217128;
extern int KeSetEvent();
extern int ObCreateObject();
extern int ObDereferenceObject();
extern int ObOpenObjectByPointer();
extern int ObReferenceObjectByHandle();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int RtlNtStatusToDosError();
extern void fn_8265C940();
extern void fn_829CB790();
extern int fn_829D0440();
extern int fn_829D10B0();
extern int fn_829D1718();
extern void fn_82A1F228();
extern void fn_82A93C88();
extern void fn_82A93E40();
extern void fn_82A93F70();
extern unsigned int lbl_8315C428;
extern unsigned int lbl_83214FEC;
extern unsigned int lbl_83214FF0;
extern unsigned int lbl_83215000;
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_829D1AD8(int param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
                     ulonglong param_5,ulonglong param_6)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  ulonglong uVar5;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int iStack00000014;
  int iStack0000001c;
  undefined4 uStack0000003c;
  undefined1 *puStack_a0;
  undefined *puStack_9c;
  
  iStack0000001c = (int)param_2;
  uStack0000003c = (undefined4)param_6;
  if ((param_6 & 0xffffffff) == 0) {
    return 0xffffffff80070057;
  }
  if ((param_4 & 0xffffffff) == 0) {
    return 0xffffffff80070057;
  }
  if (0x30 < (param_4 & 0xffffffff)) {
    return 0xffffffff80070057;
  }
  bVar3 = false;
  if (param_1 == 0) {
    if ((lbl_83215000 & 1) == 0) {
      return 0xffffffff83010005;
    }
LAB_829d1c04:
    if (((param_3 & 0xfffeffff) != 0) || (iStack0000001c != 1)) {
      return 0xffffffff80070057;
    }
    iVar12 = 0;
    iVar10 = 0x30000;
  }
  else if (param_1 == 1) {
    if ((lbl_83215000 & 0x42) == 0) {
      return 0xffffffff83010005;
    }
    if ((param_3 & 0xfffeffff) != 0) {
      return 0xffffffff80070057;
    }
    iVar12 = 2;
    if (iStack0000001c != 2) {
      return 0xffffffff80070057;
    }
    iVar10 = 0x12c000;
  }
  else if (param_1 == 2) {
    if ((lbl_83215000 & 0x42) == 0) {
      return 0xffffffff83010005;
    }
    if ((param_3 & 0xfffeffff) != 0) {
      return 0xffffffff80070057;
    }
    iVar12 = 5;
    if (iStack0000001c != 2) {
      return 0xffffffff80070057;
    }
    iVar10 = 0x96000;
  }
  else {
    if (param_1 == 3) {
      if ((lbl_83215000 & 0x20) == 0) {
        return 0xffffffff83010005;
      }
      goto LAB_829d1c04;
    }
    if (param_1 == 4) {
      if ((lbl_83215000 & 1) == 0) {
        return 0xffffffff83010005;
      }
    }
    else {
      if (param_1 != 5) {
        if (param_1 == 6) {
          if ((lbl_83215000 & 0x42) == 0) {
            return 0xffffffff83010005;
          }
          if ((param_3 & 0xfffeffff) != 0) {
            return 0xffffffff80070057;
          }
          if (iStack0000001c == 1) {
            return 0xffffffff80004001;
          }
          if (iStack0000001c != 2) {
            return 0xffffffff80070057;
          }
          iVar12 = 3;
          iVar10 = 0x12c000;
          bVar3 = true;
        }
        else {
          if (param_1 == 7) {
            if ((lbl_83215000 & 1) == 0) {
              return 0xffffffff83010005;
            }
            if ((param_3 & 0xfffeffff) != 0) {
              return 0xffffffff80070057;
            }
            if (iStack0000001c != 0) {
              return 0xffffffff80070057;
            }
          }
          else {
            if (param_1 != 8) {
              return 0xffffffff80070057;
            }
            if ((lbl_83215000 & 0x20) == 0) {
              return 0xffffffff83010005;
            }
            if ((param_3 & 0xfffeffff) != 0) {
              return 0xffffffff80070057;
            }
            if (iStack0000001c != 0) {
              return 0xffffffff80070057;
            }
            if (DAT_83215008 == 0) {
              return 0xffffffff80070057;
            }
          }
          iVar10 = 0x4000;
          iVar12 = 4;
        }
        goto LAB_829d1d88;
      }
      if ((lbl_83215000 & 0x20) == 0) {
        return 0xffffffff83010005;
      }
    }
    if ((param_3 & 0xfffeffff) != 0) {
      return 0xffffffff80070057;
    }
    if (iStack0000001c != 1) {
      return 0xffffffff80070057;
    }
    iVar12 = 1;
    bVar3 = true;
    iVar10 = 0x30000;
  }
LAB_829d1d88:
  iVar13 = (int)param_4 + 2;
  if (iVar12 == 4) {
    iVar13 = (int)param_4 + 3;
  }
  uVar11 = 0;
  puStack_9c = &lbl_8315C428;
  iStack00000014 = param_1;
  RtlEnterCriticalSection();
  if (iVar12 == 0) {
    if (DAT_83215008 != 0) {
      uVar11 = fn_829D10B0(param_2,param_3,param_4,param_5,param_6);
      RtlLeaveCriticalSection(puStack_9c);
      return uVar11;
    }
  }
  else if ((iVar12 == 4) && ((lbl_83215000 & 0x80000000) == 0)) {
    uVar11 = fn_829D1718(param_2,param_3,param_4,param_5,param_6);
    RtlLeaveCriticalSection(puStack_9c);
    return uVar11;
  }
  if ((&DAT_83217128)[iVar12] != 0) {
    uVar5 = 0xffffffff83010003;
    goto LAB_829d2388;
  }
  puStack_a0 = (undefined1 *)0x0;
  iVar6 = ObCreateObject(0xffffffff8315c408,0,0x7c,&puStack_a0);
  uVar5 = 0xffffffff8007000e;
  if (-1 < iVar6) {
    memset(puStack_a0,0,0x7c);
    *(int *)(puStack_a0 + 0x14) = (int)param_3;
    *puStack_a0 = 1;
    *(undefined4 *)(puStack_a0 + 4) = 0;
    *(undefined1 **)(puStack_a0 + 8) = puStack_a0 + 8;
    *(undefined1 **)(puStack_a0 + 0xc) = puStack_a0 + 8;
    *(undefined1 **)(puStack_a0 + 0x24) = puStack_a0 + 0x24;
    *(undefined1 **)(puStack_a0 + 0x28) = puStack_a0 + 0x24;
    *(undefined1 **)(puStack_a0 + 0x30) = puStack_a0 + 0x30;
    *(undefined1 **)(puStack_a0 + 0x34) = puStack_a0 + 0x30;
    *(undefined4 *)(puStack_a0 + 0x2c) = 0;
    if (((param_5 & 0xffffffff) != 0) &&
       (iVar6 = ObReferenceObjectByHandle(param_5,0,puStack_a0 + 0x10), iVar6 < 0)) {
      uVar11 = RtlNtStatusToDosError();
      if (0 < (int)uVar11) {
        uVar11 = uVar11 & 0xffff | 0xffffffff80070000;
      }
      uVar5 = uVar11;
      if ((int)uVar11 < 0) goto LAB_829d1f68;
    }
    *(int *)(puStack_a0 + 0x18) = iVar13;
    iVar13 = *(int *)(puStack_a0 + 0x18) * 0x78;
    fn_8265C940(iVar13,0x209c0000);
    *(int *)(puStack_a0 + 0x1c) = iVar13;
    uVar5 = uVar11;
    if (*(int *)(puStack_a0 + 0x1c) == 0) {
      uVar5 = 0xffffffff8007000e;
    }
  }
LAB_829d1f68:
  lVar14 = (ulonglong)bVar3 + (ulonglong)*(uint *)(puStack_a0 + 0x18);
  uVar11 = uVar5;
  if (-1 < (int)uVar5) {
    uVar7 = (int)lVar14 * iVar10;
    uVar8 = uVar7;
    fn_8265C940(uVar7,-0x73640000);
    *(uint *)(puStack_a0 + 0x3c) = uVar8;
    uVar11 = 0xffffffff8007000e;
    if (*(void **)(puStack_a0 + 0x3c) != (void *)0x0) {
      fn_82A1F228(*(void **)(puStack_a0 + 0x3c),uVar7,4);
      if ((iVar12 == 2) || (iVar12 == 3)) {
        fn_82A93E40(lbl_83214FF0,lbl_83214FEC,lVar14,1,4,0x28280086,0,1);
      }
      else if (iVar12 == 5) {
        fn_82A93E40(lbl_83214FF0,lbl_83214FEC,lVar14,1,4,0x1a20000c,0,1);
      }
      else if (iVar12 == 4) {
        fn_82A93E40(0x50,0x3c,lVar14,1,4,0x1a220058,0,1);
      }
      else {
        fn_82A93E40(0x140,0xf0,lVar14,1,4,0x1a220058,0,1);
      }
      fn_82A93F70(puStack_a0 + 0x40,*(uint *)(puStack_a0 + 0x3c));
      if (bVar3) {
        uVar11 = 4;
        if (iVar12 != 3) {
          uVar11 = 2;
        }
        trapWord(6,uVar11,0);
        *(int *)(puStack_a0 + 0x74) =
             (int)(((longlong)*(int *)(puStack_a0 + 0x18) * (longlong)iVar10 & 0xffffffffU) / uVar11
                  );
      }
      uVar8 = 0;
      if (*(int *)(puStack_a0 + 0x18) != 0) {
        uVar7 = 0;
        lVar14 = 0;
        do {
          uVar1 = *(uint *)(puStack_a0 + 0x1c);
          piVar2 = (int *)((ulonglong)uVar1 + lVar14);
          piVar2[8] = (int)param_3;
          piVar2[5] = iStack00000014;
          piVar2[6] = iStack0000001c;
          piVar2[0x19] = *(int *)(puStack_a0 + 0x3c) + uVar7;
          if ((iVar12 == 2) || (iVar12 == 3)) {
            piVar2[0x1a] = uVar7 >> 2;
            fn_82A93C88(lbl_83214FF0,lbl_83214FEC,1,4,0x28287eb2,0,1,0);
          }
          else {
            piVar2[0x1a] = uVar7 >> 1;
            if (iVar12 == 5) {
              fn_82A93C88(lbl_83214FF0,lbl_83214FEC,1,4,0x1a20000c,0,1,0);
            }
            else if (iVar12 == 4) {
              fn_82A93C88(0x50,0x3c,1,4,0x1a220058,0,1,0);
            }
            else {
              fn_82A93C88(0x140,0xf0,1,4,0x1a220058,0,1,0);
            }
          }
          uVar11 = (ulonglong)uVar1 + lVar14 + 0x30;
          pvVar9 = (void *)uVar11;
          fn_82A93F70(pvVar9,piVar2[0x19]);
          piVar2[7] = (int)pvVar9;
          piVar2[0x1b] = 0;
          fn_829CB790(uVar11);
          uVar8 = uVar8 + 1;
          lVar14 = lVar14 + 0x78;
          uVar7 = uVar7 + iVar10;
          iVar13 = *(int *)(puStack_a0 + 0x24);
          piVar2[1] = (int)(puStack_a0 + 0x24);
          *piVar2 = iVar13;
          *(int **)(iVar13 + 4) = piVar2;
          *(int **)(puStack_a0 + 0x24) = piVar2;
        } while (uVar8 < *(uint *)(puStack_a0 + 0x18));
      }
      iVar10 = ObOpenObjectByPointer(puStack_a0,uStack0000003c);
      if ((iVar10 < 0) && (uVar5 = RtlNtStatusToDosError(), 0 < (int)uVar5)) {
        uVar5 = uVar5 & 0xffff | 0xffffffff80070000;
      }
      puVar4 = puStack_a0;
      uVar11 = uVar5;
      if (-1 < (int)uVar5) {
        (&DAT_83217128)[iVar12] = puStack_a0;
        if ((*(uint *)(puStack_a0 + 0x14) & 0x10000) == 0) {
          KeSetEvent(puStack_a0,1,0);
          if (*(int *)(puVar4 + 0x10) != 0) {
            KeSetEvent(*(int *)(puVar4 + 0x10),1,0);
            RtlLeaveCriticalSection(puStack_9c);
            return uVar5;
          }
        }
LAB_829d2388:
        RtlLeaveCriticalSection(puStack_9c);
        return uVar5;
      }
    }
  }
  fn_829D0440(puStack_a0,0);
  ObDereferenceObject(puStack_a0);
  RtlLeaveCriticalSection(puStack_9c);
  return uVar11;
}
