typedef struct Ent_825932A8 { unsigned short id; char rest[0x42]; } Ent_825932A8;
typedef struct Tbl_825932A8 { int count; Ent_825932A8 ents[1]; } Tbl_825932A8;
typedef struct Mid_825932A8 { char pad[0x10]; Tbl_825932A8 *tbl; } Mid_825932A8;
typedef struct Res_825932A8 { char pad[0x10]; Mid_825932A8 *mid; } Res_825932A8;
struct Sub_825932A8;
typedef struct Vt_825932A8 {
  void *slots[7];
  Res_825932A8 *(*f1c)(struct Sub_825932A8 *self);
} Vt_825932A8;
typedef struct Sub_825932A8 { Vt_825932A8 *vt; } Sub_825932A8;
typedef struct Obj_825932A8 {
  char pad[0x8c0];
  Sub_825932A8 *sub;
} Obj_825932A8;

Ent_825932A8 *fn_825932A8(Obj_825932A8 *o, unsigned short id)
{
  Res_825932A8 *r;
  Sub_825932A8 *s = o->sub;
  Tbl_825932A8 *t;
  Ent_825932A8 *e;
  Ent_825932A8 *end;
  r = s ? s->vt->f1c(s) : 0;
  if (r == 0)
    t = 0;
  else
    t = r->mid->tbl;
  if (t != 0) {
    e = t->ents;
    end = e + t->count;
    for (; e < end; e++) {
      if (e->id == id)
        break;
    }
    return e < end ? e : 0;
  }
  return 0;
}
