extern int fn_82E2F3F8(int, unsigned int, void **);
extern void fn_82E50CB8(int);
extern void fn_82E50F10(int);

typedef struct VT_82E2F598 {
  int pad0;
  void (*addref)(void *);
  char pad8[0x80];
  unsigned short (*get88)(void *);
} VT_82E2F598;

typedef struct Obj_82E2F598 {
  VT_82E2F598 *vt;
} Obj_82E2F598;

int fn_82E2F598(int param_1, unsigned int param_2, unsigned short *param_3,
                Obj_82E2F598 **param_4) {
  int hr;
  Obj_82E2F598 *obj;
  int ok;

  hr = 0;
  obj = 0;
  if (*(unsigned int *)(param_1 + 0xfc) <= param_2) {
    return 0xc00d36bf;
  }
  fn_82E50CB8(param_1 + 0x54);
  if (param_4 != 0) {
    *param_4 = 0;
  }
  ok = fn_82E2F3F8(param_1 + 0x94, param_2, (void **)&obj);
  if (ok == 0) {
    hr = 0xc00d36bf;
  } else {
    Obj_82E2F598 *o = obj;
    if (param_3 != 0) {
      *param_3 = o->vt->get88(o);
    }
    if (param_4 != 0) {
      *param_4 = o;
      o->vt->addref(o);
    }
  }
  fn_82E50F10(param_1 + 0x54);
  return hr;
}
