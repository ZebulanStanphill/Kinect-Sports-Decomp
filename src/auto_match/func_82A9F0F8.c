extern int fn_82A9EE50(int, int, int);
extern void fn_82936290(void *, int, void *);
extern void fn_82A9A970(int, int, int);

typedef struct E_82A9F0F8 {
  char pad0[0x100];
  int f100;
  char pad1[0x1c8 - 0x104];
  int f1c8, f1cc, f1d0, f1d4;
  int f1d8;
} E_82A9F0F8;
typedef struct Q_82A9F0F8 {
  char pad[0x184];
  int a, b;
  char pad2[0x1dc - 0x18c];
} Q_82A9F0F8;
void fn_82A9F0F8(int param_1, int param_2) {
  E_82A9F0F8 *cur;
  E_82A9F0F8 *prev;

  *(int *)(param_1 + 0x98) = param_2;
  if (*(unsigned short *)(param_1 + 0x9c) >= 1) {
    cur = (E_82A9F0F8 *)fn_82A9EE50(param_1, 0, 0);
    prev = (E_82A9F0F8 *)((char *)cur - 0x1dc);
    fn_82936290(cur, 0x100, prev);
    cur->f100 = prev->f100;
    cur->f1d4 = prev->f1d4;
    cur->f1cc = prev->f1cc;
    cur->f1d0 = prev->f1d0;
    cur->f1c8 = prev->f1c8;
    fn_82A9A970(param_1, *(int *)((char *)prev + 0x184),
                *(int *)((char *)prev + 0x188));
  }
  *(int *)(*(int *)(param_1 + 0x14) * 0x1dc + *(int *)(param_1 + 0x10) - 4) =
      param_2;
  *(short *)(param_1 + 0x9e) = *(short *)(param_1 + 0x9e) + 1;
}
