typedef unsigned (*code)();
extern int fn_822315A0();
extern int fn_822B1A68();
extern int fn_823A6A88();
extern unsigned *fn_8265C9E0(int);
extern int lbl_821B52DC[];

void fn_823A0880(unsigned *param_1)
{
  unsigned iVar1;
  unsigned *piVar2;
  unsigned *puVar4;
  unsigned q;
  unsigned old;

  iVar1 = param_1[0x20];
  if (iVar1 != 0) {
    fn_822B1A68(*(unsigned *)(iVar1 + 0x7c), (*(code *)(*param_1 + 8))() + 0xf0);
    piVar2 = *(unsigned **)(*(unsigned *)(iVar1 + 0x7c) + 8);
    (*(code *)(*piVar2 + 0x14))(piVar2, 6);
  }
  q = (*(code *)(*(unsigned *)param_1 + 0x4c))(param_1) + 0x30;
  puVar4 = fn_8265C9E0(0x54);
  if (puVar4 != 0) {
    puVar4[1] = 1;
    *puVar4 = (unsigned)lbl_821B52DC;
    puVar4[2] = 1;
    if (puVar4 + 3 != 0) {
      fn_823A6A88(puVar4 + 3, q);
    }
  } else {
    puVar4 = 0;
  }
  old = param_1[0x23];
  param_1[0x23] = (unsigned)puVar4;
  param_1[0x22] = (unsigned)(puVar4 + 3);
  if (old != 0) {
    fn_822315A0(old);
  }
}
