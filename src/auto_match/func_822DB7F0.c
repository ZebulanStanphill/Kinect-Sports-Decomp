extern void fn_822315A0(unsigned int p);
extern void fn_8265CA20(void *p);
typedef struct { char pad[0x50]; unsigned int m50; char pad2[0xc]; } E;
int *fn_822DB7F0(int *param_1, unsigned int param_2)
{
  E *b = (E *)*param_1;
  if (b != 0) {
    E *e = (E *)param_1[1]; E *p = b; unsigned int *q = &b->m50;
    if (p != e) { do { if (*q != 0) fn_822315A0(*q); p++; q += 0x18; } while (p != e); }
    fn_8265CA20((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((param_2 & 1) != 0) {
    fn_8265CA20(param_1);
  }
  return param_1;
}
