typedef struct Node_82729D40 {
  int f0; int rc; int f8; char pad[0x14 - 0xc]; char *f14; char pad2[0x30 - 0x18]; unsigned f30;
} Node_82729D40;
typedef struct Dev_82729D40 { char pad[0x18]; void *f18; } Dev_82729D40;
typedef struct Ctl_82729D40 { char pad[0x14]; Node_82729D40 *f14; } Ctl_82729D40;
typedef struct In_82729D40 {
  char pad[8]; Dev_82729D40 *f8;
  char pad2[0x108 - 0xc]; unsigned f108;
  char pad3[0x114 - 0x10c]; int f114;
} In_82729D40;
typedef struct Obj_82729D40 { char pad[0xa0]; In_82729D40 *fa0; } Obj_82729D40;
extern void fn_8267C498(void *);
extern int fn_8268F7C0(void *);
extern void fn_82722C50(void *);
extern void fn_82729B90(void *);
extern int fn_8278FDC8(void *);
extern int fn_827912D8(void *);
extern void fn_82796EF8(void *, void *, int, int, int, int, void *);
extern void fn_827A2EC8(void *, char *, int);
extern void fn_827A2F40(void *, int);
extern void fn_827A3A50(void *, int, int);
extern int fn_826BCDE8(void *);
extern char lbl_820E975C[];

void fn_82729D40(Obj_82729D40 *o, char *data, int len)
{
  Node_82729D40 *n;
  if (o->fa0->f114 != 0 && (n = ((Ctl_82729D40 *)o->fa0->f114)->f14) != 0) {
    unsigned cur;
    n->rc = n->rc + 1;
    if (data == 0) {
      data = n->f14;
      len = fn_8278FDC8(&n->f14);
    } else if (len == -1) {
      len = fn_826BCDE8(data);
    }
    if (o->fa0->f108 != 0 && (unsigned)(fn_827912D8(o->fa0->f8) + len) > o->fa0->f108) {
      void *dev = o->fa0->f8;
      unsigned lim = o->fa0->f108;
      len = lim - fn_827912D8(dev);
    }
    cur = n->f30;
    if (cur != fn_8268F7C0((void *)o->fa0->f114)) fn_827A2F40(n, fn_8268F7C0((void *)o->fa0->f114));
    fn_82796EF8(o->fa0->f8, data, n->f30, len, 1, n->f8, o->fa0->f8->f18);
    fn_827A2EC8(n, lbl_820E975C, -1);
    len = n->f30 + len;
    fn_827A2F40(n, len);
    fn_827A3A50((void *)o->fa0->f114, len, 0);
    fn_82722C50(o);
    fn_82729B90(o);
    fn_8267C498(n);
  }
}
