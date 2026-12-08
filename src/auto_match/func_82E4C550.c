extern void fn_82E4BE68(void *, void *, int);
extern void fn_82E867F0(void *, int, int);
extern int fn_82E91590(void *, void *);
extern int fn_82E92218(void *, int, int);
extern void fn_82EC7BB0(void *, int, int, int, double *);
extern double lbl_82005710;
typedef struct V_82E4C550 { unsigned int x; int y; } V;
typedef struct Item_82E4C550 { int f0; int f4; char pad[0x58]; int f60; } Item;
typedef struct Mgr_82E4C550 { char pad[0x10]; int f10; } Mgr;
typedef struct Self_82E4C550 {
  char pad0[0xc]; void *fc; char pad[0x50]; int f60; char pad2[0xa4]; int f108; char pad3[0xc]; int f118;
  char pad4[0x10c]; unsigned char f228; char pad5[7]; Mgr *f230; void *f234; int f238;
} Self;
static __inline void Touch(Self *s, Item *it)
{
  if (it->f60 == 0) {
    fn_82E867F0(s->fc, it->f0, it->f4);
    it->f60 = 1;
  }
}
int fn_82E4C550(Self *s, V a, V b, V c, V d)
{
  int n = s->f108;
  Item *item;
  double d58, d60, d68, d70;
  int v1, v2, v3;
  if (s->f228 != 0) {
    if (d.x != 0) return d.x;
    if (b.y != 0) return 0;
    if (s->f118 == 1) return 0;
    if (n > 0) {
      int r = fn_82E92218(s->f234, s->f238 - n - 2, 0);
      while (r == 3 && n != 0) {
        n = n - 1;
        r = fn_82E92218(s->f234, s->f238 - n - 2, 0);
      }
    }
  }
  if (s->f60 != 0) {
    int cnt;
    d58 = lbl_82005710;
    d60 = lbl_82005710;
    d68 = lbl_82005710;
    d70 = lbl_82005710;
    cnt = s->f230->f10;
    if (cnt != 0 && s->f238 - 1 <= cnt - 1 && fn_82E91590(s->f230, &item) != 0 && item != 0) {
      Touch(s, item);
      v1 = item->f4;
      fn_82E4BE68(s, &item, s->f238 - 2);
      if (item != 0) {
        Touch(s, item);
        v2 = item->f4;
        fn_82E4BE68(s, &item, s->f238 - 3);
        if (item != 0) {
          Touch(s, item);
          v3 = item->f4;
          fn_82EC7BB0(s->fc, v2, v1, 0, &d58);
          fn_82EC7BB0(s->fc, v3, v2, 0, &d60);
          fn_82EC7BB0(s->fc, v3, v1, 0, &d70);
          fn_82EC7BB0(s->fc, v2, v1, v3, &d68);
          n = 0;
          if (d70 + d68 <= d60 + d58) n = 1;
        }
      }
    }
  }
  return n;
}
