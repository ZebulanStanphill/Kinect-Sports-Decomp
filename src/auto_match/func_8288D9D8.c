typedef struct Inner_8288D9D8 { int pad[4]; struct { int pad[2]; unsigned int count; } *p; } Inner_8288D9D8;
typedef struct Obj_8288D9D8 Obj_8288D9D8;
typedef struct { void *v0; void *v4; Inner_8288D9D8 *(*f8)(Obj_8288D9D8 *); } Vt_8288D9D8;
struct Obj_8288D9D8 { Vt_8288D9D8 *vt; int pad[3]; int f10; int pad2[4]; int f24; unsigned char b5c; };
extern int fn_828BDDA0(int *);
extern int fn_828B5580(int *, int *);
extern int fn_8289F350(int, int);
extern int fn_82897620(Inner_8288D9D8 *, unsigned int);
extern int fn_8289CB70(int, int, int, int);
extern int fn_8288CBD8(int *, int *);
extern unsigned int lbl_82023640;
extern unsigned int lbl_82023648;

int *fn_8288D9D8(int *param_1, Obj_8288D9D8 *param_2, int param_3, unsigned char param_4)
{
  int e;
  Inner_8288D9D8 *o;
  unsigned int n;
  unsigned int i;
  int h;

  fn_828BDDA0(param_1);
  param_1[0] = (int)&lbl_82023648;
  param_1[0x14] = (int)&lbl_82023640;
  fn_828B5580(param_1 + 0x20, (int *)param_2 + 5);
  i = 0;
  param_1[0x22] = param_3;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(unsigned char *)(param_1 + 0x27) = 1;
  *((unsigned char *)param_1 + 0x9d) = param_4;
  *((unsigned char *)param_1 + 0x9e) = *((unsigned char *)param_2 + 0x5c);
  if (param_4 != 0) {
    h = fn_8289F350(param_2->f10, param_3);
    o = param_2->vt->f8(param_2);
    n = o->p->count;
    if (n != 0) {
      do {
        e = fn_8289CB70(fn_82897620(o, i), h, 1, 1);
        fn_8288CBD8(param_1 + 0x23, &e);
        i = i + 1;
      } while (i < n);
    }
  }
  return param_1;
}
