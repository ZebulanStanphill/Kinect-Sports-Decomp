extern float lbl_82131F88[];
typedef struct { int key; unsigned int val; } Ent;

static __forceinline int skip(char *p, int i)
{
  Ent *e;
  if (i <= *(int *)(p + 0x24)) {
    e = (Ent *)(*(char **)(p + 0x1c) + i * 8);
    do {
      if (e->key != -1) break;
      i = i + 1;
      e = e + 1;
    } while (i <= *(int *)(p + 0x24));
  }
  return i;
}

void fn_82DEB130(char *param_1, int *param_2, float *param_3)
{
  unsigned int best;
  int idx;
  Ent *e;
  unsigned int v;

  if ((*(int *)(param_1 + 0x20) & 0x7fffffff) == 0) {
    *param_2 = -1;
    *param_3 = lbl_82131F88[*(unsigned char *)(param_1 + 0x14)];
    return;
  }
  best = 0xff;
  idx = skip(param_1, 0);
  while (idx <= *(int *)(param_1 + 0x24)) {
    e = (Ent *)(*(char **)(param_1 + 0x1c) + idx * 8);
    v = e->val & 0xff;
    if (v < (best & 0xff)) {
      *param_2 = e->key;
      best = v;
    }
    idx = skip(param_1, idx + 1);
  }
  *param_3 = lbl_82131F88[best & 0xff];
}
