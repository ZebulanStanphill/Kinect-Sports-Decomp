typedef struct Sp_82374658 { struct Itf_82374658 *px; int *rep; } Sp_82374658;
typedef struct Itf_82374658 { struct { char pad[0x28]; int (*f28)(struct Itf_82374658 *); } *vt; } Itf_82374658;
typedef struct Rec_82374658 { Itf_82374658 *x; } Rec_82374658;
typedef struct Item_82374658 {
  struct Item_82374658 **arr;
  char pad4[0xc];
  int idx;
} Item_82374658;
typedef struct Vec_82374658 { Item_82374658 **begin; Item_82374658 **end; } Vec_82374658;
typedef struct Ent_82374658 { void *item; int pad; } Ent_82374658;
typedef struct Gl_82374658 { char pad[0x110]; int f110; } Gl_82374658;
typedef struct Sub_82374658 { char pad[0xc]; struct { char pad[0x58]; int f58; } *f0c; } Sub_82374658;
typedef struct Obj_82374658 {
  char pad0[8];
  Vec_82374658 *vec;
  char pad0c[0x48];
  unsigned f54;
  char pad58[0x54];
  int fac;
  int fb0;
  int fb4;
  char padb8[0x1c];
  Sub_82374658 *fd4;
  char padd8[0xac];
  Ent_82374658 *b184;
  Ent_82374658 *e188;
  char pad18c[0x78];
  int f204;
  float f208;
  char pad20c[4];
  float f210;
  char pad214[0x130];
  int f344;
  char pad348[0x204];
  int f54c;
  char pad550[0x98];
  float f5e8;
  int f5ec;
  int f5f0;
  char pad5f4[0x70];
  void *f664;
  char pad668[0x390];
  int f9f8;
} Obj_82374658;
extern void fn_822315A0(int *);
extern void fn_8229F618(void *);
extern void *fn_822ABA88(void *);
extern void fn_823588D0(Obj_82374658 *);
extern void fn_823598B0(Obj_82374658 *, int);
extern void fn_82359928(Obj_82374658 *, int);
extern void fn_82371B58(Obj_82374658 *);
extern void fn_823739A0(Sp_82374658 *, Obj_82374658 *);
extern void fn_82373B70(Obj_82374658 *);
extern void fn_82374968(Obj_82374658 *);
extern void fn_82375880(Obj_82374658 *);
extern void fn_823760D0(Obj_82374658 *);
extern void fn_82376360(Obj_82374658 *);
extern void fn_82376508(Obj_82374658 *);
extern void fn_82378558(void *, float);
extern void fn_82380548(void *, float);
extern void fn_82384660(int);
extern Gl_82374658 *fn_8249ABC0(void);
extern void fn_8249D980(int, int);
static int ne(Ent_82374658 *a, Ent_82374658 *b) { return a != b; }
int fn_82374658(Obj_82374658 *o, float dt)
{
  unsigned st;
  int flag;
  Ent_82374658 *p;
  int i;
  Sp_82374658 sp;
  fn_823588D0(o);
  fn_82376360(o);
  fn_823760D0(o);
  st = o->f54;
  if (st < 5 || (st > 6 && (st <= 0xa || st > 0xf))) {
    if (o->fac != 1) {
      Gl_82374658 *g = fn_8249ABC0();
      if (o->fb4 != -1) {
        fn_8249D980(g->f110, o->fb4);
        o->fb4 = -1;
      }
      o->fac = 1;
    }
    flag = 1;
  } else {
    fn_823598B0(o, 0);
    flag = 0;
  }
  fn_82359928(o, flag);
  fn_82374968(o);
  o->f208 = o->f208 + dt;
  o->f210 = o->f210 + dt;
  fn_82375880(o);
  {
    Ent_82374658 *e = o->e188;
    for (p = o->b184; ne(p, e); p++) {
      fn_82378558(p->item, dt);
    }
  }
  fn_82373B70(o);
  fn_82384660(o->f54c);
  fn_82380548(o->f664, dt);
  for (i = 0; i < (int)(o->vec->end - o->vec->begin); i++) {
    Item_82374658 *it = o->vec->begin[i];
    int *cnt = &o->f5ec;
    if (i != 0) cnt = &o->f5f0;
    if (*cnt == 0) {
      unsigned j = 0;
      Item_82374658 *r = it->arr[it->idx];
      unsigned n = *(unsigned *)((char *)r + 8);
      if (n != 0) {
        do {
          char *e = fn_822ABA88(r);
          if (*(int *)(e + 0x24) != 0) {
            *cnt = 1;
            break;
          }
          j++;
        } while (j < n);
      }
    }
  }
  o->f5e8 = o->f5e8 + dt;
  fn_823739A0(&sp, o);
  if (sp.px == 0 || sp.px->vt->f28(sp.px) == 0) {
    if (sp.rep != 0) fn_822315A0(sp.rep);
    return 0;
  }
  if (o->f204 == 0) fn_82376508(o);
  o->f344 = 0;
  if (o->fd4->f0c->f58 != 0) fn_8229F618(o->fd4->f0c);
  fn_82371B58(o);
  o->f9f8 = 1;
  if (sp.rep != 0) fn_822315A0(sp.rep);
  return 2;
}
