typedef struct Vt_82E46C98 { char pad[0x14]; int (*f14)(void *, int *); } Vt_82E46C98;
typedef struct It_82E46C98 { Vt_82E46C98 *vt; } It_82E46C98;

int fn_82E46C98(int param_1, int *param_2)
{
  It_82E46C98 *piVar1;
  int uVar2;
  int iVar3;
  unsigned int uVar4;
  int iVar5;
  int aiStack_40;

  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = 0;
    aiStack_40 = 0;
    iVar3 = 0;
    uVar4 = 0;
    if (0 < *(unsigned int *)(param_1 + 100)) {
      iVar5 = 0;
      do {
        piVar1 = *(It_82E46C98 **)(*(int *)(param_1 + 0x74) + iVar5);
        uVar2 = piVar1->vt->f14(piVar1, &aiStack_40);
        if (uVar2 < 0) {
          return uVar2;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
        iVar3 = aiStack_40 + iVar3;
      } while (uVar4 < *(unsigned int *)(param_1 + 100));
    }
    *param_2 = iVar3;
  }
  return uVar2;
}
