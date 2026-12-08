typedef struct Obj_823D5970 Obj_823D5970;
typedef struct VT_823D5970 {
  void *s0;
  void *s1;
  int (*f2)(Obj_823D5970 *);
  void *s3[16];
  int (*f13)(Obj_823D5970 *);
} VT_823D5970;
struct Obj_823D5970 {
  VT_823D5970 *vt;
  int pad[0x1f];
  int f80;
  int f84;
  int f88;
  int f8c;
};

extern char lbl_821AE598[];
extern void fn_822315A0(unsigned int);
extern void fn_822B1A68(int, int);
extern void fn_823E9A88(int *, int, int);
extern int *fn_8265C9E0(int);

void fn_823D5970(Obj_823D5970 *param_1)
{
  int iVar1;
  int b;
  int *p;
  unsigned int old;

  iVar1 = param_1->f80;
  fn_822B1A68(*(int *)(iVar1 + 0x7c), param_1->vt->f2(param_1) + 0xf0);
  b = param_1->vt->f13(param_1) + 0x30;
  p = fn_8265C9E0(0x14);
  if (p != 0) {
    p[1] = 1;
    *(char **)p = lbl_821AE598;
    p[2] = 1;
    if (p + 3 != 0) {
      fn_823E9A88(p + 3, b, iVar1);
    }
  } else {
    p = 0;
  }
  old = param_1->f8c;
  param_1->f8c = (int)p;
  param_1->f88 = (int)(p + 3);
  if (old != 0) {
    fn_822315A0(old);
  }
}
