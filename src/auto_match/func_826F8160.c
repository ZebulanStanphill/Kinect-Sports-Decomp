typedef struct Tmp_826F8160 { void *ref; char pad[0x48]; int val; } Tmp_826F8160;
typedef struct Obj_826F8160 Obj_826F8160;
typedef struct Vt_826F8160 { void *s[8]; void (*f20)(Obj_826F8160 *, Tmp_826F8160 *); } Vt_826F8160;
struct Obj_826F8160 { Vt_826F8160 *vt; unsigned char flags; unsigned char cached[4]; };
extern void fn_826C6248(Tmp_826F8160 *);
extern void fn_8267C498(void *);

unsigned fn_826F8160(Obj_826F8160 *o)
{
  unsigned r = 0;
  if ((o->flags & 0x80) != 0) {
    r = *(unsigned *)o->cached;
    if (r == 0) {
      Tmp_826F8160 t;
      fn_826C6248(&t);
      o->vt->f20(o, &t);
      r = t.val;
      if (t.ref != 0) {
        fn_8267C498(t.ref);
      }
    }
  }
  return r;
}
