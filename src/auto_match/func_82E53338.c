struct Obj_82E53338;
typedef struct ObjVt_82E53338 {
  int (*query)(struct Obj_82E53338 *, const void *iid, void **out);
  void *slots[42];
  void (*destroy)(struct Obj_82E53338 *, int);
} ObjVt_82E53338;
typedef struct Obj_82E53338 {
  ObjVt_82E53338 *vt;
  char pad4[0x4c];
  char name[0xc];
  unsigned short kind;
} Obj_82E53338;
typedef struct Self_82E53338 {
  char pad0[0x50];
  char name[0xc];
  unsigned short kind;
  short pad5e;
  int f60;
  char lock[1];
} Self_82E53338;
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Obj_82E53338 *fn_82E53288(void *mem, int v, int *hr);
extern int fn_82EE21F8(const void *a, void *dst, void *src);
extern int fn_82E52208(Self_82E53338 *self, Obj_82E53338 *o);
extern int fn_82E520C8(Obj_82E53338 *o);
extern int fn_82E518B8(Self_82E53338 *self, Obj_82E53338 *o);
extern char lbl_8202E618[];
extern char lbl_8215466C[];

int fn_82E53338(Self_82E53338 *self, void **out)
{
  int hr = 0;
  int hrc = 0;
  void *mem;
  Obj_82E53338 *o;
  if (out == 0) {
    return 0x80070057;
  }
  *out = 0;
  fn_82E50CB8(self->lock);
  mem = fn_82E50BE8(0x10c, 0, 0, 0, 0);
  if (mem != 0) {
    o = fn_82E53288(mem, self->f60, &hrc);
    hr = hrc;
  } else {
    o = 0;
  }
  if (o == 0) {
    hr = 0x8007000e;
  } else {
    if (hr >= 0) {
      o->kind = self->kind;
      hr = fn_82EE21F8(lbl_8202E618, o->name, self->name);
      if (hr >= 0 && (hr = fn_82E52208(self, o)) >= 0 && (hr = fn_82E520C8(o)) >= 0 &&
          (hr = fn_82E518B8(self, o)) >= 0 && (hr = o->vt->query(o, lbl_8215466C, out)) >= 0) {
        goto done;
      }
    }
    o->vt->destroy(o, 1);
  }
done:
  fn_82E50F10(self->lock);
  return hr;
}
