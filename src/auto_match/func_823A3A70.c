typedef struct Item_823A3A70 { char pad0[0x24]; int f24; char pad28[0x140]; unsigned f168; int f16c; char pad170[0x108]; int f278; } Item_823A3A70;
typedef struct Inner_823A3A70 { int p0; int p4; unsigned count; } Inner_823A3A70;
typedef struct Elem_823A3A70 { Inner_823A3A70 **arr; int p4; int p8; int pc; int idx; } Elem_823A3A70;
typedef struct Vec_823A3A70 { Elem_823A3A70 **begin; Elem_823A3A70 **end; } Vec_823A3A70;
typedef struct A_823A3A70 { int p0; int p4; Vec_823A3A70 *vec; } A_823A3A70;
typedef struct Self_823A3A70 { int p0; int p4; A_823A3A70 *a; } Self_823A3A70;
extern Item_823A3A70 *fn_822ABA88(Inner_823A3A70 *, unsigned);
extern unsigned char fn_8288B760(unsigned);
int fn_823A3A70(Self_823A3A70 *self)
{
  int i = 0;
  int off = 0;
  unsigned j;
  Item_823A3A70 *o;
  int u;
  Elem_823A3A70 **b;
  Vec_823A3A70 *v = self->a->vec;
  if (v->end - v->begin > 0) {
    do {
      b = v->begin;
      j = 0;
      if (b[i]->arr[b[i]->idx]->count > 0) {
        do {
          o = fn_822ABA88(b[i]->arr[b[i]->idx], j);
          if (o->f278 == 0 && o->f24 != 0) {
            if (o->f168 != 0) u = fn_8288B760(o->f168); else u = o->f16c;
            if (u != 0) return 1;
          }
          j++;
          v = self->a->vec;
          b = v->begin;
        } while (j < (*(Elem_823A3A70 **)((char *)b + off))->arr[(*(Elem_823A3A70 **)((char *)b + off))->idx]->count);
      }
      i++;
      off += 4;
    } while (i < v->end - v->begin);
  }
  return 0;
}
