typedef struct Rec_82483888 {
  int kind; int idx; int c; char data[0x3ec]; unsigned __int64 q; char name[0x1c]; unsigned char flag;
} Rec_82483888;
typedef struct Host_82483888 { char pad[0x48]; char *m48; } Host_82483888;
typedef struct Obj_82483888 { char pad[0xd8]; unsigned char md8; } Obj_82483888;
extern void fn_82486B08(Rec_82483888 *);
extern void fn_82230300(void *, int, int);
extern void *fn_8225C590(void);
extern void fn_8225DA70(void *, char *, Obj_82483888 *, void *);
extern void XMemCpy(void *, void *, int);
extern unsigned char fn_828EA5F8(Obj_82483888 *);
extern unsigned char fn_828EA610(Obj_82483888 *);
extern int fn_823AB478(Obj_82483888 *);
extern unsigned __int64 *fn_828B8F40(Obj_82483888 *);
extern void *fn_82E1DAA0(Obj_82483888 *);
extern void fn_82230218(void *, void *, int, int);

typedef struct Loc_82483888 { char a[16]; char b[32]; Rec_82483888 r; char buf[1000]; } Loc_82483888;

void fn_82483888(Host_82483888 *h, Obj_82483888 *o, int n)
{
  Loc_82483888 l;
  unsigned __int64 *qp;
  void *w;
  fn_82486B08(&l.r);
  fn_82230300(l.b, 0, 0);
  w = fn_8225C590();
  fn_8225DA70(w, l.buf, o, l.a);
  XMemCpy(l.r.data, l.buf, 1000);
  if (fn_828EA5F8(o) == 0) {
    l.r.kind = 3;
  } else if (o->md8 == 0 && fn_828EA610(o) == 0) {
    l.r.kind = 0;
  } else {
    l.r.kind = 1;
  }
  if (fn_828EA5F8(o) != 0) {
    l.r.idx = fn_823AB478(o);
  } else {
    l.r.idx = -1;
  }
  l.r.flag = 0;
  l.r.c = -1;
  qp = fn_828B8F40(o);
  l.r.q = *qp;
  fn_82230218(l.r.name, fn_82E1DAA0(o), 0, -1);
  XMemCpy(h->m48 + n * 0x420 + 0x838, &l.r, 0x420);
  fn_82230300(l.b, 1, 0);
  fn_82230300(l.r.name, 1, 0);
}
