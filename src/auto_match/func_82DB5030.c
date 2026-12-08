typedef struct Node_82DB5030 { char pad0[0xcc]; int id; char pad1[0x18]; unsigned char kind; } Node_82DB5030;
typedef struct Lsn_82DB5030 Lsn_82DB5030;
typedef struct LsnVt_82DB5030 { void *s[8]; void (*f20)(Lsn_82DB5030 *, int, void *); } LsnVt_82DB5030;
struct Lsn_82DB5030 { LsnVt_82DB5030 *vt; };
typedef struct Entry_82DB5030 {
  unsigned __int64 q0;
  int pad8;
  Node_82DB5030 *a;
  Node_82DB5030 *b;
  Lsn_82DB5030 *l;
  char data[0x58];
} Entry_82DB5030;
typedef struct Obj_82DB5030 { char pad[0x30]; int entries; int count; } Obj_82DB5030;
typedef struct Blk_82DB5030 { unsigned __int64 v[14]; } Blk_82DB5030;
typedef struct Ctx_82DB5030 { int a; int b; int limit; } Ctx_82DB5030;
typedef struct Sys_82DB5030 { char pad[0x10]; void *h; } Sys_82DB5030;
extern void fn_825A4488(Ctx_82DB5030 *, int);
extern void fn_82BA02A8(Ctx_82DB5030 *);
extern Sys_82DB5030 *fn_82CE5410(void);
extern void fn_82CEA160(Ctx_82DB5030 *, void *, int, int);
extern int fn_82CEA220(Ctx_82DB5030 *, Node_82DB5030 *);
extern void fn_82CEA4B8(Ctx_82DB5030 *, void *);

void fn_82DB5030(Obj_82DB5030 *o, int *ids, int n)
{
  Ctx_82DB5030 c;
  int i;
  int *p;
  int id;
  int k;
  int off;
  unsigned __int64 *d;
  int diff;
  Sys_82DB5030 *s;

  if (o->count != 0) {
    fn_825A4488(&c, n);
    if (n > 0) {
      p = ids - 1;
      do {
        p = p + 1;
        id = *p;
        s = fn_82CE5410();
        fn_82CEA160(&c, s->h, id, 0);
        n = n - 1;
      } while (n != 0);
    }
    i = 0;
    if (o->count > 0) {
      off = 0;
      do {
        Entry_82DB5030 *e = (Entry_82DB5030 *)(off + o->entries);
        int d1 = fn_82CEA220(&c, e->a);
        int d2 = fn_82CEA220(&c, e->b);
        if (d1 <= c.limit || d2 <= c.limit) {
          Node_82DB5030 *nd = e->a;
          if (nd->kind == 5) {
            nd = e->b;
          }
          e->l->vt->f20(e->l, nd->id, e->data);
          o->count = o->count - 1;
          if (o->count != i) {
            d = (unsigned __int64 *)(off + o->entries);
            diff = (o->count * 0x70 + o->entries) - (int)d;
            for (k = 14; k != 0; k--) {
              *d = *(unsigned __int64 *)((int)d + diff);
              d = d + 1;
            }
          }
          i = i - 1;
          off = off - 0x70;
        }
        i = i + 1;
        off = off + 0x70;
      } while (i < o->count);
    }
    s = fn_82CE5410();
    fn_82CEA4B8(&c, s->h);
    fn_82BA02A8(&c);
  }
}
