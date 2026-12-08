extern int fn_829D47B0();
extern int fn_829E18D0();
extern int fn_82A28E60();
extern void *memset(void *, int, unsigned int);
extern unsigned __int64 XamNuiIdentityGetSessionId(void);
extern unsigned int XamGetCurrentTitleId(void);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
typedef struct Slot_829D5298 {
  int state;
  int a;
  int b;
  int c;
  int d;
  int e;
} Slot_829D5298;
typedef struct Big_829D5298 {
  char data[0xd4c0];
  int flag;
  char pad[0xc];
} Big_829D5298;
typedef struct Glob_829D5298 {
  Slot_829D5298 slots[8];
  char pad0[0x24975 - 0xc0];
  unsigned char dirty;
  char pad1[0x24980 - 0x24976];
  int cs[8];
  unsigned titleId;
  char pad2[4];
  unsigned __int64 sessionId;
  Big_829D5298 big[8];
  char pad3[0x8f4cc - 0x249b0 - 8 * 0xd4d0];
  unsigned handle;
  int pad4;
  unsigned flags;
} Glob_829D5298;
extern Glob_829D5298 *lbl_832179FC;

void fn_829D5298(void) {
  Glob_829D5298 *g;
  int *cs;
  unsigned char *dirty;
  Slot_829D5298 *sl;
  Big_829D5298 *b;
  int i;
  int v;
  unsigned n;
  if ((lbl_832179FC->flags & 1U) != 0) {
    g = lbl_832179FC;
    cs = g->cs;
    RtlEnterCriticalSection(cs);
    dirty = &lbl_832179FC->dirty;
    if (*dirty == 0) {
      RtlLeaveCriticalSection(cs);
    } else {
      b = lbl_832179FC->big;
      sl = lbl_832179FC->slots;
      for (i = 8; i != 0; i--) {
        if (sl->state == 2 || sl->state == 1)
          v = 1;
        else
          v = 0;
        b->flag = v;
        if (sl->b == 0)
          memset(b, 0, 0xd4c0);
        b++;
        sl++;
      }
      *dirty = 0;
      RtlLeaveCriticalSection(cs);
      lbl_832179FC->sessionId = XamNuiIdentityGetSessionId();
      lbl_832179FC->titleId = XamGetCurrentTitleId();
      fn_829D47B0(&n, 0xaf000);
      if (n != 0) {
        fn_829E18D0(&lbl_832179FC->titleId, n, 0xaf000);
        fn_82A28E60(lbl_832179FC->handle, 0, n);
      }
    }
  }
}
