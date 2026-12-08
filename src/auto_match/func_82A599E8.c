extern unsigned int fn_82A40BA8(int *);
extern void fn_82A761F8(void);
extern void fn_82A4F4E0();
extern void fn_82A411B8(int *);

void fn_82A599E8(int *param_1)
{
  int *piVar5;
  int *e;
  unsigned int uVar3;
  int n;

  piVar5 = param_1 + 10;
  n = 0xd;
  do {
    while (*(unsigned int *)piVar5 != 0) {
      e = piVar5 - 10;
      uVar3 = fn_82A40BA8(e + 2);
      fn_82A761F8();
      fn_82A4F4E0(uVar3);
    }
    n--;
    piVar5 += 10;
  } while (n != 0);
  if ((unsigned int)param_1[0x85] != 0) {
    fn_82A4F4E0(param_1[0x85]);
    param_1[0x85] = 0;
  }
  if ((unsigned int)param_1[0x88] != 0) {
    fn_82A4F4E0(param_1[0x88]);
    param_1[0x88] = 0;
  }
  piVar5 = param_1 + 0x84;
  n = 0xc;
  do {
    piVar5 -= 10;
    fn_82A411B8(piVar5);
    n--;
  } while (n >= 0);
}
