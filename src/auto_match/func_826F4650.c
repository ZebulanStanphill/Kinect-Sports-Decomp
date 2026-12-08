extern int fn_8267BE38(unsigned int);
extern int fn_8267C4C8(unsigned int);
extern int fn_8267C4F0(unsigned int);
extern int fn_826D6370(unsigned int);
extern int fn_826D6780(void *);
extern int fn_826E54D8(void *);
extern int fn_826E7638(void *);
extern int fn_826E77B0(void *);
extern unsigned int lbl_82005700;
extern unsigned int lbl_8200DB70;
extern unsigned int lbl_8200DB78;

typedef struct DVT_826F4650 { void (*dtor)(void *, int); } DVT_826F4650;
typedef struct D_826F4650 { DVT_826F4650 *vt; } D_826F4650;

void fn_826F4650(unsigned int *param_1)
{
  unsigned int iVar1;
  unsigned int *puVar2;
  int k;
  D_826F4650 *d;
  unsigned int *s;

  d = (D_826F4650 *)param_1[0xad];
  *param_1 = (unsigned int)&lbl_8200DB78;
  param_1[5] = (unsigned int)&lbl_8200DB70;
  if (d != 0) {
    d->vt->dtor(d, 1);
  }
  iVar1 = *(unsigned int *)(param_1[8] + 0x84);
  if (iVar1 != 0) {
    fn_8267C4C8(iVar1);
  }
  s = param_1 + 10;
  fn_826E77B0(s);
  {
    unsigned int *q = param_1 + 8;
    if (*q != 0) {
      fn_8267C4F0(*q);
    }
    *q = 0;
  }
  {
    unsigned int *q = param_1 + 7;
    if (*q != 0) {
      fn_8267C4F0(*q);
    }
    *q = 0;
  }
  fn_826D6370(iVar1);
  if (iVar1 != 0) {
    fn_8267C4F0(iVar1);
  }
  fn_8267BE38(param_1[0xc2]);
  puVar2 = s + 0xb8;
  k = 1;
  do {
    puVar2 = puVar2 - 3;
    fn_8267BE38(*puVar2);
    k = k - 1;
  } while (k >= 0);
  fn_826D6780(s + 0x9c);
  fn_826E7638(s);
  if (param_1[8] != 0) {
    fn_8267C4F0(param_1[8]);
  }
  if (param_1[7] != 0) {
    fn_8267C4F0(param_1[7]);
  }
  param_1[5] = (unsigned int)&lbl_82005700;
  fn_826E54D8(param_1);
}
