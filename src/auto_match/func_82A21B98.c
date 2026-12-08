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

extern int fn_82A1DDC0();
extern int fn_82A20370();
extern void fn_82A208A8();
extern int fn_82A20988();
extern int memset();
extern int tolower();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82A21B98(void *param_1,char *param_2,longlong param_3)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  ulonglong uVar4;
  byte *pbVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  short sVar11;
  undefined1 *puVar9;
  void *pvVar10;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  char *pcStack_50;
  int aiStack_4c [3];
  
  aiStack_4c[0] = (int)param_3;
  uVar12 = 0xffffffff;
  pcStack_50 = param_2;
  fn_82A20370(&pcStack_50,aiStack_4c,':');
  iVar6 = aiStack_4c[0];
  pcVar13 = pcStack_50;
  if ((aiStack_4c[0] != 0) && (*pcStack_50 == '\\')) {
    iVar6 = aiStack_4c[0] + -1;
    pcVar13 = pcStack_50 + 1;
  }
  uVar4 = CONCAT44(iVar6,iVar6);
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    uVar14 = tolower(cVar1);
    uVar4 = (uVar14 ^ (uVar4 & 0xff) * 0x11) & 0xffffffff;
  }
  uVar2 = *(ushort *)((int)param_1 + 6);
  lVar7 = 0;
  uVar14 = (ulonglong)uVar2 + param_3 + 1;
  if ((uint)*(ushort *)((int)param_1 + 8) < (uint)*(ushort *)((int)param_1 + 0xc)) {
    pbVar5 = (byte *)(((uint)*(ushort *)((int)param_1 + 8) - (uint)*(ushort *)((int)param_1 + 0xc))
                      * 4 + (uint)*(ushort *)((int)param_1 + 4) + (int)param_1);
    if (*(short *)(pbVar5 + 2) == -1) {
      uVar12 = (uint)*pbVar5;
      uVar14 = uVar14 - uVar2;
    }
  }
  else {
    lVar7 = 0x10;
  }
  sVar3 = (short)*(uint *)((int)param_1 + 8);
  sVar11 = (short)*(uint *)((int)param_1 + 0xc);
  uVar8 = *(uint *)((int)param_1 + 8) & 0xffff;
  if ((((((ulonglong)*(uint *)((int)param_1 + 0xc) & 0xffff) -
        (longlong)(int)uVar8 * (longlong)(int)(uint)uVar2) - 0x10 & 0xffffffff) <
       (lVar7 * 4 + uVar14 & 0xffffffff)) || (lVar7 != 0)) {
    if (lVar7 == 0) {
      fn_82A208A8(param_1);
LAB_82a21ccc:
      sVar3 = (short)*(uint *)((int)param_1 + 8);
      sVar11 = (short)*(uint *)((int)param_1 + 0xc);
      uVar8 = *(uint *)((int)param_1 + 8) & 0xffff;
      if ((uVar14 & 0xffffffff) <=
          ((((ulonglong)*(uint *)((int)param_1 + 0xc) & 0xffff) -
           (longlong)(int)(uint)*(ushort *)((int)param_1 + 6) * (longlong)(int)uVar8) - 0x10 &
          0xffffffff)) goto LAB_82a21cf4;
    }
    else {
      iVar6 = fn_82A20988((int)param_1,(int)lVar7);
      if (iVar6 != 0) goto LAB_82a21ccc;
    }
    iVar6 = 0;
  }
  else {
LAB_82a21cf4:
    *(short *)((int)param_1 + 0xe) = (sVar11 - (short)param_3) + -1;
    if (uVar12 == 0xffffffff) {
      *(short *)((int)param_1 + 10) = sVar3 + 1;
      uVar12 = uVar8;
    }
    puVar9 = (undefined1 *)
             (((uint)*(ushort *)((int)param_1 + 8) - (uint)*(ushort *)((int)param_1 + 0xc)) * 4 +
              (uint)*(ushort *)((int)param_1 + 4) + (int)param_1);
    *puVar9 = (char)uVar12;
    puVar9[1] = (char)param_3 + '\x01';
    *(short *)(puVar9 + 2) = (short)*(undefined4 *)((int)param_1 + 0xc);
    puVar9 = (undefined1 *)((*(uint *)((int)param_1 + 0xc) & 0xffff) + (int)param_1);
    *puVar9 = (char)uVar4;
    fn_82A1DDC0(puVar9 + 1,param_2,param_3);
    pvVar10 = (void *)((*(uint *)((int)param_1 + 4) & 0xffff) * uVar12 + (int)param_1);
    iVar6 = (int)pvVar10 + 0x14;
    *(undefined2 *)((int)pvVar10 + 0x12) = 0;
    *(short *)((int)pvVar10 + 0x10) = ((short)pvVar10 + 0x10) - (short)param_1;
    memset(iVar6,0,(ulonglong)*(ushort *)((int)param_1 + 6) - 4);
    *(short *)((int)param_1 + 8) = *(short *)((int)param_1 + 8) + 1;
  }
  return iVar6;
}
