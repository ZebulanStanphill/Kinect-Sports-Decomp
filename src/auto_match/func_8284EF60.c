typedef struct Blob_8284EF60 { unsigned __int64 q[8]; } Blob_8284EF60;
typedef struct Def_8284EF60 { char pad0[0x18]; int *f18; int f1c; int *f20; int f24; char pad28[0x3c]; } Def_8284EF60;
typedef struct Tmpl_8284EF60 { char pad0[8]; int count; Def_8284EF60 *defs; } Tmpl_8284EF60;
typedef struct Inst_8284EF60 { char pad0[0x40]; char sub[0x5c]; int f9c; void *fa0; int fa4; int fa8; int fac; char pad_b0[0x40]; } Inst_8284EF60;
typedef struct Obj_8284EF60 { Tmpl_8284EF60 *tmpl; char *base; Inst_8284EF60 *insts; char pad0c[0x1c]; struct Obj_8284EF60 **kids; int nkids; } Obj_8284EF60;
typedef void (*CB_8284EF60)(Def_8284EF60 *, Obj_8284EF60 *, Inst_8284EF60 *, float, int);
extern void fn_8284E9E0(void);
extern void fn_8280CD18(void *, void *);
extern void fn_8280CB70(void *, void *, void *);
void fn_8284EF60(Obj_8284EF60 *o, float dt)
{
  int i, k, n;
  Tmpl_8284EF60 *t;
  Def_8284EF60 *d;
  CB_8284EF60 cb;
  char *b;
  t = o->tmpl;
  for (i = 0; i < t->count; i++) {
    cb = (CB_8284EF60)o->insts[i].fa0;
    if (cb == 0) cb = (CB_8284EF60)fn_8284E9E0;
    cb(t->defs + i, o, o->insts + i, dt, o->insts[i].f9c);
    t = o->tmpl;
    d = t->defs + i;
    if (d->f1c != 0) {
      b = (char *)(*(int *)d->f18 + (int)o->base);
      fn_8280CD18(o->insts + i, b);
      if (o->insts[i].fac == 0) fn_8280CB70(o->insts[i].sub - 0x0, b, b);
      t = o->tmpl;
      d = t->defs + i;
      for (k = 1; k < d->f1c; k++) {
        *(Blob_8284EF60 *)(d->f18[k] + o->base) = *(Blob_8284EF60 *)b;
        t = o->tmpl;
        d = t->defs + i;
      }
    }
    for (k = 0; k < d->f24; k++) {
      *(char *)(d->f20[k] + o->base) = (char)o->insts[i].fa4;
      t = o->tmpl;
      d = t->defs + i;
    }
  }
  for (i = 0; i < o->nkids; i++) {
    if (o->kids[i] != 0) fn_8284EF60(o->kids[i], dt);
  }
}
