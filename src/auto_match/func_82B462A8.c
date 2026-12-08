typedef struct Node3_82B462A8 { int pad0; int type; int pad8[4]; const char *name; } Node3_82B462A8;
typedef struct Node_82B462A8 { int pad0; int type; int pad8[3]; Node3_82B462A8 *child; } Node_82B462A8;
typedef struct Ent_82B462A8 { int pad[3]; Node_82B462A8 *node; int pad2[6]; } Ent_82B462A8;
typedef struct Obj_82B462A8 {
  int pad0[3];
  Ent_82B462A8 *ents;
  unsigned f10;
  unsigned f14;
  int pad18[4];
  unsigned flags;
  char pad2c[0x258 - 0x2c];
  unsigned f258;
  unsigned f25c;
  unsigned pad260;
  unsigned f264;
} Obj_82B462A8;
extern char lbl_83223E08[];
extern const char *lbl_83160E20[];
extern const char *fn_82B45DE8(void);
extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern int fn_82F6DCE0(char *, int, const char *, unsigned);

const char *fn_82B462A8(Obj_82B462A8 *o, unsigned idx)
{
  Node_82B462A8 *n = o->ents[idx].node;
  unsigned lo;
  if (n != 0 && n->type == 6) {
    Node3_82B462A8 *m = n->child;
    if (m == 0 || m->type != 3) {
      fn_82AA66A8(o, 0x12c1);
    }
    return m->name;
  }
  if ((o->flags & 0x10000) && idx < 0x2d7) {
    return fn_82B45DE8();
  }
  if ((o->flags & 0x40000) && idx >= o->f258 && idx < o->f258 + 0xc) {
    return lbl_83160E20[idx - o->f258];
  }
  lo = o->f25c;
  if (lo != 0 && idx >= lo) {
    unsigned len = o->f14 - o->f25c;
    if (o->f258 > o->f25c) {
      len = o->f258 - lo;
    }
    if (idx < lo + len) {
      fn_82F6DCE0(lbl_83223E08, 100, "switch%u", idx - lo);
      return lbl_83223E08;
    }
  }
  if (o->f264 != 0 && idx == o->f264) {
    return "dbgprint_index";
  }
  return "<unknown>";
}
