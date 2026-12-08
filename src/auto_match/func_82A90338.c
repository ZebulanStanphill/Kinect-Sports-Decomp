extern char lbl_821CB794[];
extern int lbl_8315FA80;
extern unsigned int lbl_832234AC;
struct Strm;
typedef struct { void *p0; unsigned char (*f4)(struct Strm *); char pad[0x8]; unsigned char (*f10)(struct Strm *, void *, unsigned int, void *); } SVT;
typedef struct Strm { SVT *vt; } Strm;
typedef struct { void *vt; char pad[0x1c]; } R;
typedef struct {
  unsigned int val;
  char pad1[12];
  char blk[0x28];
  char pad2[8];
  R o3;
  R o4;
  R o2;
  R o1;
  unsigned char raw[0x28];
} L;
extern void fn_82A8D250(void *, void *, unsigned int);
extern void fn_82A8C620(void *, unsigned int, unsigned int, void *);
extern void fn_82A8B5F8(R *, unsigned int, unsigned int, unsigned int);
extern unsigned char fn_82A8F4B8(unsigned int *, R *, void *);
extern unsigned char fn_82A8EF40(unsigned int *, R *, void *);
extern unsigned char fn_82A8E9C8(unsigned int *, R *, void *);
typedef struct { char pad[0x5958]; float f5958; } Dummy;
int fn_82A90338(char *p, Strm *s)
{
  L l;
  unsigned int *pa, *pb, *pc, *pd;
  if (s->vt->f4(s) != 0 && s->vt->f10(s, l.raw, 0x28, &l.val) != 0) {
    fn_82A8D250(l.blk, l.raw, 0x28);
    fn_82A8C620(l.blk, 0x120, 0x20, &l.val);
    if (l.val <= *(unsigned int *)(p + 0x5988)) {
      *(unsigned int *)(p + 0x5988) = l.val;
      fn_82A8C620(l.blk, 0, 0x20, p + 0x5964);
      fn_82A8C620(l.blk, 0x20, 0x20, p + 0x5968);
      fn_82A8C620(l.blk, 0x40, 0x20, p + 0x596c);
      fn_82A8C620(l.blk, 0x60, 0x20, p + 0x5970);
      fn_82A8C620(l.blk, 0xa0, 0x20, p + 0x5978);
      fn_82A8C620(l.blk, 0x80, 0x20, p + 0x5974);
      pa = (unsigned int *)(p + 0x597c);
      fn_82A8C620(l.blk, 0xc0, 0x20, pa);
      pb = (unsigned int *)(p + 0x5984);
      fn_82A8C620(l.blk, 0xe0, 0x20, pb);
      pc = (unsigned int *)(p + 0x5980);
      fn_82A8C620(l.blk, 0x100, 0x20, pc);
      if (s->vt->f10(s, *(void **)(p + 0x598c), *(unsigned int *)(p + 0x5988), &l.val) != 0) {
        l.val = 0;
        fn_82A8B5F8(&l.o1, *(unsigned int *)(p + 0x598c), *pa, 0);
        if (fn_82A8F4B8(&l.val, &l.o1, p) != 0) {
          l.o1.vt = lbl_821CB794;
          l.val = 0;
          fn_82A8B5F8(&l.o2, *(unsigned int *)(p + 0x598c), *pc, *pa);
          if (fn_82A8F4B8(&l.val, &l.o2, p + 0x2bec) != 0) {
            l.o2.vt = lbl_821CB794;
            l.val = 0;
            fn_82A8B5F8(&l.o3, *(unsigned int *)(p + 0x598c), *pb, *pc);
            if (fn_82A8EF40(&l.val, &l.o3, p + 0x57d8) != 0) {
              l.o3.vt = lbl_821CB794;
              l.val = 0;
              fn_82A8B5F8(&l.o4, *(unsigned int *)(p + 0x598c), *(unsigned int *)(p + 0x5988), *pb);
              if (fn_82A8E9C8(&l.val, &l.o4, p + 0x591c) != 0) {
                l.o4.vt = lbl_821CB794;
                if (lbl_832234AC >= 2 && lbl_8315FA80 != 1) {
                  float *pf = (float *)(p + 0x5814);
                  int n = 0x48;
                  do {
                    float *q;
                    pf[-0xb2b] = -pf[-0xb2b];
                    pf[-0xb2e] = -pf[-0xb2e];
                    pf[-0xb20] = -pf[-0xb20];
                    pf[-0xb1f] = -pf[-0xb1f];
                    pf[-0xb23] = -pf[-0xb23];
                    pf[-0xb22] = -pf[-0xb22];
                    pf[-0x30] = -pf[-0x30];
                    pf[-0x33] = -pf[-0x33];
                    pf[-0x25] = -pf[-0x25];
                    pf[-0x24] = -pf[-0x24];
                    q = pf - 0x27;
                    pf[-0x28] = -pf[-0x28];
                    pf = pf - 0x27;
                    *pf = -*q;
                    n--;
                  } while (n != 0);
                  pf = (float *)(p + 0x5958);
                  n = 3;
                  do {
                    float *q;
                    pf[-0x23] = -pf[-0x23];
                    pf[-0x26] = -pf[-0x26];
                    pf[-0x18] = -pf[-0x18];
                    pf[-0x17] = -pf[-0x17];
                    q = pf - 0x1a;
                    pf[-0x1b] = -pf[-0x1b];
                    pf = pf - 0x1a;
                    *pf = -*q;
                    n--;
                  } while (n != 0);
                }
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
