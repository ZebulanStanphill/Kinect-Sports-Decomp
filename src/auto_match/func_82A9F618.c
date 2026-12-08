extern int fn_82A9A4B8();
extern int fn_82A9E7D8();

typedef struct Ent { unsigned int a, b, c, d, e, f, g; } Ent;
typedef struct Vec { Ent *data; unsigned int size; unsigned int cap; } Vec;
typedef struct Obj { char pad[0x70]; Vec *vec; char pad2[0x1c]; int status; } Obj;

void fn_82A9F618(Obj *param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4, unsigned int param_5, unsigned int param_6, unsigned int param_7, unsigned int param_8)
{
  Vec *v;
  int *piVar4;
  Ent *e;
  unsigned int uVar3;
  unsigned int auStack_70;

  piVar4 = &param_1->status;
  if (*piVar4 >= 0) {
    v = param_1->vec;
    if (v->size <= param_2) {
      uVar3 = param_2 + 1;
      if (uVar3 > v->cap) {
        fn_82A9A4B8(v, uVar3, piVar4);
      }
      v->size = uVar3;
      if (*piVar4 < 0) {
        return;
      }
    }
    auStack_70 = 0xffffffff;
    if (param_5 != 0) {
      int r = fn_82A9E7D8(param_1, param_5, &auStack_70);
      *piVar4 = r;
      if (r < 0) {
        return;
      }
    }
    uVar3 = auStack_70;
    e = param_1->vec->data + param_2;
    e->a = param_2;
    e->b = param_3;
    e->c = param_4;
    e->d = uVar3;
    e->e = param_6;
    e->f = param_7;
    e->g = param_8;
  }
}
