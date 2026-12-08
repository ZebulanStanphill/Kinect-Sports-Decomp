extern int fn_82271780();
extern int fn_82271B78();
extern int fn_82272938();
extern int fn_82279C58();
extern struct { char pad[0x24]; int f24; } lbl_8326B370;

typedef struct {
  unsigned int key;
  int f4;
  char pad8[0x20];
  int f28;
  char pad2c[0x1080];
  int f10ac;
  int pad10b0;
  unsigned int f10b4;
} Rec_822720D8;
typedef struct Node_822720D8 Node_822720D8;
struct Node_822720D8 {
  Node_822720D8 *prev;
  Node_822720D8 *next;
  Rec_822720D8 rec;
};
typedef struct { int pad0[3]; int pad1[1]; } Dummy_822720D8;
typedef struct { char pad[0x1a4]; int f1a4; } Tgt_822720D8;
typedef struct {
  Tgt_822720D8 *tgt;
  char pad4[8];
  int fc;
  char pad10[0x84];
  int f94;
  int f98;
  char pad9c[4];
  int fa0;
  char pada4[4];
  Node_822720D8 *list;
  char padac[8];
  unsigned int fb4;
  unsigned int fb8;
  int fbc;
  int fc0;
  int fc4;
  char padc8[8];
  int fd0;
  char padd4[4];
  unsigned int fd8;
  int fdc;
} Obj_822720D8;

int fn_822720D8(Obj_822720D8 *o)
{
  int ret;
  Node_822720D8 *p;
  Node_822720D8 *h;
  Rec_822720D8 *e;
  char buf[0x10];
  int a;
  int b;
  int found;
  Node_822720D8 *n;

  ret = o->fa0;
  if (o->f98 != 0) {
    h = o->list;
    o->fc = 1;
    o->fb4 = o->fb8;
    p = h;
    if (h != h->prev) {
      do {
        p = p->next;
        e = &p->rec;
        if (p->rec.key == o->fb8) {
          goto got;
        }
      } while (p != h->prev);
    }
    e = &h->next->rec;
got:
    if (e->f4 != 0) {
      a = e->f28;
      b = o->fbc;
      fn_82271B78(o, fn_82279C58(buf, e->f4), b, 1, a);
    }
    o->fc4 = 1;
    o->fd0 = 1;
    o->fc0 = 1;
    if (e->f10b4 != 0 && e->f28 != 0) {
      fn_82272938(o, e->f10b4, e->key);
    } else if (o->tgt != 0) {
      if (o->fd8 != 0) {
        o->fd8 = 0;
        o->tgt->f1a4 = lbl_8326B370.f24;
      }
      o->fdc = 0;
    }
  }
  fn_82271780(o, o->fb4);
  h = o->list;
  if (h->next->rec.key != o->fb4) {
    ret = 4;
set:
    o->f94 = 1;
  } else {
    if (h->next->rec.f10ac != 0) {
      n = h->prev;
      found = 0;
      if (h != n) {
        do {
          h = h->next;
          if (h->rec.f10ac == 0) {
            found = 1;
          }
        } while (h != n);
        if (found != 0) {
          ret = 5;
          goto set;
        }
      }
      ret = 3;
    }
  }
  return ret;
}
