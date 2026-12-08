extern void fn_82C06348(void *);
extern void fn_82C0BF28(void *);
extern char lbl_820EC6C8[];
extern float lbl_82002AE0;

void *fn_82C042E8(char *o)
{
  float z, c;
  fn_82C06348(o);
  *(char **)o = lbl_820EC6C8;
  fn_82C0BF28(o + 0x44);
  fn_82C0BF28(o + 0x8c);
  fn_82C0BF28(o + 0xd4);
  *(unsigned __int64 *)(o + 0x120) = 0;
  *(int *)(o + 0x140) = 0;
  *(int *)(o + 0x13c) = 0;
  *(int *)(o + 0x144) = 0;
  z = 0.0f;
  c = lbl_82002AE0;
  *(int *)(o + 0x138) = 0;
  *(float *)(o + 0x150) = z;
  *(float *)(o + 0x154) = c;
  *(unsigned __int64 *)(o + 0x130) = 0;
  *(unsigned __int64 *)(o + 0x128) = 0;
  *(int *)(o + 0x2c) = 0;
  *(int *)(o + 0x30) = 0;
  *(int *)(o + 0x34) = 0;
  *(int *)(o + 0x38) = 0;
  *(int *)(o + 0x3c) = 0;
  *(int *)(o + 0x40) = 0;
  *(int *)(o + 0x148) = 0;
  *(int *)(o + 0x14c) = 0;
  return o;
}
