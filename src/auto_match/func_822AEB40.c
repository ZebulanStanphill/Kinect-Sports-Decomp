extern void *memcpy(void *, const void *, unsigned);
void fn_822AEB40(int *self, int idx, void *dest, int **o1, int **o2, int **o3, int *o4, int *o5, int *o6)
{
  int k;
  unsigned char tmp[1000];
  int v;
  k = self[idx + 0x236d];
  if (k == -1) k = idx;
  memcpy(tmp, (char *)self + k * 1000 + 0x128, 1000);
  memcpy(dest, tmp, 1000);
  *o1 = &self[k + 0x2278];
  *o2 = &self[k + 0x229b];
  *o3 = &self[k + 0x22be];
  if (self[k + 0x22e1] != 0 && self[k + 0x2304] == 0) v = 0; else v = 1;
  *o4 = v;
  *o5 = self[k + 0x2327];
  *o6 = self[k + 0x234a];
}
