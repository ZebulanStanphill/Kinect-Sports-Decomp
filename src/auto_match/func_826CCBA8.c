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

extern void fn_8267C498();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_8269D300();
extern unsigned char fn_8269EA50();
extern int fn_826A76D0();
extern int fn_826C91B0();
extern int fn_82700248();
extern unsigned int lbl_8200BF74;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_826CCBA8(int *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uchar uVar9;
  longlong lVar4;
  char cVar10;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar5;
  char *pcVar11;
  int aiStack_60 [4];
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if ((*(byte *)(param_1 + 0x73) & 0x40) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1[0x27];
  }
  if (iVar8 != 0) {
    bVar1 = *(byte *)(iVar8 + 0x34);
    if ((bVar1 & 7) != 0) {
      iVar8 = *param_2;
      if (iVar8 == 0x400) {
        if ((bVar1 & 2) != 0) {
          pcVar11 = "_down";
          goto LAB_826ccc5c;
        }
      }
      else {
        if (iVar8 != 0x800) {
          if (iVar8 == 0x1000) {
LAB_826ccc38:
            if ((bVar1 & 1) != 0) {
              pcVar11 = (char *)&lbl_8200BF74;
              goto LAB_826ccc5c;
            }
            goto LAB_826ccc68;
          }
          if (iVar8 != 0x2000) {
            if (iVar8 == 0x4000) goto LAB_826ccc38;
            if (iVar8 != 0x10000) goto LAB_826ccc68;
          }
        }
        if ((bVar1 & 4) != 0) {
          pcVar11 = "_over";
LAB_826ccc5c:
          fn_826C91B0(param_1,pcVar11,0);
        }
      }
    }
  }
LAB_826ccc68:
  uVar9 = fn_8269EA50(param_1,param_2);
  if (uVar9 == '\0') {
    lVar4 = (**(code **)(*param_1 + 0x5c))(param_1);
    fn_826A76D0(aiStack_60,param_2,lVar4 + 0x78);
    if (*(int *)(aiStack_60[0] + 0x10) != 0) {
      iVar8 = param_1[0x6c];
      bVar3 = false;
      auStack_50[0] = 0;
      if (iVar8 == 0) {
        iVar8 = param_1[0x1b];
      }
      if (iVar8 != 0) {
        cVar10 = (**(code **)(*(int *)(iVar8 + 0x10) + 0x2c))
                           (iVar8 + 0x10,param_1 + 0x52,aiStack_60,auStack_50);
        if (cVar10 != '\0') {
          bVar3 = true;
        }
      }
      if ((*param_2 == 0x40) || (*param_2 == 0x80)) {
        if (5 < *(byte *)(param_1 + 0x53)) {
          pvVar6 = (void *)(**(code **)(*param_1 + 0x40))(param_1);
          uVar7 = fn_8269D300(pvVar6,param_1);
          if ((uVar7 & 0xff) == 0) {
LAB_826ccd54:
            bVar2 = false;
          }
          else {
            bVar2 = true;
            if ((*(ushort *)((int)pvVar6 + 0xb00) & 1) == 0) goto LAB_826ccd54;
          }
          if (bVar2) goto LAB_826ccd64;
        }
        bVar3 = false;
      }
LAB_826ccd64:
      if (bVar3) {
        fn_82696330(auStack_50);
        lVar4 = (ulonglong)*(uint *)(aiStack_60[0] + 8) - 1;
        *(int *)(aiStack_60[0] + 8) = (int)lVar4;
        if (lVar4 == 0) {
          fn_826944C8(aiStack_60[0]);
        }
        goto LAB_826ccd90;
      }
      fn_82696330(auStack_50);
    }
    lVar4 = (ulonglong)*(uint *)(aiStack_60[0] + 8) - 1;
    *(int *)(aiStack_60[0] + 8) = (int)lVar4;
    if (lVar4 == 0) {
      fn_826944C8(aiStack_60[0]);
    }
    uVar5 = 0;
  }
  else {
LAB_826ccd90:
    lVar4 = (**(code **)(*param_1 + 0x40))(param_1);
    iVar8 = fn_82700248(lVar4 + 0xa2c,4);
    if (iVar8 != 0) {
      iStack_40 = *param_2;
      iStack_3c = param_2[1];
      iStack_38 = param_2[2];
      iStack_34 = param_2[3];
      *(undefined4 *)(iVar8 + 4) = 2;
      param_1[1] = param_1[1] + 1;
      if (*(void **)(iVar8 + 8) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar8 + 8));
      }
      *(int **)(iVar8 + 8) = param_1;
      if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar8 + 0xc));
      }
      *(undefined4 *)(iVar8 + 0xc) = 0;
      *(int *)(iVar8 + 0x10) = iStack_40;
      *(int *)(iVar8 + 0x14) = iStack_3c;
      *(int *)(iVar8 + 0x18) = iStack_38;
      *(int *)(iVar8 + 0x1c) = iStack_34;
    }
    uVar5 = 1;
  }
  return uVar5;
}
