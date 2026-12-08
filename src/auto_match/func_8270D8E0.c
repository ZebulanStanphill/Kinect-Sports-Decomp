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

extern void fn_8268CC00();
extern int fn_8268CD40();
extern void fn_8268CF60();
extern void fn_8268D1D0();

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_14 */
/* WARNING: Inlined function: __restfpr_14 */

void fn_8270D8E0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d0 [168];
  
  if ((((*(float *)(param_1 + 0x30) != 1.0) || (*(float *)(param_1 + 0x34) != 0.0)) ||
      (*(float *)(param_1 + 0x3c) != 0.0)) || (uVar10 = 1, *(float *)(param_1 + 0x40) != 1.0)) {
    uVar10 = 0;
  }
  *(undefined1 *)(param_1 + 0x5c) = uVar10;
  fn_8268CC00(&uStack_f0);
  fn_8268CD40(&uStack_f0,param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x70) = uStack_f0;
  *(undefined4 *)(param_1 + 0x74) = uStack_ec;
  *(undefined4 *)(param_1 + 0x78) = uStack_e8;
  *(undefined4 *)(param_1 + 0x7c) = uStack_e4;
  *(undefined4 *)(param_1 + 0x80) = uStack_e0;
  *(undefined4 *)(param_1 + 0x84) = uStack_dc;
  fn_8268CC00(auStack_d0);
  fn_8268CD40(auStack_d0,param_1 + 0x30);
  puVar9 = auStack_d0;
  fn_8268CF60((void *)(param_1 + 0x70),puVar9);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar7 = *(float *)(param_1 + 0x10) + fVar1;
  fVar3 = *(float *)(param_1 + 0x4c);
  fVar8 = *(float *)(param_1 + 0x14) + fVar2;
  fVar4 = *(float *)(param_1 + 0x50);
  fVar5 = *(float *)(param_1 + 0x54);
  fVar6 = *(float *)(param_1 + 0x58);
  if (fVar1 <= fVar3) {
    fVar3 = fVar1 - 0.1;
  }
  if (fVar2 <= fVar4) {
    fVar4 = fVar2 - 0.1;
  }
  if (fVar5 <= fVar7) {
    fVar5 = fVar1 + 0.1;
  }
  if (fVar6 <= fVar8) {
    fVar6 = fVar2 + 0.1;
  }
  fn_8268D1D0((void *)(param_1 + 0x88),fVar3,fVar4,fVar1,fVar2,(int)puVar9);
  fn_8268D1D0((void *)(param_1 + 0xa0),fVar1,fVar4,fVar7,fVar2,(int)puVar9);
  fn_8268D1D0((void *)(param_1 + 0xb8),fVar7,fVar4,fVar5,fVar2,(int)puVar9);
  dVar16 = (double)fVar8;
  dVar15 = (double)fVar1;
  fn_8268D1D0((void *)(param_1 + 0xd0),fVar3,fVar2,fVar1,fVar8,(int)puVar9);
  dVar14 = (double)fVar7;
  dVar13 = (double)fVar2;
  fn_8268D1D0((void *)(param_1 + 0xe8),(float)dVar15,fVar2,fVar7,(float)dVar16,(int)puVar9);
  dVar11 = (double)fVar5;
  fn_8268D1D0((void *)(param_1 + 0x100),(float)dVar14,(float)dVar13,fVar5,(float)dVar16,(int)puVar9)
  ;
  dVar12 = (double)fVar6;
  fn_8268D1D0((void *)(param_1 + 0x118),fVar3,(float)dVar16,(float)dVar15,fVar6,(int)puVar9);
  fn_8268D1D0((void *)(param_1 + 0x130),(float)dVar15,(float)dVar16,(float)dVar14,(float)dVar12,
              (int)puVar9);
  fn_8268D1D0((void *)(param_1 + 0x148),(float)dVar14,(float)dVar16,(float)dVar11,(float)dVar12,
              (int)puVar9);
  *(float *)(param_1 + 0x60) = (float)dVar15;
  *(float *)(param_1 + 100) = (float)dVar13;
  *(float *)(param_1 + 0x68) = (float)dVar14;
  *(float *)(param_1 + 0x6c) = (float)dVar16;
  return;
}
