extern void *fn_82B7C7B8(void);
extern void *fn_82B7BD28(void *arena, unsigned n);
extern void fn_82B7BEB0(void *arena, void *p);
extern void fn_82B7CA68(void *c);
extern void fn_82B7CD20(void *c);
extern void *fn_82BBBD28(void *p, void *c);
extern void *fn_82BA7868(void *p, int e, void *c);
extern void *fn_82BA3BD8(void *p, int a, int b, void *c);
extern void fn_82BA6F68(void *a, void *b);
extern void fn_82BA7A80(void *p);
extern int fn_82BA7120(int x);
extern void fn_82BA70A8(int x);
extern void fn_82BB4D80(void *p);
extern void fn_82BBB7D8(void *p);
extern void fn_82BBBB18(void *p);
extern void fn_82BA6E60(void *p);
extern void fn_82BBA0B0(void *p);
extern void fn_82BA0358(void *p, int a);
extern void fn_82BB9DD0(void *p);
extern void fn_82BB3E60(void *p);
extern void fn_82BB2520(void *p);
extern void fn_82BB1AF8(void *p);
extern void fn_82BAED58(void *p, void *a, int i);
extern void fn_82BA02A8(void *c, const char *fmt, ...);
extern unsigned char fn_82BA03A0(void *p);
extern unsigned char fn_82BA03B0(void *p);
extern int fn_82BA03A8(void *p);
extern void fn_82BA3ED0(void *p);

#define S(off) (*(const char **)(c + (off)))
typedef struct Fl_82B7CD90 { unsigned f0:23; unsigned b8:1; unsigned x:2; unsigned b5:1; unsigned b4:1; unsigned rest:4; } Fl_82B7CD90;
#define FL ((Fl_82B7CD90 *)(c + 0x858))
#define ROW(off) ((int *)(c + (off)))
#define W(off) (*(int *)(c + (off)))
#define U(off) (*(unsigned *)(c + (off)))
#define B(off) (*(unsigned char *)(c + (off)))
#define OW(p, off) (*(int *)((char *)(p) + (off)))
#define OB(p, off) (*(unsigned char *)((char *)(p) + (off)))
#define OU(p, off) (*(unsigned *)((char *)(p) + (off)))

#define SNAP(base) \
  W((base) + 0) = fn_82BA7120(W(0x5b0)); \
  W((base) + 4) = fn_82BA7120(W(0x5ac)); \
  W((base) + 8) = fn_82BA7120(W(0x5a8)); \
  fn_82BA70A8(W(0x5b0));

