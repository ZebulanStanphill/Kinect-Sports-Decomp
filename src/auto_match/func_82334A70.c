typedef struct Q_82334A70 { char pad[0xad0]; float f; char pad2[0x1ec - 0x0 + 0x20 - 0x1ec + 0x0]; } Q_82334A70_unused;
typedef struct Z_82334A70 { char pad[0x24]; int v; } Z_82334A70;
typedef struct Q2_82334A70 {
  char pad[0xd4]; Z_82334A70 *z;
} Q2_82334A70;
typedef struct Pl_82334A70 {
  struct Q3_82334A70 *q;
} Pl_82334A70;
typedef struct Q3_82334A70 {
  char pad[0xd4];
  Z_82334A70 *z;
  char pad2[0xad0 - 0xd8];
  float f;
  float fv;
  int v;
  char pad3[0x2b20 - 0xad4 - 8];
  struct Pl_82334A70 *owner;
} Q3_82334A70;
typedef struct R_82334A70 { char pad[0x92c]; int on; } R_82334A70;
typedef struct S_82334A70 { char pad[0x20]; int v; } S_82334A70;
typedef struct M_82334A70 {
  char pad[0x114]; S_82334A70 *s;
  char pad2[0x238 - 0x118];
  Pl_82334A70 *pl;
  R_82334A70 *r;
  char pad3[0x290 - 0x240];
  int a290;
  int a294;
} M_82334A70;
typedef struct Obj_82334A70 {
  char pad[0xc]; int mode;
  char pad1[0x180 - 0x10]; float t;
  char pad2[0x18c - 0x184]; int f18c;
  char pad3[0x210 - 0x190];
  int a210; int a214;
  char pad4[0x224 - 0x218];
  int state; float hi; float lo;
  M_82334A70 *mgr;
} Obj_82334A70;
extern void fn_8229A000(int);
extern unsigned char fn_822BD338(int, void *);
extern void fn_823353B8(Obj_82334A70 *, Pl_82334A70 *);
extern void fn_823354E0(Obj_82334A70 *, Pl_82334A70 *);
extern float lbl_821CC160;

void fn_82334A70(Obj_82334A70 *param_1)
{
  M_82334A70 *m = param_1->mgr;
  Pl_82334A70 *pl = m->pl;
  float f;
  float fv;
  int v;
  Q3_82334A70 *q;
  if (param_1->f18c == 0) {
    if (m->r->on != 0 && param_1->mode == 0) {
      q = (Q3_82334A70 *)pl->q;
      f = param_1->t - q->f;
      if (param_1->lo <= f && param_1->hi > f && pl == q->owner) {
        fn_8229A000(q->z->v);
      }
    }
    if (param_1->t >= param_1->hi) {
      return;
    }
    m = param_1->mgr;
    if (m->r->on != 0 && param_1->mode == 0) {
      fn_823354E0(param_1, m->pl);
      return;
    }
    m->a290 = 1;
    param_1->mgr->a294 = 1;
    fn_823353B8(param_1, pl);
    param_1->a214 = 0;
    param_1->state = 9;
  }
  else {
    if (fn_822BD338(m->s->v + 4, (char *)param_1 + 0x134) != 0) {
      return;
    }
    param_1->a210 = 0;
    v = 8;
    if (param_1->mode != 1) {
      v = 1;
    }
    param_1->state = v;
  }
  fv = lbl_821CC160;
  param_1->hi = fv;
  param_1->lo = fv;
}
