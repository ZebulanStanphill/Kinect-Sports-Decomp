extern void *fn_8265C9E0(int);
extern unsigned char fn_8288B760(int *);
extern void fn_828B25C8(int);
extern void fn_828B27A8(int *, int, unsigned int *);
extern unsigned char fn_828B2D18(int, long long *);
extern void fn_828B4640(int, int *);
extern unsigned int fn_828B4A58(void *, int, int *);
extern unsigned int fn_828B52D0(void *, int, int *);

typedef long long (*Get48_828B2AE0)(int *);

void fn_828B2AE0(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  unsigned char bVar3;
  void *uVar4;
  int *piVar6;
  unsigned int auStack_50[2];
  long long auStack_48;

  auStack_48 = (*(Get48_828B2AE0 *)(*param_2 + 0x48))(param_2);
  piVar6 = (int *)(param_1 + 0xc);
  bVar3 = 0;
  piVar1 = (int *)**(int **)(param_1 + 0xc);
  if (piVar1 != *(int **)(param_1 + 0xc)) {
    do {
      iVar2 = piVar1[2];
      if (fn_828B2D18(iVar2, &auStack_48) != 0) {
        bVar3 = 1;
        fn_828B4640(iVar2, param_2);
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*piVar6);
  }
  if (bVar3 == 0) {
    if (fn_8288B760(param_2) != 0) {
      uVar4 = fn_8265C9E0(0x68);
      if (uVar4 != 0) {
        auStack_50[0] = fn_828B52D0(uVar4, param_1, param_2);
        goto Ld;
      }
    }
    else {
      uVar4 = fn_8265C9E0(0x48);
      if (uVar4 != 0) {
        auStack_50[0] = fn_828B4A58(uVar4, param_1, param_2);
        goto Ld;
      }
    }
    auStack_50[0] = 0;
Ld:
    fn_828B27A8(piVar6, *piVar6, auStack_50);
  }
  fn_828B25C8(param_1);
}
