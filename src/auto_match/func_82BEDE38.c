extern int fn_82BE8D50(void *);
extern int fn_82BEDD30(void *, int);
extern int fn_82BF7540(void *, int *, int *);

typedef struct Info_82BEDE38 {
  int pad[3];
  unsigned int fc;
} Info_82BEDE38;

typedef struct Inner_82BEDE38 {
  int pad[4];
  Info_82BEDE38 *info;
} Inner_82BEDE38;

typedef struct Entry_82BEDE38 {
  int pad[3];
  int fc;
  int pad10[2];
  unsigned int f18;
} Entry_82BEDE38;

struct Item_82BEDE38;
typedef struct ItemVT_82BEDE38 {
  int pad[3];
  int (*f0c)(struct Item_82BEDE38 *);
} ItemVT_82BEDE38;

typedef struct Item_82BEDE38 {
  ItemVT_82BEDE38 *vt;
  int pad4;
  int f8;
  int padc;
  int inner;
  void (*cb)(int, void *, int);
  int arg;
} Item_82BEDE38;

struct Obj2_82BEDE38;
typedef struct Obj2VT_82BEDE38 {
  int pad[3];
  int (*f0c)(struct Obj2_82BEDE38 *, Info_82BEDE38 *);
} Obj2VT_82BEDE38;

typedef struct Obj2_82BEDE38 {
  Obj2VT_82BEDE38 *vt;
} Obj2_82BEDE38;

struct Obj_82BEDE38;
typedef struct ObjVT_82BEDE38 {
  int pad[2];
  Obj2_82BEDE38 *(*f08)(struct Obj_82BEDE38 *, int);
} ObjVT_82BEDE38;

typedef struct Obj_82BEDE38 {
  ObjVT_82BEDE38 *vt;
  int pad4[2];
  int map[0x11];
  int f50;
} Obj_82BEDE38;

static __forceinline Info_82BEDE38 *GI(Item_82BEDE38 *it)
{
  Info_82BEDE38 *r;
  if (it->inner == 0) {
    r = 0;
  } else {
    r = ((Inner_82BEDE38 *)it->inner)->info;
  }
  return r;
}

void fn_82BEDE38(Obj_82BEDE38 *o, Item_82BEDE38 *it)
{
  int key;
  Obj2_82BEDE38 *res;
  Info_82BEDE38 *info;
  Entry_82BEDE38 *e;

  if (o->f50 == 2) return;
  if (it == 0) return;
  if (it->cb == 0) return;
  key = it->f8;
  res = 0;
  if (it->vt->f0c(it) != 0) {
    info = GI(it);
    if (info != 0) {
      e = 0;
      if (fn_82BF7540(o->map, &key, (int *)&e) == 0) goto done;
      info = GI(it);
      if (e->f18 == info->fc) {
        res = o->vt->f08(o, e->fc);
        if (res == 0) goto done;
        info = GI(it);
        if (res->vt->f0c(res, info) != 0) goto done;
        fn_82BE8D50(res);
      }
    }
  }
  res = 0;
  fn_82BEDD30(o, key);
done:
  it->cb(key, res, it->arg);
}
