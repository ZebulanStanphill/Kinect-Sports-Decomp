extern void fn_82522ED8(int *);
typedef void (*Del_824F2EA8)(int *, int);
int fn_824F2EA8(int param_1, unsigned int *param_2)
{
  int *piVar2;
  int *piVar3;
  piVar3 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    do {
      if (**(unsigned int **)(*piVar3 + 4) == *param_2) {
        if (piVar2 != (int *)0x0) {
LAB_824f2f48:
          piVar2[1] = piVar3[1];
        } else {
          *(int *)(param_1 + 0xc) = piVar3[1];
        }
        goto LAB_824f2f5c;
      }
      piVar2 = piVar3;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = *(int **)(param_1 + 0x10);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    do {
      if (**(unsigned int **)(*piVar3 + 4) == *param_2) goto FOUND2;
      piVar2 = piVar3;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
  }
  return 0;
FOUND2:
  if (piVar2 != (int *)0x0) goto LAB_824f2f48;
  *(int *)(param_1 + 0x10) = piVar3[1];
LAB_824f2f5c:
  piVar2 = (int *)*piVar3;
  if (piVar2 != (int *)0x0) {
    ((Del_824F2EA8)*(int *)(*piVar2 + 0xc))(piVar2, 1);
  }
  fn_82522ED8(piVar3);
  return 1;
}
