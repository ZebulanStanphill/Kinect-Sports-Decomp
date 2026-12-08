extern int fn_82F02778(int, int);
extern int fn_82F11418(int);

void fn_82E953A0(int param_1, int w, int h)
{
  int hw, hh, a, b, t, m;
  hw = w >> 1;
  hh = h >> 1;
  *(int *)(param_1 + 0x548) = w;
  *(int *)(param_1 + 0x550) = h;
  *(int *)(param_1 + 0x330) = w;
  *(int *)(param_1 + 0x554) = hw;
  *(int *)(param_1 + 0x55c) = hh;
  *(int *)(param_1 + 0x334) = hw;
  *(int *)(param_1 + 0x338) = h;
  *(int *)(param_1 + 0x33c) = hh;
  if (*(int *)(param_1 + 0xa0c) != 0) {
    a = (*(int *)(param_1 + 0x31c) + 1) >> 1;
    b = (*(int *)(param_1 + 0x320) + 1) >> 1;
    *(int *)(param_1 + 0x334) = a;
    *(int *)(param_1 + 0x33c) = b;
    *(int *)(param_1 + 0x330) = a << 1;
    *(int *)(param_1 + 0x338) = b << 1;
  }
  *(int *)(param_1 + 0x560) = w * h;
  *(int *)(param_1 + 0x54c) = *(int *)(param_1 + 0x330) + 0x20;
  *(int *)(param_1 + 0x558) = *(int *)(param_1 + 0x334) + 0x10;
  if (w != *(int *)(param_1 + 0x31c) || h != *(int *)(param_1 + 0x320)) {
    t = 0;
  } else {
    t = 1;
  }
  m = w >> 4;
  *(int *)(param_1 + 0x340) = t;
  *(int *)(param_1 + 0x2d0) = m;
  a = 0x1800;
  if (m * 0x600 >= 0x1800) {
    a = m * 0x600;
  }
  b = hw + 0x20;
  *(int *)(param_1 + 0x1a4c) = a;
  *(int *)(param_1 + 0x568) = b;
  *(int *)(param_1 + 0x2d4) = h >> 4;
  *(int *)(param_1 + 0x564) = w + 0x40;
  *(int *)(param_1 + 0x2d8) = (h >> 4) * m;
  *(int *)(param_1 + 0x2dc) = m - 1;
  *(int *)(param_1 + 0x56c) = h + 0x40;
  *(int *)(param_1 + 0x580) = b * 8;
  *(int *)(param_1 + 0x57c) = (w + 0x40) << 4;
  *(int *)(param_1 + 0x578) = (hw + 0x21) * 0x10;
  *(int *)(param_1 + 0x570) = hh + 0x20;
  *(int *)(param_1 + 0x584) = b * 0x10;
  *(int *)(param_1 + 0x574) = (w + 0x41) << 5;
  fn_82F02778(param_1, 1);
  if (*(int *)(param_1 + 4) == 8 && *(int *)(param_1 + 0x6d54) != 0 && *(int *)(param_1 + 0x7b38) != 0) {
    fn_82F11418(param_1);
  }
}
