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

extern int fn_82A6D090();
extern int fn_82A6D200();
extern int fn_82A75DF8();
extern unsigned int lbl_820A89B8;
extern unsigned int lbl_820A8AA8;

/* WARNING: Inlined function: __savegprlr_21 */

int fn_82A74938(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  int *piVar7;
  uint uStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  
  iVar1 = *param_1;
  iVar2 = *(int *)(param_2 + 4);
  iVar5 = 0;
  sVar6 = *(short *)(iVar1 + 0x20);
  do {
    if (param_3 <= sVar6) {
      return iVar5;
    }
    iVar5 = 0;
    iVar3 = *param_1;
    aiStack_68[0] = 0;
    iStack_6c = 0;
    if (param_1[0x1f] == 0) {
      piVar7 = param_1 + 0x38;
      iVar5 = fn_82A75DF8(0xffffffff820a8468,piVar7,&uStack_70,&iStack_6c,aiStack_68);
      if (iVar5 < 0) {
        return iVar5;
      }
      iVar5 = fn_82A6D200(piVar7,uStack_70);
      if (iVar5 < 0) {
        return iVar5;
      }
      if (iStack_6c == 0) goto LAB_82a749f4;
      if (iStack_6c == 1) {
        *(undefined2 *)(iVar3 + 0x1e) = 0;
        *(short *)(iVar3 + 0x1c) =
             ((short)*(undefined4 *)(iVar3 + 0x130) - *(short *)(iVar3 + 0x20)) + -1;
      }
      else {
        iVar5 = fn_82A6D200(piVar7,1);
        if (iVar5 < 0) {
          return iVar5;
        }
        *(undefined2 *)(iVar3 + 0x1c) = *(undefined2 *)(&lbl_820A89B8 + (iStack_6c + -2) * 2);
        *(undefined2 *)(iVar3 + 0x1e) = *(undefined2 *)(&lbl_820A8AA8 + (iStack_6c + -2) * 2);
        *(int *)(iVar3 + 0x24) = -1 - (aiStack_68[0] >> 0x1f);
      }
    }
    else if (param_1[0x1f] == 3) {
LAB_82a749f4:
      param_1[0x1f] = 3;
      iVar5 = fn_82A6D090(param_1 + 0x38,0xe,&uStack_70);
      if (iVar5 < 0) {
        return iVar5;
      }
      *(short *)(iVar3 + 0x1e) = (short)(uStack_70 >> 6);
      *(uint *)(iVar3 + 0x24) = (uStack_70 & 1) - 1;
      *(short *)(iVar3 + 0x1c) = (short)((int)(uStack_70 & 0x3e) >> 1);
      param_1[0x1f] = 0;
    }
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar4 = (ushort)*(undefined4 *)(iVar1 + 0x24);
    *(ushort *)(iVar1 + 0x1e) = (*(ushort *)(iVar1 + 0x1e) ^ uVar4) - uVar4;
    if (param_3 <= (int)*(short *)(iVar1 + 0x20) + (int)*(short *)(iVar1 + 0x1c)) {
      return iVar5;
    }
    sVar6 = *(short *)(iVar1 + 0x20) + *(short *)(iVar1 + 0x1c);
    *(short *)(iVar1 + 0x20) = sVar6;
    iVar3 = sVar6 * 4;
    *(int *)(iVar3 + iVar2) = (int)*(short *)(iVar1 + 0x1e) + *(int *)(iVar3 + iVar2);
    *(short *)(iVar1 + 0x20) = *(short *)(iVar1 + 0x20) + 1;
    param_1[0x1f] = 0;
    sVar6 = *(short *)(iVar1 + 0x20);
  } while( true );
}
