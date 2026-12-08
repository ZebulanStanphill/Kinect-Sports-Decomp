typedef struct VT_822929D0 { void *s[4]; void (*setvol)(struct B_822929D0 *, void *, float); } VT_822929D0;
typedef struct B_822929D0 { VT_822929D0 *vt; } B_822929D0;
extern void *fn_82864988(void *, const char *);
extern void fn_82864898(void *);
extern void fn_82536070(const char *, const char *);
extern unsigned fn_82536CC8(void);
extern void fn_82292828(unsigned, void *);
extern unsigned lbl_8327F874;
extern B_822929D0 **lbl_8327F848;

int *fn_822929D0(int *param_1)
{
  char tmp[32];
  B_822929D0 *b;
  float v;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  fn_82864988(param_1 + 10, "INTER_SCENE_WORKSPACE");
  *(unsigned char *)(param_1 + 0x13) = 0;
  param_1[0x18] = 0;
  param_1[0x14] = 3;
  param_1[0x15] = 1;
  *(float *)(param_1 + 0x17) = 100.0f;
  *(float *)(param_1 + 0x16) = 100.0f;
  fn_82536070("music_frontend_location", "loading_Stadium");
  fn_82536070("stadium_location", "exterior");
  if (lbl_8327F874 == 0) {
    lbl_8327F874 = fn_82536CC8();
  }
  fn_82292828(lbl_8327F874, param_1 + 10);
  v = *(float *)(param_1 + 0x16);
  b = *lbl_8327F848;
  ((VT_822929D0 *)b)->setvol((B_822929D0 *)lbl_8327F848, fn_82864988(tmp, "main_bus_volume_master"), v);
  fn_82864898(tmp);
  return param_1;
}
