typedef struct F_8247B498 {
  void *vt;
  int v;
  int pad[2];
  struct F_8247B498 *self;
} F_8247B498;
extern int fn_822C5B18(char *, F_8247B498 *);
extern void fn_82359C18(F_8247B498 *);
extern void fn_824791D0(int *, int, int, int, int, int, int);
extern int lbl_821A8D8C[];
extern int lbl_821BD014[];
extern char lbl_821BD4BC[];
extern float lbl_821CC160;

int *fn_8247B498(int *param_1, int param_2, int *param_3, int param_4, int param_5, int *param_6, int param_7)
{
  param_1[1] = 1;
  *param_1 = (int)lbl_821A8D8C;
  param_1[2] = 1;
  if (param_1 + 4 != 0) {
    int *q = param_1 + 4;
    F_8247B498 f;
    char buf[0x20];
    int a;
    f.v = *param_6;
    a = *param_3;
    *(float *)(q + 3) = lbl_821CC160;
    f.self = &f;
    f.vt = lbl_821BD4BC;
    q[1] = 8;
    q[2] = 0;
    q[0] = (int)lbl_821BD014;
    fn_824791D0(q + 4, param_2, a, param_4, param_5, fn_822C5B18(buf, &f), param_7);
    fn_82359C18(&f);
  }
  return param_1;
}
