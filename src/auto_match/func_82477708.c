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

extern unsigned int DAT_831d3b9c;
extern unsigned int DAT_831d3ba4;
extern unsigned int DAT_831d3bac;
extern unsigned int DAT_831d3bb0;
extern unsigned int DAT_831d3bb4;
extern unsigned int DAT_831d3bb8;
extern unsigned int DAT_831d3bbc;
extern int fn_82275128();
extern void fn_824779E0();
extern unsigned char fn_82477F00();
extern int fn_82F4EBC0();
extern void fn_82F4EFF8();
extern void fn_82F50108();
extern int fn_82F50D98();
extern int loadVectorLeftIndexed128();
extern int vectorAddFloatingPoint();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82477708(double param_1,void *param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 in_r0;
  byte bVar9;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  double dVar10;
  undefined1 in_vs32 [16];
  undefined1 in_vs45 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [4];
  float fStack_5c;
  undefined1 auStack_50 [4];
  float fStack_4c;
  
  bVar9 = 0;
  if (DAT_831d3b9c == 0) {
    if (*(int *)((int)param_2 + 0x160) == 0) {
      iVar7 = fn_82275128();
      pvVar5 = (void *)fn_82F4EBC0(*(uint *)(iVar7 + 8) & 0xff);
      pvVar8 = pvVar5;
      fn_82F4EFF8(pvVar5);
      uVar6 = (uint)pvVar8 & 0xff;
    }
    else {
      piVar1 = *(int **)(*(int *)((int)param_2 + 0x160) + 0xb60);
      pvVar5 = (void *)fn_82F50D98(piVar1);
      uVar6 = (**(code **)(*piVar1 + 4))(piVar1);
    }
    if ((pvVar5 != (void *)0x0) && (uVar6 != 0)) {
      fn_82F50108((int)pvVar5,10,2,(int)auStack_60,0,0,0);
      fn_82F50108((int)pvVar5,0xf,2,(int)auStack_50,0,0,0);
      fn_82F50108((int)pvVar5,8,2,(int)auStack_80,0,0,0);
      fn_82F50108((int)pvVar5,0xd,2,(int)auStack_70,0,0,0);
      iVar7 = (int)in_r0;
      pfVar2 = (float *)((uint)(auStack_70 + iVar7) & 0xfffffff0);
      fVar14 = pfVar2[1];
      fVar15 = pfVar2[2];
      fVar16 = pfVar2[3];
      pfVar3 = (float *)((uint)(auStack_80 + iVar7) & 0xfffffff0);
      fVar11 = pfVar3[1];
      fVar12 = pfVar3[2];
      fVar13 = pfVar3[3];
      vectorAddFloatingPoint(in_vs32,in_vs45);
      loadVectorLeftIndexed128(in_r0,0xffffffff8218e8e8);
      pfVar4 = (float *)((uint)(auStack_60 + iVar7) & 0xfffffff0);
      *pfVar4 = *pfVar3 * *pfVar2;
      pfVar4[1] = fVar11 * fVar14;
      pfVar4[2] = fVar12 * fVar15;
      pfVar4[3] = fVar13 * fVar16;
      if (fStack_5c < fStack_4c) {
        bVar9 = 1;
      }
    }
  }
  else {
    bVar9 = fn_82477F00(DAT_831d3bac,DAT_831d3bb0,DAT_831d3bb4,DAT_831d3bb8);
  }
  bVar9 = -((*(uint *)((int)param_2 + 0xe8) & 8) != 0) & bVar9;
  if (*(char *)((int)param_2 + 0x144) == '\0') {
    if ((bVar9 == 0) && (*(char *)((int)param_2 + 0x188) == '\0')) {
      *(undefined4 *)((int)param_2 + 0x13c) = 0;
    }
    else {
      *(float *)((int)param_2 + 0x13c) = (float)(param_1 + (double)*(float *)((int)param_2 + 0x13c))
      ;
    }
    fVar11 = DAT_831d3bbc;
    if (*(char *)((int)param_2 + 0x188) != '\0') {
      fVar11 = 2.0;
    }
    if (fVar11 < *(float *)((int)param_2 + 0x13c)) {
      *(undefined4 *)((int)param_2 + 0x140) = 0;
      *(undefined4 *)((int)param_2 + 0x13c) = 0;
      *(undefined1 *)((int)param_2 + 0x144) = 1;
      *(uint *)((int)param_2 + 0xec) = *(uint *)((int)param_2 + 0xec) | 8;
    }
  }
  else {
    dVar10 = 0.0;
    if ((*(float *)((int)param_2 + 0x140) <= 0.0) && (DAT_831d3ba4 != 0)) {
      fn_824779E0(param_2,*(char *)((int)param_2 + 0x188) == '\0');
    }
    *(float *)((int)param_2 + 0x140) = (float)((double)*(float *)((int)param_2 + 0x140) - param_1);
    if ((bVar9 == 0) && (*(char *)((int)param_2 + 0x188) == '\0')) {
      *(float *)((int)param_2 + 0x13c) = (float)(param_1 + (double)*(float *)((int)param_2 + 0x13c))
      ;
    }
    else {
      *(float *)((int)param_2 + 0x13c) = (float)dVar10;
    }
    if (DAT_831d3bbc < *(float *)((int)param_2 + 0x13c)) {
      *(float *)((int)param_2 + 0x13c) = (float)dVar10;
      *(undefined1 *)((int)param_2 + 0x144) = 0;
    }
  }
  if (*(char *)((int)param_2 + 0x144) != '\0') {
    *(uint *)((int)param_2 + 0xf0) = *(uint *)((int)param_2 + 0xf0) | 8;
  }
  return;
}
