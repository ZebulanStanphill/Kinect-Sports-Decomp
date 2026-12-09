extern float lbl_82014C4C;

float fn_82766AD8(int param_1, unsigned int param_2) {
  if ((param_2 != 0xffffffff) && (*(unsigned int *)(param_1 + 0x34) != 0)) {
    if (param_2 < *(unsigned int *)(param_1 + 0x34)) {
      return (float)*(unsigned short *)(*(int *)(param_1 + 0x30) +
                                        param_2 * 0xc + 10) *
             0.05f;
    }
    return 0.0f;
  }
  return lbl_82014C4C;
}
