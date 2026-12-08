typedef int (*code)();
typedef struct VObj { code *vt; } VObj;
typedef struct Obj { char pad[0x2c]; VObj lock; char pad2[0xb0-0x30]; VObj *o; } Obj;
extern void fn_82A40238(int *p);
extern void fn_82A40830(Obj *o, int a);

int fn_82A410C0(Obj *param_1, int param_2)
{
  int r;

  param_1->lock.vt[2](&param_1->lock);
  fn_82A40830(param_1, param_2);
  r = param_1->o->vt[0x12](param_1->o, param_2);
  param_1->lock.vt[5](&param_1->lock);
  fn_82A40238(&r);
  return r;
}
