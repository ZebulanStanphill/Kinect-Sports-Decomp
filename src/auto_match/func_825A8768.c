typedef struct { char pad0[0x2a]; char f2a; char pad1; int f2c; char pad2[0x98 - 0x30]; char *f98; char pad3[0xe8 - 0x9c]; unsigned char st; char pad4[0x200 - 0xe9]; int sub; } Obj_825A8768;
typedef struct { int a; Obj_825A8768 *obj; int b; int c; } E1_825A8768;
typedef struct { char pad[0xd4]; Obj_825A8768 *obj; char rest[0x3f0 - 0xd8]; } E2_825A8768;
typedef struct { char pad[0x744]; E1_825A8768 *b1; E1_825A8768 *e1; char pad2[0x758 - 0x74c]; E2_825A8768 *b2; E2_825A8768 *e2; } Main_825A8768;
extern int fn_825737F0(void *);
extern int fn_82CE4118(void *);
extern int fn_82D89B48(void *, void *);
extern int fn_82D8B6C8(void *, int, int, int);


static char isl(Obj_825A8768 *o) { return o->st == 5 || o->st == 4; }

void fn_825A8768(Main_825A8768 *m)
{
  E1_825A8768 *e;
  E1_825A8768 *end;
  E2_825A8768 *f;
  E2_825A8768 *end2;
  Obj_825A8768 *o;
  char *h;
  char live;
  e = m->b1;
  end = m->e1;
  for (; e < end; e++) {
    if (e->obj != 0) {
      live = isl(e->obj);
      if (!live) {
        fn_82D8B6C8(e->obj, 5, 1, 0);
        e->obj->f2a = 0;
      }
      o = e->obj;
      h = o->f98;
      if (h != 0) {
        fn_82D89B48(o, h + 8);
        o->f98 = 0;
        fn_82CE4118(h);
        fn_825737F0(&o->sub);
      }
      e->obj->f2c = 1;
    }
  }
  f = m->b2;
  end2 = m->e2;
  for (; f < end2; f++) {
    if (f->obj != 0) {
      live = isl(f->obj);
      if (!live) {
        fn_82D8B6C8(f->obj, 5, 1, 0);
        f->obj->f2a = 0;
      }
      o = f->obj;
      h = o->f98;
      if (h != 0) {
        fn_82D89B48(o, h + 8);
        o->f98 = 0;
        fn_82CE4118(h);
        fn_825737F0(&o->sub);
      }
      f->obj->f2c = 1;
    }
  }
}
