typedef struct Settings_828375E8 {
  int items[0x10];
  float weights[0x2b];
  int count;
  int b;
  int c;
  int pad[2];
  int flag;
  int enabled;
} Settings_828375E8;
extern Settings_828375E8 lbl_8320A7B0;
extern void *lbl_8320A898;

extern void fn_8263A1B0(void *device, int a, int b);
extern void fn_8263A508(void *device, int b);
extern void fn_82646018(void *device, int a, int count, int *items, float *weights, float scale, int b);
extern void fn_82646858(void *device, int a);

void fn_828375E8(void)
{
  if (lbl_8320A7B0.enabled != 0) {
    fn_8263A1B0(lbl_8320A898, 0, lbl_8320A7B0.b);
    fn_8263A508(lbl_8320A898, lbl_8320A7B0.c);
    if (lbl_8320A7B0.count != 1) {
      fn_82646018(lbl_8320A898, 0, lbl_8320A7B0.count, lbl_8320A7B0.items, lbl_8320A7B0.weights, 1.0f, 0);
      if (lbl_8320A7B0.flag != 0) {
        fn_82646858(lbl_8320A898, 0);
      }
    }
  }
}
