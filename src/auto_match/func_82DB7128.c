typedef unsigned int uint;

typedef struct ProfEntry_82DB7128 {
  const char *name;
  unsigned int time;
  int pad;
} ProfEntry_82DB7128;

typedef struct ProfBuf_82DB7128 {
  int pad0;
  ProfEntry_82DB7128 *cur;
  int pad8;
  ProfEntry_82DB7128 *end;
} ProfBuf_82DB7128;

typedef struct Sub_82DB7128 {
  int pad0[4];
  int active;          /* 0x10 */
  signed char flag;    /* 0x14 */
  char pad15[0x2b];
} Sub_82DB7128;

typedef struct World_82DB7128 {
  char pad[0x1c20];
  Sub_82DB7128 subs[1];
} World_82DB7128;

typedef struct Owner_82DB7128 {
  char pad0[0x80];
  World_82DB7128 *world; /* 0x80 */
  int pad84[2];
  int f8c;              /* 0x8c */
  int f90;              /* 0x90 */
  int busy;             /* 0x94 */
  int pad98;
  unsigned char f9c;    /* 0x9c */
  char pad9d[7];
  int fa4;              /* 0xa4 */
} Owner_82DB7128;

typedef struct Self_82DB7128 {
  int pad0[3];
  Owner_82DB7128 *owner; /* 0xc */
} Self_82DB7128;

typedef struct Node_82DB7128 {
  char pad[0x10];
  signed char c10;
} Node_82DB7128;

typedef struct Ctx_82DB7128 Ctx_82DB7128;
typedef struct Param2_82DB7128 Param2_82DB7128;
typedef struct Obj8_82DB7128 Obj8_82DB7128;

typedef struct Obj8Vt_82DB7128 {
  void *s[6];
  void (*f18)(Obj8_82DB7128 *, Node_82DB7128 *, Node_82DB7128 *, Param2_82DB7128 *, Ctx_82DB7128 *);
} Obj8Vt_82DB7128;

struct Obj8_82DB7128 {
  Obj8Vt_82DB7128 *vt;
};

typedef struct Obj_82DB7128 {
  int pad0[2];
  Obj8_82DB7128 *p8;    /* 0x8 */
  signed char idx;      /* 0xc */
  char padd[3];
  Node_82DB7128 *n10;   /* 0x10 */
  Node_82DB7128 *n14;   /* 0x14 */
} Obj_82DB7128;

typedef struct Body_82DB7128 {
  char pad0[0x10];
  char sub10[0xbc];
  int vcc;              /* 0xcc */
  char padd0[0x18];
  unsigned char type;   /* 0xe8 */
  char pade9[0x63];
  float f14c;           /* 0x14c */
} Body_82DB7128;

typedef struct Slot_82DB7128 {
  int key;
  Body_82DB7128 *body;
} Slot_82DB7128;

typedef struct Table_82DB7128 {
  Slot_82DB7128 *slots;
  int pad;
  int max;
} Table_82DB7128;

typedef struct Item_82DB7128 {
  Obj_82DB7128 *obj;
  int x;
} Item_82DB7128;

typedef struct List_82DB7128 {
  Item_82DB7128 *items;
  int count;
} List_82DB7128;

struct Param2_82DB7128 {
  World_82DB7128 *world; /* 0x0 */
  int pad4[4];
  int active;            /* 0x14 */
  int pad18[18];
  Sub_82DB7128 *sub;     /* 0x60 */
};

struct Ctx_82DB7128 {
  char *cur;            /* 0x0 */
  int val;              /* 0x4 */
  int pad8[2];
  char buf[0x3020];     /* 0x10 */
  float f3030;          /* 0x3030 */
  int pad3034[7];
  float f3050;          /* 0x3050 */
  float f3054;          /* 0x3054 */
  int pad3058[10];
  int i3080;            /* 0x3080 */
};

typedef struct Alloc_82DB7128 Alloc_82DB7128;
typedef struct AllocVt_82DB7128 {
  void *s[4];
  void (*free)(Alloc_82DB7128 *, void *, int, int);
} AllocVt_82DB7128;
struct Alloc_82DB7128 {
  AllocVt_82DB7128 *vt;
};

typedef struct Mgr_82DB7128 {
  int pad[4];
  Alloc_82DB7128 *alloc; /* 0x10 */
} Mgr_82DB7128;

typedef struct Set_82DB7128 {
  int a;
  int b;
  int c;
} Set_82DB7128;

typedef struct Elem_82DB7128 {
  Obj_82DB7128 *obj;
  int val;
} Elem_82DB7128;

typedef struct Arr_82DB7128 {
  Elem_82DB7128 *data;
  int count;
  int cap;
} Arr_82DB7128;

extern void *KeTlsGetValue(unsigned int);
unsigned __int64 __mftb(void);

extern unsigned int lbl_8323B4A0;
extern int lbl_8323B520;
extern const float lbl_82134508;

