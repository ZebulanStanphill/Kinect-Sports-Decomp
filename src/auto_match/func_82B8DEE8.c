typedef unsigned int uint;
extern void fn_82AA6648(void *, void *, uint);
extern uint *fn_82ABE250(int, int, int);
extern uint *fn_82AD6090(uint *, int);
extern void fn_82B8D5B0(int, uint *, int);

void fn_82B8DEE8(int param_1, int param_2)
{
  uint *puVar1;
  uint *puVar6;
  uint *base;
  uint *l;
  uint *p;
  uint uVar9;
  uint *piVar10;
  uint n;
  unsigned char b;
  int ok;
  uint *fl;

  puVar6 = fn_82ABE250(param_1, 8, 0x26);
  puVar6[1] = (uint)puVar6 | 1;
  *puVar6 = (uint)(puVar6 + 1) | 1;
  piVar10 = *(uint **)(param_2 + 0x10);
  piVar10[2] = piVar10[2] | 0x4000000;
  while (1) {
    puVar1 = (uint *)piVar10[0];
    while (1) {
      if (puVar1 != 0) ok = 1; else ok = 0;
      if (!ok) break;
      b = (*puVar1 & 0x40000000) != 0 || (*puVar1 & 0xe000000) != 0;
      if (b) {
        fn_82B8D5B0(param_1, puVar1, 0);
      }
      puVar1 = (uint *)puVar1[1];
    }
    puVar1 = (uint *)piVar10[1];
    while (1) {
      if (puVar1 != 0) ok = 1; else ok = 0;
      if (!ok) break;
      uVar9 = puVar1[4];
      if (uVar9 != 0) {
        b = (*puVar1 & 0x40000000) != 0 || (*puVar1 & 0xe000000) != 0;
        if (b) {
          if ((unsigned char)((*(uint *)(uVar9 + 8) >> 0x1a) & 1) == 0) {
            *(uint *)(uVar9 + 8) = *(uint *)(uVar9 + 8) | 0x4000000;
            if ((puVar6[1] & 1) == 0) {
              base = (uint *)((*puVar6 & 0xfffffffe) - 4);
              if (base != 0 && base[2] + 1 <= base[3]) goto ok;
            }
            base = fn_82AD6090(puVar6, 1);
          ok:
            {
              uint *slot = (uint *)(base + 4) + base[2]++;
              *slot = uVar9;
            }
          }
        }
      }
      puVar1 = (uint *)puVar1[2];
    }
    if (!(puVar6[1] & 1) && puVar6[1] != 0) {
      l = (uint *)(*puVar6 & 0xfffffffe);
      base = l - 1;
      n = l[1];
      piVar10 = (uint *)base[n + 3];
      base[2] = n - 1;
      if (n - 1 == 0) {
        p = (uint *)((uint)base & 0xfffffffe);
        *(uint *)(p[1] & 0xfffffffe) = p[0];
        *(uint *)(p[0] & 0xfffffffe) = p[1];
        fn_82AA6648(puVar6, base, (base[3] + 4) << 2);
      }
    } else {
      fl = (uint *)(param_1 + 0x3cc);
      *puVar6 = fl[1];
      fl[1] = (uint)puVar6;
      return;
    }
  }
}
