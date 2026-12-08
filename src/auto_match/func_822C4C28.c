typedef int (*VFn_822C4C28)(void *, void *);

typedef struct Sub_822C4C28 {
  char pad[0x90];
  int enabled;
} Sub_822C4C28;

typedef struct Owner_822C4C28 {
  char pad[0x8c0];
  Sub_822C4C28 *sub;
} Owner_822C4C28;

typedef struct Tbl_822C4C28 {
  void **items;
  int pad[3];
  int index;
} Tbl_822C4C28;

typedef struct Target_822C4C28 {
  char pad[0xe0];
  unsigned char active;
} Target_822C4C28;

typedef struct Obj_822C4C28 {
  VFn_822C4C28 *vt;
  int pad04[4];
  Owner_822C4C28 *owner; /* 0x14 */
  int pad18;
  Tbl_822C4C28 *tbl; /* 0x1c */
  int pad20;
  Target_822C4C28 *cur; /* 0x24 */
} Obj_822C4C28;

typedef struct Msg_822C4C28 {
  void *vt;
  Obj_822C4C28 *obj;
  Target_822C4C28 *target;
  unsigned int flag;
} Msg_822C4C28;

typedef struct Mgr_822C4C28 {
  char pad[0x40];
  int state;
} Mgr_822C4C28;

extern Mgr_822C4C28 *fn_8225F160(void);
extern void fn_822ABBF0(void *item, Msg_822C4C28 *msg);
extern char lbl_821ACF84[];

void fn_822C4C28(Obj_822C4C28 *self, Target_822C4C28 *target, int force) {
  Msg_822C4C28 msg;
  unsigned int flag;

  if (force != 0 || (target != 0 && target->active != 0)) {
    flag = (fn_8225F160()->state == 0);
    msg.vt = lbl_821ACF84;
    msg.obj = self;
    msg.target = target;
    msg.flag = flag;
    fn_822ABBF0(self->tbl->items[self->tbl->index], &msg);
    if (self->cur != target) {
      self->cur = target;
      if (target != 0)
        self->owner->sub->enabled = 1;
      else
        self->owner->sub->enabled = 0;
      self->vt[9](self, target);
    }
  }
}
