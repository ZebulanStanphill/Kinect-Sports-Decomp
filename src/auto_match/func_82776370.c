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

extern int _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z();
extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C498();
extern void fn_8275D280();
extern int fn_8275F338();
extern void fn_8275FA28();
extern void fn_82761DE8();
extern void fn_82762930();
extern void fn_82762AE0();
extern void fn_82763FD0();
extern void fn_82763FE8();
extern int fn_827748E0();
extern int fn_8277AFA8();
extern void fn_82784098();
extern void fn_827842B8();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82776370(int param_1,int *param_2,ulonglong param_3,undefined8 param_4,char param_5,
                char param_6)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  char cVar7;
  int *piVar6;
  ulonglong uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float fStack_110;
  float fStack_10c;
  longlong lStack_108;
  longlong lStack_100;
  float fStack_f8;
  float fStack_f4;
  uint uStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  char cStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_94;
  int iStack_88;
  
  if ((param_3 & 0xffffffff) != 0) {
    fn_82762930(&uStack_b0);
    uVar8 = 0;
    dVar13 = (double)(*(float *)(param_1 + 0x9c8) * 1024.0);
    if (param_5 != '\0') {
      pvVar5 = (void *)fn_8267B890(lbl_831E7E64,0x44);
      uVar8 = (ulonglong)(int)pvVar5;
      if (pvVar5 == (void *)0x0) {
        uVar8 = 0;
      }
      else {
        fn_82762AE0(pvVar5,0x3c8);
      }
      pvVar5 = (void *)(param_1 + 0x930);
      (**(code **)(*(int *)param_3 + 0x18))(0x4024000000000000,param_3,pvVar5);
      dVar14 = 0.0;
      fn_82784098(pvVar5,1.0,1000.0,0.0,0.0);
      cVar7 = fn_827748E0(param_1,pvVar5);
      if (cVar7 == '\0') {
        dVar13 = -dVar13;
      }
      dVar12 = (double)(float)(dVar13 * 0.5);
      *(float *)(param_1 + 0x904) = (float)(dVar13 * 0.5);
      if (dVar12 < dVar14) {
        dVar12 = -dVar12;
      }
      *(float *)(param_1 + 0x908) = (float)dVar12;
      *(undefined4 *)(param_1 + 0x90c) = 0;
      fn_827842B8((void *)(param_1 + 0x978));
      fn_8277AFA8(param_1 + 0x904,pvVar5,0xffffffffffffffff,(void *)(param_1 + 0x978),0);
      uVar9 = 0;
      param_3 = uVar8;
      if (*(int *)(param_1 + 0x990) != 0) {
        dVar13 = 0.0010000000474974513;
        do {
          piVar6 = (int *)(*(int *)((uVar9 >> 4 & 0xffffffc) + *(int *)(param_1 + 0x99c)) +
                          (uVar9 & 0x3f) * 0x18);
          if (2 < (uint)piVar6[1]) {
            pfVar10 = (float *)(*(int *)(((uint)piVar6[2] >> 6 & 0x3fffffc) +
                                        *(int *)(*piVar6 + 0x14)) + (piVar6[2] & 0xffU) * 8);
            fn_8275D280(&uStack_b0);
            uStack_b0 = 1;
            uStack_ac = 0;
            iVar1 = (int)*pfVar10;
            lStack_100 = (longlong)iVar1;
            iVar2 = (int)((double)pfVar10[1] * dVar13);
            lStack_108 = (longlong)iVar2;
            fn_8275FA28(&uStack_b0,iVar1,iVar2,0);
            uVar11 = 1;
            if (1 < (uint)piVar6[1]) {
              do {
                pfVar10 = (float *)(*(int *)((uVar11 + piVar6[2] >> 6 & 0x3fffffc) +
                                            *(int *)(*piVar6 + 0x14)) +
                                   ((uVar11 + piVar6[2]) * 8 & 0x7f8));
                iVar1 = (int)((double)pfVar10[1] * dVar13);
                lStack_108 = (longlong)iVar1;
                fn_82763FD0(&uStack_b0,(int)*pfVar10,iVar1);
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)piVar6[1]);
            }
            if (iStack_88 != 0) {
              fn_8275F338(&uStack_b0,uVar8 + 0x28,uVar8 + 0x34);
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x990));
      }
    }
    piVar6 = (int *)(**(code **)(*(int *)param_3 + 0x48))(param_3);
    while (cVar7 = (**(code **)(*piVar6 + 4))(piVar6,&uStack_f0), cVar7 != '\0') {
      if (uStack_f0 == 0) {
        dVar13 = (double)fStack_ec;
        dVar14 = (double)fStack_e8;
        fn_8275D280(&uStack_b0);
        fStack_110 = (float)dVar13;
        fStack_10c = (float)dVar14;
        uStack_b0 = 1;
        uStack_ac = 0;
        if (param_6 != '\0') {
          _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(param_1 + 0x9cc,&fStack_c8,&fStack_110);
          dVar13 = (double)fStack_c8;
          dVar14 = (double)fStack_c4;
          fStack_110 = fStack_c8;
          fStack_10c = fStack_c4;
        }
        lStack_108 = (longlong)(int)dVar14;
        lStack_100 = (longlong)(int)dVar13;
        fn_8275FA28(&uStack_b0,(int)dVar13,(int)dVar14,0);
      }
      else if (uStack_f0 < 3) {
        if (iStack_88 != 0) {
          fn_8275F338(&uStack_b0,param_2 + 10,param_2 + 0xd);
        }
      }
      else if (uStack_f0 == 3) {
        if (cStack_dc == '\0') {
          fStack_110 = fStack_e4;
          fStack_10c = fStack_e0;
          if (param_6 != '\0') {
            _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(param_1 + 0x9cc,&fStack_d8,&fStack_110);
            fStack_110 = fStack_d8;
            fStack_10c = fStack_d4;
          }
          lStack_108 = (longlong)(int)fStack_10c;
          lStack_100 = (longlong)(int)fStack_110;
          fn_82763FD0(&uStack_b0,(int)fStack_110,(int)fStack_10c);
        }
        else {
          fStack_110 = fStack_ec;
          fStack_10c = fStack_e8;
          fStack_f8 = fStack_e4;
          fStack_f4 = fStack_e0;
          fVar3 = fStack_e4;
          fVar4 = fStack_e0;
          if (param_6 != '\0') {
            _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(param_1 + 0x9cc,&fStack_d0,&fStack_110);
            fStack_110 = fStack_d0;
            fStack_10c = fStack_cc;
            _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(param_1 + 0x9cc,&fStack_c0,&fStack_f8);
            fVar3 = fStack_c0;
            fVar4 = fStack_bc;
          }
          lStack_108 = (longlong)(int)fStack_10c;
          lStack_100 = (longlong)(int)fStack_110;
          fn_82763FE8(&uStack_b0,(int)fStack_110,(int)fStack_10c,(int)fVar3,(int)fVar4);
        }
      }
    }
    if ((param_5 != '\0') || (param_6 != '\0')) {
      (**(code **)(*param_2 + 0x14))(param_2,param_4);
    }
    fn_8267C498(piVar6);
    if ((uVar8 & 0xffffffff) != 0) {
      fn_82761DE8((void *)uVar8);
    }
    fn_8267BE38(uStack_94);
  }
  return;
}
