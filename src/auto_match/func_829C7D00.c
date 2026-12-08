typedef unsigned int uint;

extern int lbl_83214FFC;
extern uint lbl_83215000[];

int fn_829C7D00(uint *param_1)
{
  if (param_1 == 0) {
    return (int)0x80070057;
  }
  if (lbl_83214FFC == 0) {
    return (int)0x8000FFFF;
  }
  if (lbl_83215000[0x6b8 / 4] == 1) {
    param_1[0] = 1;
    param_1[1] = lbl_83215000[0x6bc / 4];
    param_1[2] = lbl_83215000[0x6c0 / 4];
    return 0;
  }
  param_1[0] = 0;
  param_1[1] = lbl_83215000[0x6bc / 4];
  param_1[2] = lbl_83215000[0x6c0 / 4];
  return 0;
}
