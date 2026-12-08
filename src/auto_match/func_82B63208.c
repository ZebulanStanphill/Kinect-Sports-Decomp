void fn_82B63208(short *param_1, unsigned char param_2, unsigned char param_3)
{
  int a = param_2, b = param_3;
  int t3 = b * 0x48, t4 = b * 0x70;
  param_1[0] = a * 0x101;
  param_1[1] = b * 0x101;
  param_1[2] = a * 0xd8 + b * 0x28;
  param_1[3] = t3 + a * 0xb8;
  param_1[4] = t4 + a * 0x90;
  param_1[5] = b * 0x90 + a * 0x70;
  param_1[6] = b * 0xb8 + a * 0x48;
  param_1[7] = b * 0xd8 + a * 0x28;
}
