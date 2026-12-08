extern int fn_82EF49F8();
extern unsigned int lbl_8202E618[];

int fn_82EF4B70(unsigned short *param_1, unsigned int *param_2)
{
  unsigned short *p;
  if (param_1 == 0) {
    param_2[0] = lbl_8202E618[0];
    param_2[1] = lbl_8202E618[1];
    param_2[2] = lbl_8202E618[2];
    param_2[3] = lbl_8202E618[3];
    return 0;
  }
  if (*param_1 != 0) {
    if (*param_1 != 0x7b) {
      return 0x80004001;
    }
    p = param_1 + 1;
    if (fn_82EF49F8(p) == 1) {
      p += 0x24;
      if (*p == 0x7d && p[1] == 0) {
        return 0;
      }
    }
  }
  return 0x800401f3;
}
