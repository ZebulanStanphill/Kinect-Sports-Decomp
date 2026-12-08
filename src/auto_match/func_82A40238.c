void fn_82A40238(int *param_1)
{
  int hr;
  unsigned int d;

  hr = *param_1;
  if (hr == 0) return;
  if (hr == (int)0x8007000e) return;
  if (hr == (int)0x80004001) return;
  if (((short)(hr >> 16) & 0x1fff) == 0x896) return;
  d = hr - 0x88780078u;
  if (d == 0 || d == 0x1e || d == 0xfff89) {
    hr = (int)0x88960004;
  } else {
    if (d != 0x1eff89) return;
    hr = (int)0x88960003;
  }
  *param_1 = hr;
}