void fn_82B7CD90(char *c, char *p2)
{
  char *t;
  int i;
  char *obj;
  char *obj2;
  char *arena;
  char *slot;
  unsigned *out;
  int *ep;
  int e;
  int n;
  void *blk;
  int k;
  t = (char *)fn_82B7C7B8() + 0x858;
  for (k = 0; k < 0x10; k++) {
    OW(t, 0x10) = 0;
    *(unsigned __int64 *)(t + 8) = 0;
    t += 0x18;
    *t = 0;
  }
  arena = (char *)W(0x5a8);
  S(0x884) = "IL2IR";
  S(0x944) = "REPLACE_PHI";
  S(0x95c) = "GLOBAL_ALLOC";
  S(0x98c) = "ASSEMBLY-part1";
  S(0x9a4) = "ASSM_FIN";
  S(0x9bc) = "ASM_KONST";
  S(0xa58) = "REPLACE_PHI";
  S(0xa6c) = "GLOBAL_ALLOC";
  S(0x86c) = "INITIAL_INPUT";
  S(0x8cc) = "BUILD_SSA";
  S(0x8e4) = "PEEPHOLE";
  S(0x8fc) = "BALANCE";
  S(0x914) = "LINKAGE";
  S(0x92c) = "SCHED";
  S(0x974) = "ASSEMBLY";
  S(0x9d4) = "ASSEMBLY-part4";
  S(0x8b4) = "EXPAND";
  S(0x89c) = "CONVERT";
  S(0x9e0) = "INITIAL_INPUT";
  S(0x9f4) = "BUILD_SSA";
  S(0xa08) = "PEEPHOLE";
  S(0xa1c) = "BALANCE";
  S(0xa30) = "LINKAGE";
  S(0xa44) = "SCHED";
  S(0xa80) = "ASSEMBLY";
  blk = fn_82B7BD28(arena, 0x75c);
  *(char **)blk = arena;
  W(0x7e4) = (int)((char *)blk + 4 != 0 ? fn_82BBBD28((char *)blk + 4, c) : 0);
  for (i = OW(p2, 8) - 1; i >= 0; i--) {
    W(0x7f4) = i;
    fn_82B7CA68(c);
    ep = (int *)(p2 + 0xc);
    if (i >= 2) ep = *(int **)(p2 + 0x14);
    e = ep[i];
    arena = (char *)W(0x5b0);
    blk = fn_82B7BD28(arena, 0x4c);
    *(char **)blk = arena;
    obj = (char *)((char *)blk + 4 != 0 ? fn_82BA7868((char *)blk + 4, e, c) : 0);
    arena = (char *)W(0x5ac);
    blk = fn_82B7BD28(arena, 0x884);
    *(char **)blk = arena;
    obj2 = (char *)((char *)blk + 4 != 0 ? fn_82BA3BD8((char *)blk + 4, W(0x7e4), W(0x600), c) : 0);
    fn_82BA6F68(obj2, obj);
    if (obj != 0) {
      fn_82BA7A80(obj);
      fn_82B7BEB0(*(void **)(obj - 4), obj - 4);
    }
    B(0x9f0) = 1;
    SNAP(0x9e4)
    fn_82BB4D80(obj2);
    B(0xa04) = 1;
    SNAP(0x9f8)
    if (FL->b4 != 0) fn_82BBB7D8(obj2);
    if (FL->b5 != 0) fn_82BBBB18(obj2);
    fn_82BA6E60(obj2);
    B(0xa18) = 1;
    SNAP(0xa0c)
    if (FL->b8 != 0) fn_82BBA0B0(obj2);
    B(0xa2c) = 1;
    SNAP(0xa20)
    fn_82BA0358(obj2, W(0x7e4));
    B(0xa40) = 1;
    SNAP(0xa34)
    fn_82BB9DD0(obj2);
    B(0xa54) = 1;
    SNAP(0xa48)
    fn_82BB3E60(obj2);
    B(0xa68) = 1;
    SNAP(0xa5c)
    fn_82BB2520(obj2);
    B(0xa7c) = 1;
    SNAP(0xa70)
    fn_82BB1AF8(obj2);
    fn_82BAED58(obj2, c + 0x604 + i * 4, i);
    B(0xa90) = 1;
    SNAP(0xa84)
    fn_82BA02A8(c, "INFO: %d Registers allocated\n", OW(obj2, 0x820) + 1);
    ROW(0x6a4)[i] = OW(obj2, 0x820) < 0 ? 0 : OW(obj2, 0x820);
    ROW(0x6f4)[i] = OU(obj2, 0x824);
    B(0x7ed) = fn_82BA03A0(obj2) | B(0x7ed);
    B(0x7ee) = fn_82BA03B0(obj2) | B(0x7ee);
    n = (OU(obj2, 0x78) != 0 && OB(obj2, 0x7e) != 0);
    B(0x7e9) = B(0x7e9) | n;
    n = (OU(obj2, 0x78) != 0 && OB(obj2, 0x7d) != 0);
    B(0x7ea) = B(0x7ea) | n;
    B(0x7e8) = (OW(obj2, 0x70) != 0) | B(0x7e8);
    B(0x7eb) = OB(obj2, 0x7c) | B(0x7eb);
    if (fn_82BA03A0(obj2) != 0) W(0x7f0) = fn_82BA03A8(obj2);
    ROW(0x794)[i] = OU(obj2, 0x82c);
    ROW(0x744)[i] = OW(obj2, 0x830) + 1;
    fn_82B7CD20(c);
    fn_82BA3ED0(obj2);
    fn_82B7BEB0(*(void **)(obj2 - 4), obj2 - 4);
    fn_82BA70A8(W(0x5ac));
    fn_82BA70A8(W(0x5b0));
  }
}
