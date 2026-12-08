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

extern int fn_829301D0();
extern int fn_82936290();
extern int fn_82937420();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_82937598(int param_1,int param_2,undefined8 param_3,undefined4 *param_4)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  void *pvVar6;
  undefined8 uVar4;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_160;
  int aiStack_15c [3];
  char acStack_150 [128];
  char acStack_d0 [128];
  
  fn_82937420(param_3,acStack_150,0x80,acStack_d0,0x80,aiStack_15c,&iStack_160);
  if (aiStack_15c[0] == 2) {
    fn_82936290(acStack_150,0x80,(void *)*param_4);
  }
  if ((acStack_d0[0] != '\0') && (uVar7 = 0, param_4[0xe] != 0)) {
    puVar5 = param_4 + 0xf;
    do {
      puVar3 = (undefined4 *)*puVar5;
      pcVar9 = acStack_150;
      pcVar8 = (char *)*puVar3;
      do {
        cVar1 = *pcVar9;
        cVar2 = *pcVar8;
        if (cVar1 == '\0') break;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 == cVar2);
      if (((cVar1 == cVar2) && (puVar3[0xd] == iStack_160)) && (puVar3[1] == *(int *)(param_2 + 4)))
      {
        uVar4 = fn_82937598(param_1,param_2,acStack_d0,param_4[uVar7 + 0xf]);
        return uVar4;
      }
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 < (uint)param_4[0xe]);
  }
  if (acStack_d0[0] == '\0') {
    puVar5 = (undefined4 *)fn_829301D0(*(undefined4 *)(param_1 + 4),0x43c,4);
    pcVar8 = acStack_150;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = (int)pcVar8 - (int)acStack_150;
    pvVar6 = (void *)fn_829301D0(*(undefined4 *)(param_1 + 4),uVar7,0x10);
    if (uVar7 < 0x80000000) {
      fn_82936290(pvVar6,uVar7,acStack_150);
    }
    *puVar5 = pvVar6;
    puVar5[0xd] = iStack_160;
    puVar5[0xc] = aiStack_15c[0];
    puVar5[0xe] = 0;
    puVar5[1] = *(undefined4 *)(param_2 + 4);
    puVar5[10] = *(undefined4 *)(param_2 + 0x28);
    puVar5[6] = *(undefined4 *)(param_2 + 0x18);
    puVar5[7] = *(undefined4 *)(param_2 + 0x1c);
    puVar5[0xb] = *(undefined4 *)(param_2 + 0x2c);
    puVar5[8] = 1;
    puVar5[3] = *(undefined4 *)(param_2 + 0xc);
    puVar5[2] = *(undefined4 *)(param_2 + 8);
    puVar5[9] = 0;
    puVar5[4] = *(undefined4 *)(param_2 + 0x10);
    puVar5[5] = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    puVar5 = (undefined4 *)fn_829301D0(*(undefined4 *)(param_1 + 4),0x43c,4);
    pcVar8 = acStack_150;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = (int)pcVar8 - (int)acStack_150;
    pvVar6 = (void *)fn_829301D0(*(undefined4 *)(param_1 + 4),uVar7,0x10);
    if (uVar7 < 0x80000000) {
      fn_82936290(pvVar6,uVar7,acStack_150);
    }
    *puVar5 = pvVar6;
    puVar5[0xd] = iStack_160;
    puVar5[0xc] = aiStack_15c[0];
    puVar5[0xe] = 0;
    puVar5[10] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[0xb] = 0;
    puVar5[8] = 1;
    puVar5[3] = 0xffffffff;
    puVar5[2] = 0xffffffff;
    puVar5[1] = *(undefined4 *)(param_2 + 4);
    puVar5[4] = 0xffffffff;
    puVar5[5] = 0xffffffff;
    puVar5[9] = 0;
    uVar4 = fn_82937598(param_1,param_2,acStack_d0,puVar5);
    if ((int)uVar4 == -1) {
      return uVar4;
    }
  }
  param_4[param_4[0xe] + 0xf] = puVar5;
  param_4[0xe] = param_4[0xe] + 1;
  return 1;
}
