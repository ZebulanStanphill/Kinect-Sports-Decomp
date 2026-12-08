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
extern int fn_8267BED0();
extern void fn_8267C498();
extern void fn_82758408();
extern void fn_82758448();
extern void fn_82758700();
extern int fn_82758A28();
extern void fn_82758C40();
extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */

void fn_827A8DC8(double param_1,double param_2,double param_3,double param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  float *in_r8;
  int in_r9;
  int in_r10;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint in_stack_00000054;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000064;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined8 uStack_80;
  longlong lStack_78;
  
  dVar6 = (double)*in_r8;
  dVar4 = dVar6;
  if ((dVar6 < param_1) && (dVar4 = param_1, (double)in_r8[2] <= param_1)) {
    dVar4 = (double)in_r8[2];
  }
  dVar10 = (double)in_r8[1];
  dVar8 = dVar10;
  if ((dVar10 < param_2) && (dVar8 = param_2, (double)in_r8[3] <= param_2)) {
    dVar8 = (double)in_r8[3];
  }
  dVar7 = 2.0;
  uStack_80 = (longlong)in_r9;
  dVar3 = param_3;
  if (in_r10 == 2) {
    dVar3 = param_3 * 2.0;
  }
  dVar5 = (double)(float)(param_2 + dVar3);
  dVar3 = (double)(float)((double)uStack_80 + param_1);
  if ((dVar3 <= dVar6) || (dVar6 = (double)in_r8[2], (double)in_r8[2] <= dVar3)) {
    dVar3 = dVar6;
  }
  if ((dVar10 < dVar5) && (dVar10 = dVar5, (double)in_r8[3] <= dVar5)) {
    dVar10 = (double)in_r8[3];
  }
  dVar5 = 0.5;
  dVar6 = fn_82F68918((double)(float)(dVar3 + 0.5));
  dVar3 = (double)(float)dVar6;
  dVar6 = fn_82F68918((double)(float)(dVar10 + dVar5));
  dVar6 = (double)(float)dVar6;
  if (*(int *)(param_5 + 0xc4) == 0) {
    iVar1 = fn_8267BED0(param_5,0x88);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = fn_82758A28();
    }
    if (*(void **)(param_5 + 0xc4) != (void *)0x0) {
      fn_8267C498(*(void **)(param_5 + 0xc4));
    }
    *(undefined4 *)(param_5 + 0xc4) = uVar2;
  }
  fn_82758C40(*(int *)(param_5 + 0xc4),in_stack_00000054);
  dVar10 = dVar7;
  if (in_r10 != 3) {
    if (in_r10 < 1) {
      return;
    }
    if (in_r10 < 3) {
      fn_82758408(*(int *)(param_5 + 0xc4),(float)dVar4,(float)dVar8);
      fn_82758448(*(void **)(param_5 + 0xc4),(float)dVar3,(float)dVar8);
      fn_82758448(*(void **)(param_5 + 0xc4),(float)dVar3,(float)dVar6);
      fn_82758448(*(void **)(param_5 + 0xc4),(float)dVar4,(float)dVar6);
      fn_82758448(*(void **)(param_5 + 0xc4),(float)dVar4,(float)dVar8);
      fn_82758700(*(void **)(param_5 + 0xc4));
      return;
    }
    dVar10 = 1.0;
    if (4 < in_r10) {
      if (in_r10 != 5) {
        return;
      }
      iVar1 = 0;
      do {
        lStack_78 = (longlong)iVar1;
        dVar6 = (double)(float)((double)lStack_78 * param_4 + dVar4);
        if (dVar6 < dVar3) {
          dVar10 = (double)(float)(param_4 * dVar7);
          do {
            fStack_a8 = (float)dVar6;
            fStack_a4 = (float)dVar8;
            _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(in_stack_0000005c,&fStack_98,&fStack_a8);
            fStack_a8 = fStack_98;
            fStack_a4 = fStack_94;
            dVar6 = fn_82F68918((double)(float)((double)fStack_98 + dVar5));
            fStack_a8 = (float)dVar6;
            dVar6 = fn_82F68918((double)(float)((double)fStack_a4 + dVar5));
            fStack_a4 = (float)dVar6;
            _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(in_stack_00000064,&fStack_90,&fStack_a8);
            fStack_a8 = fStack_90;
            fStack_a4 = fStack_8c;
            dVar6 = fn_82F68918((double)(float)((double)fStack_90 + dVar5));
            fStack_a8 = (float)dVar6;
            dVar6 = fn_82F68918((double)(float)((double)fStack_a4 + dVar5));
            fStack_a4 = (float)dVar6;
            dVar6 = (double)fStack_a8;
            fn_82758408(*(int *)(param_5 + 0xc4),fStack_a8,fStack_a4);
            fn_82758448(*(void **)(param_5 + 0xc4),(float)((double)fStack_a8 + param_4),fStack_a4);
            fn_82758448(*(void **)(param_5 + 0xc4),(float)((double)fStack_a8 + param_4),
                        (float)((double)fStack_a4 + param_3));
            fn_82758448(*(void **)(param_5 + 0xc4),fStack_a8,(float)((double)fStack_a4 + param_3));
            fn_82758448(*(void **)(param_5 + 0xc4),fStack_a8,fStack_a4);
            fn_82758700(*(void **)(param_5 + 0xc4));
            dVar6 = (double)(float)(dVar10 + dVar6);
          } while (dVar6 < dVar3);
        }
        iVar1 = iVar1 + 1;
        dVar8 = (double)(float)(dVar8 + param_3);
      } while (iVar1 < 2);
      return;
    }
  }
  if (dVar4 < dVar3) {
    dVar9 = (double)(float)(dVar10 * param_4);
    dVar10 = (double)(float)(dVar9 * dVar7);
    do {
      fStack_a0 = (float)dVar4;
      fStack_9c = (float)dVar6;
      _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(in_stack_0000005c,&fStack_88,&fStack_a0);
      fStack_a0 = fStack_88;
      fStack_9c = fStack_84;
      dVar4 = fn_82F68918((double)(float)((double)fStack_88 + dVar5));
      fStack_a0 = (float)dVar4;
      dVar4 = fn_82F68918((double)(float)((double)fStack_9c + dVar5));
      fStack_9c = (float)dVar4;
      _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(in_stack_00000064,&uStack_80,&fStack_a0);
      fStack_a0 = (*((unsigned int *)(&(uStack_80)) + 0));
      fStack_9c = (*((unsigned int *)(&(uStack_80)) + 1));
      dVar4 = fn_82F68918((double)(float)((double)(*((unsigned int *)(&(uStack_80)) + 0)) + dVar5));
      fStack_a0 = (float)dVar4;
      dVar4 = fn_82F68918((double)(float)((double)fStack_9c + dVar5));
      fStack_9c = (float)dVar4;
      dVar4 = (double)fStack_a0;
      fn_82758408(*(int *)(param_5 + 0xc4),fStack_a0,(float)dVar8);
      fn_82758448(*(void **)(param_5 + 0xc4),(float)(dVar9 + (double)fStack_a0),(float)dVar8);
      fn_82758448(*(void **)(param_5 + 0xc4),(float)(dVar9 + (double)fStack_a0),(float)dVar6);
      fn_82758448(*(void **)(param_5 + 0xc4),fStack_a0,(float)dVar6);
      fn_82758448(*(void **)(param_5 + 0xc4),fStack_a0,(float)dVar8);
      fn_82758700(*(void **)(param_5 + 0xc4));
      dVar4 = (double)(float)(dVar10 + dVar4);
    } while (dVar4 < dVar3);
  }
  return;
}
