
typedef struct Node_828A9A68 {
  struct Node_828A9A68 *next;
  int p4[4];
  struct Obj_828A9A68 *obj;
} Node_828A9A68;
typedef struct List_828A9A68 {
  int p0;
  Node_828A9A68 *head;
} List_828A9A68;
typedef struct Reg_828A9A68 {
  char p0[0x38];
  unsigned key;
} Reg_828A9A68;
typedef struct VT_828A9A68 {
  char p0[0x44];
  unsigned (*getId)(struct Obj_828A9A68 *);
} VT_828A9A68;
typedef struct Obj_828A9A68 {
  VT_828A9A68 *vt;
  char p4[0x30];
  Reg_828A9A68 *reg;
} Obj_828A9A68;
extern void fn_82248B90(Node_828A9A68 **);
extern List_828A9A68 *fn_8288F948(int, int);
extern int fn_828A12E8(int);
extern Obj_828A9A68 *fn_828A99D0(int, unsigned, unsigned);

Obj_828A9A68 *fn_828A9A68(int a, unsigned key, unsigned id) {
  Obj_828A9A68 *r;
  List_828A9A68 *l;
  Node_828A9A68 *it, *hd;
  Obj_828A9A68 *o;
  r = fn_828A99D0(a, key, id);
  if (r != 0)
    return r;
  l = fn_8288F948(fn_828A12E8(a), 2);
  hd = l->head;
  it = hd->next;
  if (it != hd) {
    do {
      o = it->obj;
      if (o->vt->getId(o) == id && o->reg->key == key)
        return o;
      fn_82248B90(&it);
    } while (it != l->head);
  }
  return 0;
}
