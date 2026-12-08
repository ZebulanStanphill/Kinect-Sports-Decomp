struct Self_82DBBDA8;
struct Node_82DBBDA8;
typedef struct Rec_82DBBDA8 {
  struct Self_82DBBDA8 *self;
  struct Node_82DBBDA8 *ends[2];
  int fc;
  int f10;
  unsigned short f14;
  unsigned short f16;
  unsigned short f18;
  unsigned char side;
  unsigned char f1b;
  char *buf;
  unsigned short len;
  unsigned short slot;
  __int64 f28;
} Rec_82DBBDA8;
typedef struct RecArr_82DBBDA8 { Rec_82DBBDA8 *data; unsigned short count; } RecArr_82DBBDA8;
typedef struct Buf_82DBBDA8 { char *base; unsigned int used; } Buf_82DBBDA8;
typedef struct Node_82DBBDA8 {
  char pad[0xac];
  RecArr_82DBBDA8 recs;
  struct Self_82DBBDA8 **refs;
  int nrefs;
  int pbc;
  Buf_82DBBDA8 buf;
} Node_82DBBDA8;
typedef struct Owner_82DBBDA8 {
  char pad[0x1c];
  int count;
  char pad20[5];
  unsigned char state : 2;
  unsigned char rest : 6;
} Owner_82DBBDA8;
typedef struct Self_82DBBDA8 {
  int f0;
  int f4;
  Owner_82DBBDA8 *owner;
  char padc[0x24];
  Rec_82DBBDA8 *rec;
} Self_82DBBDA8;
typedef struct Info_82DBBDA8 { unsigned int a; unsigned int b; unsigned int c; unsigned int d; } Info_82DBBDA8;
extern void fn_82D8E878(Owner_82DBBDA8 *o, Self_82DBBDA8 *s, Info_82DBBDA8 *info);
extern void fn_82CFC058(char *dst, char *src, unsigned int n);
extern void fn_82CE4118(Self_82DBBDA8 *s);

void fn_82DBBDA8(Self_82DBBDA8 *s)
{
  Owner_82DBBDA8 *o = s->owner;
  Rec_82DBBDA8 *r = s->rec;
  Node_82DBBDA8 *n;
  Rec_82DBBDA8 *last;
  Rec_82DBBDA8 *p;
  int off;
  unsigned short slot;
  Self_82DBBDA8 *moved;
  o->state = 1;
  {
    Info_82DBBDA8 info = { r->f14, r->f14, r->f16, r->f18 };
    fn_82D8E878(s->owner, s, &info);
  }
  off = 0;
  o->count--;
  s->owner = 0;
  slot = r->slot;
  n = r->ends[1 - r->side];
  moved = n->refs[n->nrefs - 1];
  n->refs[slot] = moved;
  n->nrefs--;
  moved->rec->slot = slot;
  n = r->ends[r->side];
  if (r->buf != 0) {
    Buf_82DBBDA8 *b = &n->buf;
    char *src = r->buf + r->len;
    off = -r->len;
    fn_82CFC058(r->buf, src, b->used - (unsigned int)src + (unsigned int)b->base);
    b->used -= r->len;
    r->buf = 0;
  }
  s->rec = 0;
  {
    RecArr_82DBBDA8 *ra = &n->recs;
    last = &ra->data[ra->count - 1];
    for (p = r; p < last; p++) {
      *p = p[1];
      p->self->rec = p;
      p->buf = p->buf != 0 ? p->buf + off : 0;
    }
    ra->count--;
  }
  fn_82CE4118(s);
}
