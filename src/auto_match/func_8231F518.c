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

extern unsigned int DAT_821954d8;
extern int NAN();
extern int fn_822C72E0();
extern unsigned char fn_8230C220();
extern int fn_8231F730();
extern void fn_823C2148();
extern int fn_823CDBB0();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_8231F518(double param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int in_r0;
  int iVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar8 = 1;
  dVar11 = 0.0;
  if (*(int *)(param_2 + 0x48) != 0) {
    dVar9 = (double)(float)((double)*(float *)(param_2 + 0x48) - param_1);
    dVar12 = -dVar9;
    dVar10 = dVar11;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar12 < 0.0) << 2) | (uint)NAN(dVar12) << 2)) <
        0.0) {
      dVar10 = dVar9;
    }
    *(float *)(param_2 + 0x48) = (float)dVar10;
  }
  if ((*(float *)(param_2 + 0x48) == 0.0) || (*(char *)(param_2 + 0x50) != '\0')) {
    iVar1 = *(int *)(param_2 + 0x4c);
    if (iVar1 == 0) {
      if (*(char *)(param_2 + 0x50) == '\0') {
        *(undefined1 *)(param_2 + 0x50) = 1;
        *(undefined4 *)(param_2 + 0x48) = 0x3f400000;
        fn_822C72E0(*(void **)(*(int *)(*(int *)(param_2 + 0xc) + 0x114) + 0x20),"throwin");
      }
      else if (*(float *)(param_2 + 0x48) == 0.0) {
        iVar1 = *(int *)(param_2 + 0x40);
        uStack_24 = 1;
        uVar8 = 0;
        iVar7 = *(int *)(param_2 + 0xc);
        uVar2 = *(undefined4 *)(param_2 + 0x10);
        uStack_30 = 0;
        uStack_2c = *(undefined4 *)(iVar1 + 0x28);
        puVar4 = (undefined4 *)(iVar1 + 0x80U & 0xfffffff0);
        uVar13 = puVar4[1];
        uVar14 = puVar4[2];
        uVar15 = puVar4[3];
        uStack_28 = *(undefined4 *)(iVar1 + 0x2c);
        (*((unsigned char *)(&(uStack_50)) + 1)) = (*((unsigned char *)(&(uStack_50)) + 1)) & 0xffff;
        uStack_50 = (uint)(*((unsigned char *)(&(uStack_50)) + 1));
        uVar3 = *(undefined4 *)(iVar7 + 0x2c);
        puVar5 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
        *puVar5 = *puVar4;
        puVar5[1] = uVar13;
        puVar5[2] = uVar14;
        puVar5[3] = uVar15;
        fn_823CDBB0(uVar2,*(undefined4 *)(iVar7 + 0x28),uVar3,auStack_40,&uStack_50,1);
        fn_823C2148(*(void **)(param_2 + 0x10),'\0','\x01');
      }
    }
    else {
      iVar7 = *(int *)(param_2 + 0x44);
      if ((iVar7 == 0) || (iVar1 != 1)) {
        iVar7 = fn_8231F730(param_2,*(undefined4 *)(param_2 + 0x40));
      }
      if (iVar7 == 0) {
        *(float *)(param_2 + 0x48) = (float)dVar11;
        *(undefined4 *)(param_2 + 0x4c) = 0;
      }
      else {
        *(int *)(param_2 + 0x4c) = iVar1 + -1;
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        uVar6 = lbl_83265A28 & 0x7fffff;
        *(int *)(param_2 + 0x40) = iVar7;
        *(float *)(param_2 + 0x48) =
             (float)((double)((float)(uVar6 | 0x3f800000) - 1.0) * dVar11 + 0.25);
      }
    }
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((*(int *)(iVar1 + 0x58) != 0x11) && (*(int *)(iVar1 + 0x54) != 0x11)) {
    uStack_50 = *(uint *)(*(int *)(param_2 + 0xc) + 0x28);
    uStack_4c = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x2c);
    fn_8230C220((void *)(iVar1 + 0xa18),&uStack_50);
  }
  return uVar8;
}
