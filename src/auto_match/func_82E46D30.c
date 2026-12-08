extern void *memcpy(void *, const void *, unsigned);
typedef int (*code)();

int fn_82E46D30(unsigned *param_1, unsigned *param_2)
{
  int lVar1;
  unsigned uVar2;
  int iVar3;
  unsigned *piVar4;
  unsigned iStack_60;
  unsigned iStack_5c;
  unsigned uStack_58;
  unsigned uStack_54;
  unsigned uStack_50;
  unsigned auStack_4c;

  if (param_2 == 0) {
    return -0x7ff8ffa9;
  }
  iStack_60 = 0;
  auStack_4c = 0;
  lVar1 = (*(code *)(*param_2 + 0xc))(param_2, &iStack_60, 0, &auStack_4c);
  if (lVar1 >= 0) {
    uStack_54 = 0;
    lVar1 = (*(code *)(*param_2 + 0x1c))(param_2, &uStack_54);
    if (lVar1 >= 0) {
      uStack_58 = 0;
      lVar1 = (*(code *)(*param_1 + 0xb4))(param_1, &uStack_58);
      if (lVar1 >= 0) {
        if (uStack_58 > uStack_54) {
          lVar1 = -0x3ff2c94f;
        } else {
          uVar2 = 0;
          if (param_1[0x19] > 0) {
            iVar3 = 0;
            do {
              piVar4 = (unsigned *)(iVar3 + param_1[0x1d]);
              if (piVar4 == 0 || *piVar4 == 0) {
                lVar1 = -0x7fff0001;
                goto LAB_82e46eb4;
              }
              iStack_5c = 0;
              uStack_50 = 0;
              lVar1 = (*(code *)(*(unsigned *)*piVar4 + 0xc))((unsigned *)*piVar4, &uStack_50, 0, &iStack_5c);
              if (lVar1 < 0) goto LAB_82e46eb4;
              memcpy((void *)iStack_60, (void *)uStack_50, iStack_5c);
              iStack_60 = iStack_5c + iStack_60;
              (*(code *)(*(unsigned *)*piVar4 + 0x10))((unsigned *)*piVar4);
              uVar2 = uVar2 + 1;
              iVar3 = iVar3 + 4;
            } while (uVar2 < param_1[0x19]);
          }
          lVar1 = (*(code *)(*param_2 + 0x18))(param_2, uStack_58);
          if (lVar1 >= 0) goto LAB_82e46ecc;
        }
      }
    }
  }
LAB_82e46eb4:
  (*(code *)(*param_2 + 0x18))(param_2, 0);
LAB_82e46ecc:
  (*(code *)(*param_2 + 0x10))(param_2);
  return lVar1;
}
