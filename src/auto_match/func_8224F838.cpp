extern "C" void fn_822315A0(void *rc);

struct Ref_8224F838 {
  void *p;
  void *rc;
  __forceinline ~Ref_8224F838() { if (rc != 0) fn_822315A0(rc); }
};

struct Key_8224F838;
extern "C" unsigned char fn_828B8F58(Key_8224F838 *a, void *b);
extern "C" unsigned char fn_828B8F60(Key_8224F838 *a, void *b);
extern "C" unsigned char fn_828B8F68(Key_8224F838 *a, void *b);
struct Key_8224F838 {
};

struct Element_8224F838 {
  Key_8224F838 *key;
  int value;
};

struct List_8224F838;
struct Access_8224F838;
extern "C" void fn_828C3D70(Access_8224F838 *self, void *src);
extern "C" void fn_828B6380(Access_8224F838 *self);
struct Access_8224F838 {
  int data;
  __forceinline Access_8224F838(void *src) { fn_828C3D70(this, src); }
  __forceinline ~Access_8224F838() { fn_828B6380(this); }
};

struct Iter_8224F838 {
  Element_8224F838 *p;
  Iter_8224F838() {}
};

struct Holder_8224F838 { void *pad[2]; void *list; };
struct Checker_8224F838;
struct CheckerVtbl_8224F838 {
  void *slots[3];
  unsigned char (*IsBusy)(Checker_8224F838 *self);
};
struct Checker_8224F838 { CheckerVtbl_8224F838 *vt; Holder_8224F838 *holder; };

struct Player_8224F838 {
  char pad[8];
  void *state;
  char pad0C[0x18 - 0xc];
  Checker_8224F838 *checker;
  __forceinline void *GetState() { return state; }
};

struct Ctrl_8224F838 {
  char pad[0x38];
  void *anim;
  char pad3C[0x4c - 0x3c];
  int value;
  unsigned char unk50;
  unsigned char active;
};

struct Task_8224F838 {
  int kind;
  unsigned char unk4;
  char pad5[0xc - 5];
  char target[0x4c - 0xc];
  unsigned char hasTarget;
  unsigned char unk4D;
  char pad4E[2];
  int unk50;
  unsigned char unk54;
};

struct Event_8224F838 {
  int kind;
  char pad[0x34 - 4];
  char list[4];
};

struct Self_8224F838 {
  char pad[0x28];
  Event_8224F838 *event;
  Task_8224F838 *task;
  int value;
  int unk34;
  int pad38;
  int count;
  char pad40[0x4c - 0x40];
  float time;
  float limit;
};

struct Owner_8224F838 { char pad[8]; void *id; };
struct Notice_8224F838 { char pad[0x64]; int state; };

extern "C" void *lbl_83297810;
extern "C" void *fn_82511928(void);
extern "C" Ref_8224F838 fn_825138E0(void *mgr, void *id);
extern "C" Ref_8224F838 fn_82522588(const Ref_8224F838 &src);
extern "C" Notice_8224F838 *fn_8225F160(void);
extern "C" unsigned char fn_828AD740(void *state);
extern "C" unsigned int fn_8289F0B8(void *state);
extern "C" unsigned int fn_8289F020(void *state);
extern "C" unsigned char fn_82246A40(Ctrl_8224F838 *ctrl);
extern "C" void fn_822471C8(void *anim, int unk);
extern "C" unsigned char fn_828B62F0(Access_8224F838 *a);
extern "C" List_8224F838 *fn_828C4360(Access_8224F838 *a);
extern "C" void *fn_828B6720(List_8224F838 *l);
extern "C" Iter_8224F838 fn_828B6758(List_8224F838 *l);
extern "C" Iter_8224F838 *fn_828B6768(Iter_8224F838 *out, List_8224F838 *l);
extern "C" void *fn_828A1B60(void *state);
extern "C" void *fn_828A1B70(void *state);
extern "C" void *fn_828A1B80(void *state);
extern "C" void fn_82517A50(void *list, Element_8224F838 *e);
extern "C" void fn_82521120(Task_8224F838 *t);
extern "C" void fn_8251A108(void *target, Event_8224F838 *e);
extern "C" void fn_8224FD10(Self_8224F838 *self);

static __forceinline bool IsA_8224F838(Key_8224F838 *k, Player_8224F838 *pl)
{
  return fn_828B8F60(k, fn_828A1B60(pl->GetState())) != 0;
}

static __forceinline bool IsB_8224F838(Key_8224F838 *k, Player_8224F838 *pl)
{
  return fn_828B8F68(k, fn_828A1B80(pl->GetState())) != 0;
}

static __forceinline bool IsC_8224F838(Key_8224F838 *k, Player_8224F838 *pl)
{
  return fn_828B8F58(k, fn_828A1B70(pl->GetState())) != 0;
}

extern "C" void fn_8224F838(Self_8224F838 *self, float dt)
{
  void *mgr = lbl_83297810;
  void *id = ((Owner_8224F838 *)self->task)->id;
  if (mgr == 0) {
    mgr = fn_82511928();
  }
  Ref_8224F838 player = fn_825138E0(mgr, id);
  Ref_8224F838 ctrl = fn_82522588(player);
  bool runDefault = true;
  Ctrl_8224F838 *c = (Ctrl_8224F838 *)ctrl.p;
  c->value = self->value;
  c->active = 1;
  Notice_8224F838 *n = fn_8225F160();
  if (n != 0) {
    n->state = 2;
  }
  Player_8224F838 *pl = (Player_8224F838 *)player.p;
  if (!fn_828AD740(pl->GetState())) {
    return;
  }
  if (fn_8289F0B8(pl->GetState()) == 2 && fn_82246A40(c)) {
    fn_822471C8(c->anim, 1);
    return;
  }
  if (fn_8289F020(pl->GetState()) != 1) {
    return;
  }
  if ((self->time += dt) < self->limit) {
    return;
  }
  if (pl->checker->vt->IsBusy(pl->checker)) {
    return;
  }
  if (fn_828B62F0(&Access_8224F838(pl->checker->holder->list)) &&
      fn_828B6720(fn_828C4360(&Access_8224F838(pl->checker->holder->list))) != 0) {
    Iter_8224F838 it = fn_828B6758(fn_828C4360(&Access_8224F838(pl->checker->holder->list)));
    while (fn_828B6768(&Iter_8224F838(), fn_828C4360(&Access_8224F838(pl->checker->holder->list)))->p != it.p) {
      Element_8224F838 *e = it.p;
      if (!IsA_8224F838(e->key, pl) && !IsB_8224F838(e->key, pl) && !IsC_8224F838(e->key, pl)) {
        self->event->kind = 3;
        fn_82517A50(self->event->list, e);
        Task_8224F838 *t = self->task;
        Event_8224F838 *ev = self->event;
        int v = self->unk34;
        fn_82521120(t);
        t->kind = v;
        t->unk54 = 1;
        t->unk4 = 1;
        t->unk4D = 0;
        t->unk50 = 0;
        if (ev != 0) {
          t->hasTarget = 1;
          fn_8251A108(t->target, ev);
        } else {
          t->hasTarget = 0;
        }
        runDefault = false;
        self->count++;
        break;
      }
      it.p++;
    }
  }
  if (runDefault) {
    fn_8224FD10(self);
  }
}