extern Mgr_82DB7128 *fn_82CE5410(void);
extern void fn_82CEAB00(Set_82DB7128 *, Alloc_82DB7128 *, int);
extern int fn_82CEA280(Set_82DB7128 *, Obj_82DB7128 *, int);
extern void fn_82CEA160(Set_82DB7128 *, Alloc_82DB7128 *, Obj_82DB7128 *, int);
extern void fn_82CE63B0(Alloc_82DB7128 *, Arr_82DB7128 *, int);
extern List_82DB7128 *fn_83089DA8(void *);
extern void fn_82CE4118(Body_82DB7128 *);
extern void fn_82CEA480(Table_82DB7128 *);
extern void fn_82D7D528(Obj_82DB7128 *, Param2_82DB7128 *, Ctx_82DB7128 *, Obj8_82DB7128 *);
extern void fn_82D80C18(Owner_82DB7128 *);
extern void fn_82D80C30(Owner_82DB7128 *);
extern void fn_82CEA4B8(Set_82DB7128 *, Alloc_82DB7128 *);
extern void fn_82BA02A8(Set_82DB7128 *);

static __forceinline Alloc_82DB7128 *getAlloc_82DB7128(void)
{
  return fn_82CE5410()->alloc;
}

static __forceinline int nextValid_82DB7128(Table_82DB7128 *t, int i)
{
  if (i <= t->max) {
    Slot_82DB7128 *p = &t->slots[i];
    do {
      if (p->key != -1) break;
      i++;
      p++;
    } while (i <= t->max);
  }
  return i;
}

void fn_82DB7128(Self_82DB7128 *self, Param2_82DB7128 *p2, Table_82DB7128 *tbl)
{
  ProfBuf_82DB7128 *pb;
  ProfEntry_82DB7128 *pe;
  Set_82DB7128 s;
  Arr_82DB7128 arr;
  Ctx_82DB7128 ctx;
  Owner_82DB7128 *ow;
  Mgr_82DB7128 *m;
  Alloc_82DB7128 *a;
  int i;
  int j;
  int n;
  int k;

  pb = (ProfBuf_82DB7128 *)KeTlsGetValue(lbl_8323B4A0);
  pe = pb->cur;
  if (pe < pb->end) {
    pe->name = "TtRecollide PSI";
    pe->time = (unsigned int)__mftb();
    pb->cur = pe + 1;
  }
  self->owner->busy++;
  s.a = 0;
  s.b = 0;
  s.c = -1;
  fn_82CEAB00(&s, getAlloc_82DB7128(), 0);
  arr.data = 0;
  arr.count = 0;
  arr.cap = (int)0x80000000;
  for (i = nextValid_82DB7128(tbl, 0); i <= tbl->max; i = nextValid_82DB7128(tbl, i + 1)) {
    Body_82DB7128 *b = tbl->slots[i].body;
    List_82DB7128 *l = fn_83089DA8(b->sub10);
    n = l->count;
    for (j = 0; j < n; j++) {
      Obj_82DB7128 *o = l->items[j].obj;
      if (fn_82CEA280(&s, o, 0) == 0) {
        Sub_82DB7128 *sub = &self->owner->world->subs[o->idx];
        unsigned char z = b->f14c == 0.0f;
        int active = sub->active;
        signed char flag = sub->flag;
        if (active == 0 || (flag != 0 && z)) {
          Elem_82DB7128 *e;
          int v = b->vcc;
          if (b->type == 5) {
            Node_82DB7128 *na = o->n10;
            Node_82DB7128 *nb = o->n14;
            v = ((Body_82DB7128 *)((na->c10 + (int)na) ^ (nb->c10 + (int)nb) ^ (int)b))->vcc;
          }
          fn_82CEA160(&s, getAlloc_82DB7128(), o, 0);
          m = fn_82CE5410();
          if (arr.count == (arr.cap & 0x3fffffff)) {
            fn_82CE63B0(m->alloc, &arr, 8);
          }
          e = &arr.data[arr.count++];
          e->obj = o;
          e->val = v;
        }
      }
    }
    fn_82CE4118(b);
  }
  fn_82CEA480(tbl);
  for (k = 0; k < arr.count; k++) {
    Elem_82DB7128 *e;
    Obj_82DB7128 *o;
    Sub_82DB7128 *sub;
    e = &arr.data[k];
    o = e->obj;
    ctx.f3050 = 0.0f;
    ctx.f3054 = 0.0f;
    ctx.cur = ctx.buf;
    ctx.f3030 = lbl_82134508;
    ctx.i3080 = 0;
    ctx.val = e->val;
    sub = &p2->world->subs[o->idx];
    p2->sub = sub;
    p2->active = sub->active;
    fn_82D7D528(o, p2, &ctx, o->p8);
    if (lbl_8323B520 == 1) break;
    if (ctx.cur != ctx.buf) {
      o->p8->vt->f18(o->p8, o->n10, o->n14, p2, &ctx);
    }
  }
  ow = self->owner;
  if (--ow->busy == 0 && ow->f9c == 0) {
    if (ow->f8c != 0) {
      fn_82D80C18(ow);
    }
    if (ow->fa4 == 1 && ow->f90 != 0) {
      fn_82D80C30(ow);
    }
  }
  pb = (ProfBuf_82DB7128 *)KeTlsGetValue(lbl_8323B4A0);
  pe = pb->cur;
  if (pe < pb->end) {
    pe->name = "Et";
    pe->time = (unsigned int)__mftb();
    pb->cur = pe + 1;
  }
  a = getAlloc_82DB7128();
  arr.count = 0;
  if ((arr.cap & (int)0x80000000) == 0) {
    a->vt->free(a, arr.data, arr.cap & 0x3fffffff, 8);
  }
  arr.data = 0;
  arr.cap = (int)0x80000000;
  fn_82CEA4B8(&s, getAlloc_82DB7128());
  fn_82BA02A8(&s);
}
