typedef struct Elem_8225C0A0 {
  char pad[0xd8];
  unsigned char flag;
} Elem_8225C0A0;

typedef struct Vec_8225C0A0 {
  Elem_8225C0A0 **begin;
  Elem_8225C0A0 **end;
} Vec_8225C0A0;

typedef struct Obj_8225C0A0 {
  char pad[0x10];
  Vec_8225C0A0 v;
} Obj_8225C0A0;

extern Obj_8225C0A0 *fn_8225C590(void);
extern void fn_8225D388(Obj_8225C0A0 *o, void *p);
extern void fn_8225D8B8(Obj_8225C0A0 *o, Elem_8225C0A0 *e);
extern void *fn_823AB478(Elem_8225C0A0 *e);
extern Elem_8225C0A0 *lbl_83265988;

static __forceinline unsigned int Size_8225C0A0(Vec_8225C0A0 *v)
{
  return v->end - v->begin;
}

static __forceinline Elem_8225C0A0 *Get_8225C0A0(Vec_8225C0A0 *v, unsigned int i)
{
  return i < Size_8225C0A0(v) ? v->begin[i] : 0;
}

void fn_8225C0A0(unsigned int param_1)
{
  Obj_8225C0A0 *o;
  Vec_8225C0A0 *v;
  Elem_8225C0A0 *e;
  unsigned int count;
  int i;

  o = fn_8225C590();
  count = 1;
  v = &o->v;
  i = 0;
  while (i < (int)Size_8225C0A0(v)) {
    e = Get_8225C0A0(v, i);
    if (e != lbl_83265988) {
      if (count == param_1) {
        fn_8225D8B8(o, e);
        if (e->flag != 0) {
          fn_8225D388(o, fn_823AB478(e));
        }
        continue;
      }
      count++;
    }
    i++;
  }
}
