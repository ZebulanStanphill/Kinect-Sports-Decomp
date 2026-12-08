extern int lbl_83211898;
extern int fn_8287D6D8(void *, int, int *);
extern unsigned char fn_828821A0(int);
extern unsigned char fn_82882218(int);

typedef struct {
  int a[6];
  int v[0x28 / 4];
} Node_8287DAF8;

void fn_8287DAF8(int param_1, int param_2) {
  int key;
  int arg;
  Node_8287DAF8 *it;

  key = *(int *)(param_2 + 0x18);
  if (fn_828821A0(key) == 0 && fn_82882218(key) == 0) {
    arg = key;
    fn_8287D6D8(&it, param_1 + 0xf0, &arg);
    lbl_83211898 = lbl_83211898 + 1;
    {
      int *q = &it->v[0];
      q[10] = q[10] + 1;
    }
    *(int *)(param_1 + 0x28) += 1;
  }
}
