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

extern int RtlCompareStringN();
extern unsigned char fn_82A2D578();
extern int fn_82A2E058();
extern int fn_82A2E6A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_82A2E9B0(int param_1,int param_2,undefined2 *param_3,uint *param_4,int param_5)

{
  short sVar1;
  undefined8 uVar2;
  uchar uVar4;
  int iVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  
  sVar1 = *(short *)(param_2 + 0x36);
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar6 = *(uint *)(param_1 + 0x54);
    uVar9 = 0;
  }
  else {
    uVar9 = (uint)*(ushort *)(param_2 + 0x18) << 6;
    uVar6 = (*(ushort *)(param_2 + 0x1a) + 1) * 0x40;
  }
  if ((param_4 != (uint *)0x0) && (uVar9 < *param_4)) {
    uVar9 = *param_4;
  }
  iVar10 = 0;
  pvVar11 = (void *)0x0;
  iStack_70 = 0;
  pvVar8 = (void *)0x0;
  uVar7 = 0xffffffff;
  do {
    if (pvVar11 == pvVar8) {
      if (iVar10 != 0) {
        uVar5 = iVar10 - *(int *)(param_1 + 0x34);
        iVar10 = 0;
        iStack_70 = 0;
        iVar3 = (((int)uVar5 >> 0xc) + (uint)((int)uVar5 < 0 && (uVar5 & 0xfff) != 0)) * 8 +
                *(int *)(param_1 + 0x30);
        *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
      }
      if (uVar6 <= uVar9) {
        uVar2 = 0xffffffffc0000034;
        goto LAB_82a2eb28;
      }
      uVar2 = fn_82A2E6A8(param_1,param_1 + 0x38,uVar9,&uStack_6c,auStack_68,0);
      if ((int)uVar2 < 0) goto LAB_82a2eb28;
      uVar2 = fn_82A2E058(param_1,uStack_6c,&iStack_70);
      iVar10 = iStack_70;
      if ((int)uVar2 < 0) goto LAB_82a2eb28;
      pvVar8 = (void *)(iStack_70 + 0x1000);
      pvVar11 = (void *)((uVar9 & 0xfff) + iStack_70);
    }
    uVar5 = *(byte *)((int)pvVar11 + 0x28) & 0x3f;
    if ((*(byte *)((int)pvVar11 + 0x28) & 0x3f) == 0) {
      if (uVar7 == 0xffffffff) {
        uVar7 = uVar9;
      }
    }
    else if (*(short *)((int)pvVar11 + 0x32) == sVar1) {
      if (param_4 == (uint *)0x0) {
        iVar3 = RtlCompareStringN(*(undefined4 *)(param_3 + 2),*param_3,pvVar11,uVar5,1);
        if (iVar3 == 0) goto LAB_82a2eb10;
      }
      else {
        if (param_4[2] == 0) {
LAB_82a2eb10:
          memcpy(param_5,pvVar11,0x40);
          *(uint *)(param_5 + 0x40) = uVar9;
          uVar2 = 0;
LAB_82a2eb28:
          if (iVar10 != 0) {
            uVar6 = iVar10 - *(int *)(param_1 + 0x34);
            iVar10 = (((int)uVar6 >> 0xc) + (uint)((int)uVar6 < 0 && (uVar6 & 0xfff) != 0)) * 8 +
                     *(int *)(param_1 + 0x30);
            *(char *)(iVar10 + 4) = *(char *)(iVar10 + 4) + -1;
          }
          *(uint *)(param_5 + 0x44) = uVar7;
          return uVar2;
        }
        uVar4 = fn_82A2D578(param_4 + 1,pvVar11,uVar5,0);
        if (uVar4 != '\0') goto LAB_82a2eb10;
      }
    }
    pvVar11 = (void *)((int)pvVar11 + 0x40);
    uVar9 = uVar9 + 0x40;
  } while( true );
}
