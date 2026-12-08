typedef struct Value_824A0720 {
  int a;
  int b;
  union {
    double d;
    unsigned char flag;
  } v;
} Value_824A0720;

extern int *fn_824A09E8(void *map, int *key);
extern void fn_82273CD8(Value_824A0720 *v, int type);
extern void fn_82273C88(Value_824A0720 *v);
extern void fn_82672C20(int obj, const char *name, Value_824A0720 *args,
                        int count);

void fn_824A0720(int param_1, int param_2, int param_3) {
  Value_824A0720 args[2];
  Value_824A0720 *p;
  int id;
  int i;

  id = param_2;
  if (*fn_824A09E8((char *)param_1 + 0x88, &param_2) != param_3) {
    if (*(int *)(param_1 + 0x50) != 0) {
      for (i = 0; i < 2; i++) {
        args[i].a = 0;
        args[i].b = 0;
      }
      fn_82273CD8(&args[0], 3);
      args[0].v.d = (double)id;
      fn_82273CD8(&args[1], 2);
      args[1].v.flag = param_3 != 0;
      fn_82672C20(*(int *)(param_1 + 0x50), "SetFlashing", args, 2);
      p = &args[2];
      i = 1;
      do {
        p--;
        fn_82273C88(p);
        i--;
      } while (i >= 0);
    }
    *fn_824A09E8((char *)param_1 + 0x88, &param_2) = param_3;
  }
}
