typedef struct Tab_82BD10E8 { int pad; unsigned int count; int *data; } Tab_82BD10E8;
typedef struct Obj_82BD10E8 { int pad; Tab_82BD10E8 *tab; } Obj_82BD10E8;
extern unsigned char fn_82BD0948(Obj_82BD10E8 *, int, int);
extern int fn_82BD34A0(int, int, unsigned int);
extern int *fn_82BC0088(Tab_82BD10E8 *, int);
extern void fn_82BD0A98(int, int, Obj_82BD10E8 *);
extern unsigned int lbl_83223EC4;
int fn_82BD10E8(Obj_82BD10E8 *obj, int a, int b)
{
  int lo;
  int *p;
  if (a == b) {
    return 1;
  }
  if (fn_82BD0948(obj, b, a) != 0) {
    return 0;
  }
  lo = b;
  if (!(b < a)) {
    lo = a;
    if (a < b) {
      a = b;
    }
  }
  fn_82BD34A0(lo, a, lbl_83223EC4);
  if ((unsigned int)lo < obj->tab->count) {
    p = obj->tab->data + lo;
  } else {
    p = fn_82BC0088(obj->tab, lo);
  }
  fn_82BD0A98(*p, a, obj);
  return 1;
}
