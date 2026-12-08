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

extern int fn_829E3D18();
extern int fn_829E40C8();
extern int fn_829E4250();
extern int fn_829E5718();
extern int fn_829E5A78();
extern int fn_829E60D0();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

int fn_829E44C8(double param_1,undefined8 param_2,undefined8 param_3,void *param_4,uint param_5,
               void *param_6,void *param_7,undefined8 param_8,undefined8 param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  float *in_stack_0000005c;
  undefined4 *in_stack_00000064;
  undefined4 *in_stack_0000006c;
  undefined4 *in_stack_00000074;
  float *in_stack_0000007c;
  float *in_stack_00000084;
  int aiStack_80 [3];
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  
  iVar3 = fn_829E5718((void *)((int)param_4 + 8),param_5,param_6,
                      *(int *)((int)param_4 + 0x78) * *(int *)((int)param_4 + 0x7c));
  if (-1 < iVar3) {
    iVar3 = fn_829E60D0((void *)((int)param_4 + 0x24),(void *)((int)param_4 + 8),(uint)param_6,
                        *(int *)((int)param_4 + 0x78) * (int)*(void **)((int)param_4 + 0x7c),param_7
                        ,*(float *)((int)param_4 + 0x88),*(float *)((int)param_4 + 0xe4),&fStack_64,
                        *(void **)((int)param_4 + 0x7c),&uStack_74);
    if (((-1 < iVar3) &&
        (iVar3 = fn_829E5A78((void *)((int)param_4 + 0x24),aiStack_80 + 2,aiStack_80), -1 < iVar3))
       && (iVar3 = fn_829E3D18(param_4,&fStack_68,&fStack_6c), -1 < iVar3)) {
      dVar5 = (double)fStack_6c;
      aiStack_80[1] = 0;
      fStack_6c = 0.0;
      if ((aiStack_80[0] == 1) ||
         (iVar3 = fn_829E40C8(dVar5,param_1,param_2,param_3,param_4,param_9,aiStack_80[0],
                              aiStack_80[2]), -1 < iVar3)) {
        dVar6 = (double)fStack_68;
        iVar3 = fn_829E4250(param_1,dVar5,dVar6,(double)fStack_64,param_4,param_9);
        if (-1 < iVar3) {
          if (aiStack_80[0] == 1) {
            uVar4 = 0;
            fVar1 = (float)((double)(*(float *)((int)param_4 + 0x88) / fStack_60) * dVar6);
            *(float *)((int)param_4 + 0x80) = fVar1;
            if (((255.0 < fVar1) || (fVar2 = 0.01, 0.01 <= fVar1)) && (fVar2 = fVar1, 255.0 < fVar1)
               ) {
              fVar2 = 255.0;
            }
            *(float *)((int)param_4 + 0x84) = fVar2;
            *(undefined4 *)((int)param_4 + 0x94) = 0;
            *(float *)((int)param_4 + 0x98) = (float)dVar5;
            *(float *)((int)param_4 + 0x9c) = (float)param_1;
          }
          else {
            uVar4 = 1;
          }
          iVar3 = 0;
          *in_stack_0000005c = fStack_60;
          *in_stack_00000064 = uStack_74;
          *in_stack_0000006c = uStack_70;
          *in_stack_00000074 = uVar4;
          *in_stack_0000007c = (float)dVar5;
          *in_stack_00000084 = fStack_6c;
        }
      }
    }
  }
  return iVar3;
}
