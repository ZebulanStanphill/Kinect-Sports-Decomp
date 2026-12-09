typedef int (*vfn_t)();
extern int fn_82A40238();
extern int fn_82A40CF0();
extern void *memcpy(void *, const void *, unsigned int);

int fn_82A413D8(int param_1, unsigned int param_2, void *param_3) {
  int *piVar1;
  int hr;
  piVar1 = (int *)(param_1 + 0x2c);
  (*(vfn_t *)(*piVar1 + 8))(piVar1);
  hr = fn_82A40CF0(param_1);
  if (hr >= 0) {
    if (param_2 >= *(unsigned int *)(param_1 + 0x98)) {
      hr = 0x88960001;
    }
    if (hr >= 0) {
      memcpy(param_3,
             (void *)(*(unsigned int *)(param_1 + 0x9c) + param_2 * 0x42c),
             0x42c);
    }
  }
  (*(vfn_t *)(*piVar1 + 0x14))(piVar1);
  fn_82A40238(&hr);
  return hr;
}
