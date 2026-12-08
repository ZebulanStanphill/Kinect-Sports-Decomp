extern int fn_8267BE38(unsigned int);
extern int fn_8267C488(void *);
extern int fn_8267C4F0(unsigned int);
extern int fn_82770158(void *);
extern int fn_827B5EA8(void *);
extern int fn_827B6118(void *);
extern unsigned int lbl_820151C4;
void fn_82770888(unsigned int *param_1)
{
  char *base = (char *)param_1;
  char *a;
  char *b;
  *param_1 = (unsigned int)&lbl_820151C4;
  fn_827B6118(base + 0x148);
  a = base + 0x100;
  fn_827B5EA8(a + 0x18);
  fn_827B5EA8(a + 8);
  fn_8267BE38(*(unsigned int *)(base + 0xc4));
  fn_8267BE38(*(unsigned int *)(base + 0xb8));
  b = base + 0x94;
  fn_827B5EA8(b + 0x14);
  fn_8267BE38(*(unsigned int *)(base + 0x9c));
  fn_82770158(base + 0x30);
  if (*(unsigned int *)(base + 0x28) != 0) fn_8267C4F0(*(unsigned int *)(base + 0x28));
  if (*(unsigned int *)(base + 0x24) != 0) fn_8267C4F0(*(unsigned int *)(base + 0x24));
  if (*(unsigned int *)(base + 0x20) != 0) fn_8267C4F0(*(unsigned int *)(base + 0x20));
  fn_8267C488(param_1);
}
