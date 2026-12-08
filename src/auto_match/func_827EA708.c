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

extern float fn_8280A5D8();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_82810328();
extern int fn_82810470();
extern void fn_82810558();
extern void fn_82810B78();
extern unsigned int lbl_831F13B4;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined8
fn_827EA708(double param_1,double param_2,void *param_3,undefined8 param_4,void *param_5,
           void *param_6,void *param_7,void *param_8,void *param_9,void *param_10)

{
  int iVar1;
  void *pvVar2;
  undefined1 *puVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  void *in_stack_00000054;
  void *in_stack_0000005c;
  float *in_stack_0000006c;
  void *in_stack_00000074;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [48];
  
  pvVar2 = param_5;
  fn_82810558(param_9,param_6,(float)param_1,param_5);
  fn_82810558(param_10,param_7,(float)param_1,pvVar2);
  fn_82810558(in_stack_00000054,param_8,(float)param_1,pvVar2);
  fn_82810328(auStack_b0,auStack_d0,auStack_c0);
  fn_82810328(auStack_a0,auStack_d0,auStack_70);
  fn_82810328(auStack_a0,auStack_b0,auStack_60);
  fn_82810240(auStack_c0,auStack_70,in_stack_00000074);
  iVar1 = fn_82810470(in_stack_00000074);
  if (iVar1 == 0) {
    fn_82810B78(in_stack_00000074,in_stack_00000074);
    fn_82810328(param_5,in_stack_0000005c,auStack_80);
    puVar3 = auStack_90;
    fn_82810328(param_3,auStack_d0,puVar3);
    fVar6 = fn_82810280(auStack_90,in_stack_00000074);
    dVar4 = (double)fVar6;
    fVar6 = fn_82810280(auStack_80,in_stack_00000074);
    dVar5 = 0.0;
    if ((((double)fVar6 < 0.0) && (-(double)(float)(param_1 * 2.0) <= dVar4)) &&
       ((float)((double)fVar6 * param_2 + dVar4) <= 0.0)) {
      fVar6 = fn_8280A5D8(fVar6);
      dVar4 = -(double)(float)((double)fVar6 * dVar4);
      fn_82810558(auStack_80,auStack_90,(float)dVar4,puVar3);
      fn_82810240(in_stack_00000074,auStack_c0,auStack_e0);
      fVar6 = fn_82810280(auStack_e0,auStack_f0);
      if (dVar5 <= (double)fVar6) {
        fn_82810240(auStack_70,in_stack_00000074,auStack_e0);
        fVar6 = fn_82810280(auStack_e0,auStack_f0);
        if (dVar5 <= (double)fVar6) {
          fn_82810240(in_stack_00000074,auStack_60,auStack_e0);
          fn_82810328(auStack_f0,auStack_c0,auStack_f0);
          fVar6 = fn_82810280(auStack_e0,auStack_f0);
          if ((dVar5 <= (double)fVar6) && ((lbl_831F13B4 == 0 || (dVar5 <= dVar4)))) {
            *in_stack_0000006c = (float)dVar4;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
