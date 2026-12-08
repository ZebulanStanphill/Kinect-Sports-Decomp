extern float __fsqrts(float);
extern int fn_829E6288(int, int, int, void *);
extern int fn_829E6388(void *);
extern float lbl_82057B90;

typedef struct { int pad0; void *m4; } Obj_829E4DF8;
typedef struct { char pad[0x10]; float m10, m14, m18, m1c; } Pt_829E4DF8;

int fn_829E4DF8(Obj_829E4DF8 *param_1, int param_2, int param_3, int param_4, Pt_829E4DF8 *param_5, unsigned *param_6)
{
  int r;
  float a, b, c;
  void *p;

  p = param_1->m4;
  if (p != 0) {
    r = fn_829E6388(p);
    if (r != 0) {
      return r;
    }
    a = param_5->m14 - param_5->m1c;
    b = param_5->m10 - param_5->m18;
    c = __fsqrts(b * b + a * a) * lbl_82057B90;
    if (c <= param_5->m14 && c <= param_5->m1c) {
      return fn_829E6288(param_2, param_3, param_4, param_5);
    }
    *param_6 = *param_6 | 0x200;
  }
  return 0x80004005;
}
