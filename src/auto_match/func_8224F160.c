typedef struct Obj_8224F160 {
  void *vt;
  char pad4[0x30];
  void *m34;
  char pad38[0x54];
  void *m8c;
  char pad90[0x5c];
  char mec[0x144 - 0xec];
} Obj_8224F160;
typedef struct Rep_8224F160 {
  void *vt; int uses; int weak;
  Obj_8224F160 obj;
} Rep_8224F160;
typedef struct SP_8224F160 { Obj_8224F160 *p; Rep_8224F160 *rep; } SP_8224F160;
extern void fn_822315A0(void *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_8223BDA8(void *, int);
extern void fn_822405D0(void *, int);
extern void fn_82240688(void *);
extern void *fn_8265C9E0(unsigned);
extern void fn_8288B300(void *, int);
extern char lbl_821970D0[];
extern char lbl_821972AC[];
extern char lbl_82197DF8[];
extern char lbl_821AD588[];

SP_8224F160 *fn_8224F160(SP_8224F160 *sp)
{
  Obj_8224F160 *q;
  Rep_8224F160 *r = (Rep_8224F160 *)fn_8265C9E0(0x150);
  if (r != 0) {
    Obj_8224F160 *o;
    r->uses = 1;
    r->vt = lbl_821AD588;
    r->weak = 1;
    o = &r->obj;
    if (o != 0) {
      fn_8288B300(o, 1);
      o->vt = lbl_82197DF8;
      fn_8223BDA8(&o->m34, 1);
      o->m34 = lbl_821972AC;
      fn_822405D0(&o->m8c, 1);
      o->m8c = lbl_821970D0;
      fn_82240688(o->mec);
    }
  } else {
    r = 0;
  }
  q = &r->obj;
  sp->p = 0;
  sp->rep = 0;
  if (r != 0) {
    if (fn_8223AAC0(r) != 0) {
      if (sp->rep != 0) fn_822315A0(sp->rep);
      sp->rep = r;
      sp->p = q;
    }
    fn_822315A0(r);
  }
  return sp;
}
