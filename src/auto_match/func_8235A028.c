typedef struct Obj_8235A028 Obj_8235A028;

typedef struct Vtbl_8235A028 {
  void *slot0;
  void *slot1;
  void *(*get)(Obj_8235A028 *self);
} Vtbl_8235A028;

struct Obj_8235A028 {
  Vtbl_8235A028 *vt;
};

void **fn_8235A028(void **out, Obj_8235A028 **src) {
  Obj_8235A028 *p = *src;
  void *r;

  if (p != 0) {
    r = p->vt->get(p);
  } else {
    r = 0;
  }
  *out = r;
  return out;
}
