extern float lbl_82002AE0;

typedef struct { char pad[0x20]; char m20; char pad2[3]; int m24; int m28; int m2c; int m30; } Src_8309CB18;
typedef struct {
  char pad[0x1c]; float m1c; char m20; char pad2[3];
  Src_8309CB18 *m24; Src_8309CB18 *m28; int m2c; int m30;
  char pad3[0x2c]; int m60; char *m64;
} Dst_8309CB18;

void fn_8309CB18(Dst_8309CB18 *param_1, Src_8309CB18 *param_2, char *param_3)
{
  char *r = 0;
  param_1->m1c = lbl_82002AE0;
  param_1->m20 = 0;
  param_1->m2c = param_2->m30;
  param_1->m30 = param_2->m30;
  param_1->m28 = param_2;
  param_1->m60 = param_2->m24;
  param_1->m24 = param_2;
  if (param_2->m20 != 0 && param_3 != 0) {
    r = param_3 + 0x10;
  }
  param_1->m64 = r;
}
