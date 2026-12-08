extern unsigned int lbl_820798D0[];
extern void fn_829EAC30(void *);
extern void fn_829EB580(void *);
int fn_829EB688(int *p0)
{
  char *p = (char *)p0;
  fn_829EB580(p + 0x28);
  fn_829EB580(p + 0xac);
//BEGIN
  *(int *)(p + 0x164) = 0;
  *(int *)(p + 0x15c) = 0;
  *(int *)(p + 0x160) = 0;
  *(int *)(p + 0x154) = 0;
  *(int *)(p + 0x184) = 0;
  *(int *)(p + 0x150) = 0;
  *(int *)(p + 0x170) = 0;
  *(int *)(p + 0x174) = 0;
  *(int *)(p + 0x158) = 0;
  *(int *)(p + 0x17c) = 0;
  *(int *)(p + 0x178) = 0;
  *(int *)(p + 0x168) = 0;
  *(int *)(p + 0x18c) = 1;
  *(int *)(p + 0x190) = 0;
  *(int *)(p + 0x194) = 0;
  *(int *)(p + 0x198) = 1;
  *(unsigned **)(p + 0x180) = lbl_820798D0;
  *(int *)(p + 0x19c) = 1;
  *(int *)(p + 0x1a4) = 0;
  *(int *)(p + 0x1a8) = 0;
  *(int *)(p + 0x1ac) = 0;
  *(int *)(p + 0x1b0) = 4;
  *(int *)(p + 0x1a0) = 4;
  *(int *)(p + 0x188) = 2;
  *(int *)(p + 0x1b8) = 0;
  *(int *)(p + 0x1c0) = 1;
  *(int *)(p + 0x1c8) = 0;
  *(int *)(p + 0x1d8) = 0;
  *(int *)(p + 0x1d0) = 1;
  *(int *)(p + 0x1cc) = 1;
  *(int *)(p + 0x16c) = 0;
  *(int *)(p + 0x1dc) = 0;
  *(int *)(p + 0x1e0) = 0;
  *(int *)(p + 0x1e4) = 4;
  *(unsigned **)(p + 0x1b4) = lbl_820798D0;
  *(int *)(p + 0x1d4) = 4;
  *(int *)(p + 0x1bc) = 2;
  *(int *)(p + 0x1c4) = 0;
  *(int *)(p + 0x14c) = 0;
//END
  fn_829EAC30(p);
  return (int)p;
}
