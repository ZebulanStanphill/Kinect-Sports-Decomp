void fn_8278FA90(int s)
{
  unsigned i = (*(unsigned *)(s + 0x24) + 1) & 7;
  int off = i * 4;
  unsigned __int64 t;
  unsigned c;
  unsigned x;
  *(unsigned *)(s + 0x24) = i;
  t = (unsigned __int64)*(unsigned *)(off + s) * 0x2ab5245e + *(unsigned *)(s + 0x20);
  c = (unsigned)(t >> 32);
  *(unsigned *)(s + 0x20) = c;
  x = (unsigned)t + c;
  if (x < c) {
    x++;
    *(unsigned *)(s + 0x20) = c + 1;
  }
  *(unsigned *)(off + s) = -2 - x;
}
