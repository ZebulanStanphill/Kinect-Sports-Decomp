struct Obj_82501CC8;
typedef struct Vt_82501CC8 {
  void (*dtor)(void *, int);
} Vt_82501CC8;
typedef struct Del_82501CC8 {
  Vt_82501CC8 *vt;
} Del_82501CC8;
typedef struct Ent_82501CC8 {
  int f0;
  void *f4;
} Ent_82501CC8;
typedef struct Holder_82501CC8 {
  char pad[0x14];
  Ent_82501CC8 *first;
  Ent_82501CC8 *last;
  Ent_82501CC8 *end;
} Holder_82501CC8;
typedef struct Group_82501CC8 {
  Del_82501CC8 *a;
  Del_82501CC8 *b;
  char pad8[8];
  Del_82501CC8 *c[6];
  char pad20[0x18];
} Group_82501CC8;
typedef struct Obj_82501CC8 {
  char pad[0xb64];
  Del_82501CC8 *b64;
  Del_82501CC8 *b68;
  void *b6c;
  char pad2[0xc64 - 0xb70];
  void *c64;
  Del_82501CC8 *c68;
  Del_82501CC8 *c6c;
  char pad3[0xc74 - 0xc70];
  Holder_82501CC8 *c74;
  Del_82501CC8 *c78;
  Del_82501CC8 *c7c;
  Del_82501CC8 *c80;
  Del_82501CC8 *c84;
  Del_82501CC8 *c88;
  Del_82501CC8 *c8c;
  Del_82501CC8 *c90;
  Del_82501CC8 *c94;
  char pad4[0xc9c - 0xc98];
  Del_82501CC8 *c9c;
  char pad5[0xca4 - 0xca0];
  Del_82501CC8 *ca4;
  Del_82501CC8 *ca8;
  Del_82501CC8 *cac;
  char pad6[0xcb8 - 0xcb0];
  Del_82501CC8 *cb8;
  Del_82501CC8 *cbc;
  char pad7[0xcc4 - 0xcc0];
  Group_82501CC8 groups[2];
} Obj_82501CC8;
extern void fn_822315A0(void *);
extern void fn_82522ED8(void *);
extern void fn_8265CA20(void *);

#define DEL(p) do { if ((p) != 0) (p)->vt->dtor((p), 1); } while (0)
#define DELZ(p) do { if ((p) != 0) { (p)->vt->dtor((p), 1); (p) = 0; } } while (0)


void fn_82501CC8(Obj_82501CC8 *o)
{
  Holder_82501CC8 *h;
  Ent_82501CC8 *e, *end;
  int i, j;

  fn_8265CA20(o->b6c);
  DEL(o->b64);
  DEL(o->b68);
  h = o->c74;
  o->b68 = 0;
  if (h != 0) {
    if (h->first != 0) {
      end = h->last;
      for (e = h->first; e != end; e++) {
        if (e->f4 != 0) {
          fn_822315A0(e->f4);
        }
      }
      fn_8265CA20(h->first);
    }
    h->first = 0;
    h->last = 0;
    h->end = 0;
    fn_8265CA20(h);
  }
  o->c74 = 0;
  if (o->c64 != 0) {
    fn_82522ED8(o->c64);
    o->c64 = 0;
  }
  DELZ(o->c6c);
  DELZ(o->c78);
  DELZ(o->c80);
  DELZ(o->c84);
  DELZ(o->c7c);
  DELZ(o->c88);
  DELZ(o->c8c);
  DELZ(o->c90);
  DELZ(o->c94);
  DEL(o->c9c);
  o->c9c = 0;
  DEL(o->ca4);
  o->ca4 = 0;
  DEL(o->cac);
  o->cac = 0;
  o->ca8 = 0;
  DEL(o->cb8);
  o->cb8 = 0;
  DEL(o->cbc);
  o->cbc = 0;
  for (i = 0; i < 2; i++) {
    DEL(o->groups[i].a);
    o->groups[i].a = 0;
    DEL(o->groups[i].b);
    o->groups[i].b = 0;
    for (j = 0; j < 6; j++) {
      DEL(o->groups[i].c[j]);
      o->groups[i].c[j] = 0;
    }
  }
}
