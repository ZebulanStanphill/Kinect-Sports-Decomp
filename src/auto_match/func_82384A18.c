extern void fn_823864B8(void *);
extern void fn_823866C0(void *);
extern void fn_82386848(void *, void *, int, void *);
extern void fn_82386910(void *, void *, int, void *);
extern void fn_8265CA20(void *);
extern int lbl_821B41FC[];
extern int lbl_8327655C;
extern int *lbl_83276560;
extern int *lbl_83276564;

typedef struct Itf_82384A18 { int *vt; } Itf_82384A18;
typedef struct Obj_82384A18 {
  int *vt;
  char pad[0x1fa0 - 4];
  Itf_82384A18 *i0, *i1, *i2;
} Obj_82384A18;

void fn_82384A18(Obj_82384A18 *o)
{
  int *n;
  int c;
  void *buf[4];
  c = lbl_8327655C;
  o->vt = lbl_821B41FC;
  c = c - 1;
  lbl_8327655C = c;
  if (c == 0) {
    n = lbl_83276560;
    if (lbl_83276560 != 0) {
      int *q = *(int **)(n + 1);
      fn_82386848(buf, n, *q, q);
      fn_8265CA20(*(void **)(n + 1));
      fn_8265CA20(n);
    }
    lbl_83276560 = 0;
    n = lbl_83276564;
    if (lbl_83276564 != 0) {
      int *q = *(int **)(n + 1);
      fn_82386910(buf, n, *q, q);
      fn_8265CA20(*(void **)(n + 1));
      fn_8265CA20(n);
    }
    lbl_83276564 = 0;
  } else {
    buf[0] = o;
    fn_823864B8(buf);
    buf[0] = o;
    fn_823866C0(buf);
  }
  if (o->i0 != 0) {
    (*(void (**)(void *, int))*(int *)o->i0)(o->i0, 1);
    o->i0 = 0;
  }
  if (o->i1 != 0) {
    (*(void (**)(void *, int))*(int *)o->i1)(o->i1, 1);
    o->i1 = 0;
  }
  if (o->i2 != 0) {
    (*(void (**)(void *, int))*(int *)o->i2)(o->i2, 1);
    o->i2 = 0;
  }
}
