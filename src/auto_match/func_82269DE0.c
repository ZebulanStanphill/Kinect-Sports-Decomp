extern int fn_82230300();
extern int fn_8225C590();
extern int fn_8225DA18();
extern int fn_82486B08();
extern int fn_82829120();
extern int XMemCpy();

typedef struct VObj_82269DE0 { void **vt; } VObj_82269DE0;
typedef struct Owner_82269DE0 {
  char pad0[0x40];
  unsigned f40;
  char pad44[0xd0 - 0x44];
  unsigned fd0;
  char padd4[0xdc - 0xd4];
  struct Owner_82269DE0 *fdc;
} Ent_82269DE0;
typedef struct Node_82269DE0 { struct Node_82269DE0 *next; int pad4; Ent_82269DE0 *e; } Node_82269DE0;
typedef struct { Node_82269DE0 *next; } Sent_82269DE0;
typedef struct { Sent_82269DE0 *sent; } List_82269DE0;
typedef struct { int first; int second; int pad8; char buf[1000]; char padx[0xc]; char str[0x20]; } Rec_82269DE0;
typedef struct {
  Ent_82269DE0 *begin;
  Ent_82269DE0 *end;
  char pad8[0x2cc - 8];
  List_82269DE0 *f2cc;
  char pad2d0[0x38c - 0x2d0];
  char *f38c;
} Obj_82269DE0;
typedef struct { char pad[0x8c0]; VObj_82269DE0 *f8c0; } Own2_82269DE0;

void fn_82269DE0(Obj_82269DE0 *o, unsigned key)
{
  int ctx;
  Ent_82269DE0 *e;
  int off;
  Node_82269DE0 *p;
  Sent_82269DE0 *sent;
  Ent_82269DE0 *f;
  struct { int it; int k; int padx[2]; Rec_82269DE0 rec; } l;
  char *src;
  int *r;
  ctx = fn_8225C590();
  e = o->begin;
  if (e != o->end) {
    off = 0x420;
    do {
      if (e->f40 != key) {
        sent = o->f2cc->sent;
        for (p = sent->next; (Sent_82269DE0 *)p != sent; p = p->next) {
          f = p->e;
          if (f->f40 == e->f40) goto found;
        }
        f = 0;
found:
        {
          Own2_82269DE0 *ow = (Own2_82269DE0 *)f->fdc;
          fn_82486B08(&l.rec);
          l.rec.first = 0;
          l.rec.second = e->fd0;
          src = (char *)((char *(*)(void *))ow->f8c0->vt[0x64 / 4])(ow->f8c0);
        }
        XMemCpy(l.rec.buf, src, 1000);
        XMemCpy(o->f38c + off + 0x838, &l.rec, 0x420);
        l.k = fn_8225DA18(ctx, e->fd0);
        fn_82829120(&l.it, ctx + 0x48, &l.k);
        r = *(int **)(l.it + 0x10);
        XMemCpy(r, src, 1000);
        r[0x404 / 4] = 1;
        r[0x408 / 4] = 1;
        off += 0x420;
        fn_82230300(l.rec.str, 1, 0);
      }
      e = (Ent_82269DE0 *)((char *)e + 0xe0);
    } while (e != o->end);
  }
}
