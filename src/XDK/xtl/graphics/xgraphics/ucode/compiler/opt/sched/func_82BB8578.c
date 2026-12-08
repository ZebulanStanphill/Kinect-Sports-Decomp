typedef struct { unsigned pad22 : 22; unsigned b9 : 1; unsigned pad2 : 2; unsigned b6 : 1; unsigned b5 : 1; unsigned pad3 : 3; unsigned b1 : 1; unsigned pad0 : 1; } Flags_82BB8578;
#define FL(r) ((Flags_82BB8578 *)((r) + 0xe4))
extern int fn_82AB15D0();
extern int fn_82BA0450(int);
extern int fn_82BB53C0(int);
extern int *fn_82BC0088(int, unsigned);
extern char lbl_820E7F98[];

#define FMT "Assertion failed: %s (%s:%u)"
#define PATH "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"

void fn_82BB8578(int *param_1, int param_2)
{
  int n;
  int i;
  int off;
  int v;
  int *p;
  int r;
  int cnt;
  unsigned idx;
  unsigned sh;
  int w;
  int reg;
  int other;
  unsigned fl;
  unsigned char ok;

  n = *(int *)(*(int *)(param_2 + 0x34) + 4);
  i = 0;
  if (0 < n) {
    off = 0;
    do {
      v = *(int *)(param_2 + 0x34);
      if ((unsigned)i < *(unsigned *)(v + 4))
        p = (int *)(*(int *)(v + 8) + off);
      else
        p = fn_82BC0088(v, i);
      if (*(int *)(*p + 8) == 0) {
        v = *(int *)(param_2 + 0x34);
        if ((unsigned)i < *(unsigned *)(v + 4))
          p = (int *)(*(int *)(v + 8) + off);
        else
          p = fn_82BC0088(v, i);
        r = *(int *)*p;
        cnt = *(int *)(r + 0x3c) - 1;
        *(int *)(r + 0x3c) = cnt;
        if (cnt == 0 && (unsigned char)FL(*(int *)(r + 0x28))->b6 != 0) {
          idx = *(unsigned *)(*(int *)(r + 0x28) + 0x38);
          sh = idx & 0x1f;
          w = ((idx >> 5) + 2) * 4;
          if (((*(unsigned *)(w + param_1[0x1d]) >> sh) & 1) == 0) {
            fn_82AB15D0(0, FMT, "active_regs->get(src_reg)", PATH, 0x770);
          }
          *(unsigned *)(w + param_1[0x1d]) = *(unsigned *)(w + param_1[0x1d]) & ~(1 << sh);
        }
      }
      i++;
      off += 4;
    } while (i < n);
  }
  reg = *(int *)(param_2 + 0x28);
  if ((unsigned char)FL(reg)->b9 != 0)
    param_1[0x21] = param_1[0x21] + 1;
  if (*(char *)(param_2 + 0x38) != 0 && 0 < *(int *)(param_2 + 0x3c)) {
    if ((unsigned char)FL(reg)->b9 == 0 ||
        (other = fn_82BA0450(reg), (unsigned char)FL(other)->b5 != 0)) {
      idx = fn_82BB53C0(param_1[0x1d]);
    } else {
      idx = *(unsigned *)(other + 0x38);
      if (((*(unsigned *)(((idx >> 5) + 2) * 4 + param_1[0x1d]) >> (idx & 0x1f)) & 1) != 0) {
        fn_82AB15D0(0, FMT, "!active_regs->get(dst_reg)", PATH, 0x782);
      }
    }
    if ((int)idx < 0 || (int)idx >= *(int *)(*(int *)(*(int *)(param_1[1] + 0xc) + 0x550) + 4)) {
      fn_82AB15D0(0, FMT, "dst_reg >= 0 && dst_reg < the_cfg->context->hardware->max_regs", PATH, 0x787);
    }
    w = ((idx >> 5) + 2) * 4;
    *(unsigned *)(w + param_1[0x1d]) = (1 << (idx & 0x1f)) | *(unsigned *)(w + param_1[0x1d]);
    *(unsigned *)(reg + 0x38) = idx;
    *(int *)(reg + 0x50) = *(int *)(reg + 0x50);
    *(unsigned *)(reg + 0xe4) = *(unsigned *)(reg + 0xe4) | 0x40;
    if ((int)idx > param_1[0x20])
      param_1[0x20] = idx;
    return;
  }
  if (*(int *)(reg + 0x10) == 0 || (unsigned char)FL(reg)->b1 != 0 ||
      lbl_820E7F98[*(int *)(reg + 0x50) * 0xc + 4] == 0)
    ok = 0;
  else
    ok = 1;
  if (!ok)
    return;
  if ((unsigned char)FL(reg)->b6 == 0) {
    v = *(int *)(reg + 0x50);
    w = *(int *)(*param_1 + 0x5f4) + 1;
    *(int *)(*param_1 + 0x5f4) = w;
    *(int *)(reg + 0x38) = w;
    *(int *)(reg + 0x50) = v;
    return;
  }
  w = ((*(unsigned *)(reg + 0x38) >> 5) + 2) * 4;
  *(unsigned *)(w + param_1[0x1d]) = (1 << (*(unsigned *)(reg + 0x38) & 0x1f)) | *(unsigned *)(w + param_1[0x1d]);
}
