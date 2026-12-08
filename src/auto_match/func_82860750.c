typedef struct V4_82860750 { float x, y, z, w; } V4_82860750;
typedef struct Item_82860750 { int tag; } Item_82860750;
typedef struct Ctx_82860750 { char pad[0x90]; Item_82860750 *f90; unsigned int f94; } Ctx_82860750;
typedef struct Cont_82860750 { char pad[0x40]; Item_82860750 **items; unsigned short count; } Cont_82860750;
extern Ctx_82860750 *fn_8285A808(void);
extern Item_82860750 **fn_8285A830(Cont_82860750 *, int);
extern void fn_8280AD30(void *, float *, float *);
extern void fn_82810360(void *, V4_82860750 *);

int fn_82860750(Cont_82860750 *param_1, int param_2, float *param_3)
{
  Ctx_82860750 *iVar3;
  Item_82860750 **piVar4;
  Item_82860750 *piVar1;
  unsigned short uVar5;
  V4_82860750 mn;
  V4_82860750 mx;
  V4_82860750 out;
  float *p = &out.x;
  int r;

  iVar3 = fn_8285A808();
  piVar4 = fn_8285A830(param_1, param_2);
  if (iVar3->f94 != 0) {
    fn_8280AD30((char *)iVar3 + 0x10, param_3, p);
  } else {
    p = param_3;
  }
  if (param_1->count != 0) {
    uVar5 = 0;
    do {
      piVar1 = param_1->items[uVar5];
      if (piVar1->tag != -1) {
        fn_82810360((char *)piVar1 + 4, &mn);
        fn_82810360((char *)piVar1 + 0x10, &mx);
        if (p[0] >= mn.x && p[0] <= mx.x &&
            p[1] >= mn.y && p[1] <= mx.y &&
            p[2] >= mn.z && p[2] <= mx.z) {
          *piVar4 = piVar1;
          return 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1->count);
  }
  if (iVar3->f90 != 0) {
    *piVar4 = iVar3->f90;
    return 1;
  }
  return 0;
}
