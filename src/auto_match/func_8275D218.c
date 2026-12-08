typedef unsigned int uint;
typedef struct { int x0; int n; } Blk;
int fn_8275D218(int param_1, char *param_2, uint param_3, uint param_4)
{
  Blk *b; uint r;
  if (param_4 < param_3 && (b = *(Blk **)(param_1 + 4)) != 0 &&
      (param_2 - (char *)b) - 8 < b->n &&
      (r = b->n - ((param_2 - (char *)b) + -8), r - param_3 == *(unsigned short *)(param_1 + 8) &&
       (param_4 = r - param_4, param_4 < 0x10000)))
    *(short *)(param_1 + 8) = (short)param_4;
  return 0;
}
