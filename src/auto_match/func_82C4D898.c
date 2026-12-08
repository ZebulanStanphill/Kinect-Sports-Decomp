extern void fn_82C44AC0(int);
extern void fn_82C44B20(int);
extern int fn_82C46C48(void *, int, int, int, int, int, int);
extern int fn_82C4D410(void *, short *, int);

typedef struct Obj_82C4D898 {
  unsigned long long magic;
  char pad8[0x2d8];
  int f2e0;
} Obj_82C4D898;

int fn_82C4D898(Obj_82C4D898 *param_1, short *param_2, int param_3)
{
  int iVar1;
  int uVar2;

  if (param_1 == 0) {
    return -3;
  }
  if (param_1->magic != 0x1996011419991223ULL) {
    return -3;
  }
  iVar1 = param_1->f2e0;
  if (*(int *)(iVar1 + 0x10) != 0) {
    return -4;
  }
  fn_82C44AC0(iVar1);
  if (param_3 == -1 || param_3 == 0) {
    param_3 = param_3 & 0xff0 | 0xf;
  }
  *(int *)(iVar1 + 0x3d04) = param_3;
  if (*(int *)(iVar1 + 0x3c04) != 0 || *(int *)(iVar1 + 0x3c48) != 0) {
    uVar2 = fn_82C46C48(param_1, 0, 0, *(int *)(iVar1 + 0x3c0c), *(int *)(iVar1 + 0x3c10), param_3, 0);
    *param_2 = 1;
  }
  else {
    uVar2 = fn_82C4D410(param_1, param_2, param_3);
  }
  if (uVar2 == -9) {
    *(int *)(iVar1 + 0xe94) = 1;
  }
  if (*(int *)(iVar1 + 0xe98) != 0) {
    *(int *)(iVar1 + 0xe94) = 1;
    *(int *)(iVar1 + 0xe98) = 0;
  }
  fn_82C44B20(iVar1);
  return uVar2;
}
