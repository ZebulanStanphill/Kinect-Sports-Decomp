typedef struct Ent_82C2AEC0 {
  unsigned __int64 off;
  char pad0[0x10];
  int f18;
  unsigned size;
  unsigned f20;
  char pad1[0x8];
  int f2c;
} Ent_82C2AEC0;
typedef struct Range_82C2AEC0 {
  char pad0[0x4];
  unsigned lo;
  __int64 len;
} Range_82C2AEC0;
typedef struct Rp_82C2AEC0 { Range_82C2AEC0 *r; } Rp_82C2AEC0;
typedef struct Lst_82C2AEC0 { char pad[4]; Rp_82C2AEC0 *first; } Lst_82C2AEC0;
typedef struct Core_82C2AEC0 {
  char pad0[0x10];
  Lst_82C2AEC0 * lst;
  char pad1[0x14];
  unsigned __int64 limit;
  void * heap;
} Core_82C2AEC0;
typedef struct Obj_82C2AEC0 {
  char pad0[0x2c];
  Core_82C2AEC0 * core;
} Obj_82C2AEC0;
extern int fn_82C10AD0(void *, int, int, Ent_82C2AEC0 **);
extern int fn_82C10B28(void *, int, Ent_82C2AEC0 **);
extern int fn_82C2A470(Obj_82C2AEC0 *, Ent_82C2AEC0 *);
extern int fn_82C2AA40(Obj_82C2AEC0 *, unsigned __int64, unsigned, Ent_82C2AEC0 *);


void fn_82C2AEC0(Obj_82C2AEC0 *o, unsigned __int64 off, unsigned size, Ent_82C2AEC0 **out)
{
  Core_82C2AEC0 *core = o->core;
  Ent_82C2AEC0 *e = 0;
  int hr;
  if (core->limit > off) {
    hr = -0x7faffff8;
  } else {
    __int64 len = 0;
    unsigned lo = 0;
    Rp_82C2AEC0 *rp = core->lst->first;
    if (rp != 0) {
      Range_82C2AEC0 *r = rp->r;
      len = r->len;
      lo = r->lo;
    }
    if ((unsigned __int64)lo + len < off + size) {
      hr = -0x7fafff2c;
    } else {
      __int64 *q;
      int i;
      hr = fn_82C10AD0(core->heap, 0x1f, 0x30, &e);
      if (hr < 0)
        goto fail;
      q = (__int64 *)e;
      for (i = 6; i != 0; i--)
        *q++ = 0;
      e->off = off;
      e->size = size;
      e->f20 = e->size;
      e->f18 = 0;
      hr = fn_82C10AD0(core->heap, 0x1f, e->size, (Ent_82C2AEC0 **)&e->f2c);
      if (hr < 0 || (hr = fn_82C2A470(o, e)) < 0 || (hr = fn_82C2AA40(o, off, size, e)) < 0)
        goto fail;
      *out = e;
    }
  }
  if ((hr & (int)0x80000000) == 0)
    return;
fail:
  do {
    hr = fn_82C10B28(core->heap, 0x1f, &e);
  } while (hr < 0);
}
