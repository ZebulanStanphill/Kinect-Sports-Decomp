extern void fn_83005690(void *ctx, unsigned int a, unsigned char b, unsigned int c, unsigned int d, unsigned int e, unsigned char f);

#define READ(T, dst) { (dst) = *(T *)(*param_2); *param_2 = *param_2 + sizeof(T); }

int fn_83006458(void *param_1, unsigned char **param_2, int *param_3)
{
  unsigned short uVar3;
  unsigned short n0;
  unsigned int n;
  unsigned int uVar5;
  unsigned char uVar1;
  unsigned int uVar6;
  unsigned int uVar7;
  unsigned int uVar8;
  unsigned char uVar2;

  READ(unsigned short, n0);
  n = n0;
  for (; n != 0; n--) {
    READ(unsigned int, uVar5);
    READ(unsigned char, uVar1);
    READ(unsigned int, uVar6);
    READ(unsigned int, uVar7);
    READ(unsigned int, uVar8);
    READ(unsigned char, uVar2);
    READ(unsigned short, uVar3);
    fn_83005690(param_1, uVar5, uVar1, uVar6, uVar7, uVar8, uVar2);
    *param_2 = *param_2 + uVar3 * 0xc;
    *param_3 = *param_3 - uVar3 * 0xc;
  }
  return 1;
}
