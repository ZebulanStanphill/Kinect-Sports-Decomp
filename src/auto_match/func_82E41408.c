typedef struct Unk_82E41408 Unk_82E41408;

typedef struct UnkVtbl_82E41408 {
  void *f00;
  unsigned long (*AddRef)(Unk_82E41408 *self);
  unsigned long (*Release)(Unk_82E41408 *self);
  void *f0c;
  void *f10;
  void *f14;
  void *f18;
  void *f1c;
  Unk_82E41408 *(*Next)(Unk_82E41408 *self);
} UnkVtbl_82E41408;

struct Unk_82E41408 {
  UnkVtbl_82E41408 *vt;
};

typedef struct Obj_82E41408 Obj_82E41408;

typedef struct ObjVtbl_82E41408 {
  void *f00;
  void *f04;
  void *f08;
  void *f0c;
  void *f10;
  void *f14;
  void *f18;
  void *f1c;
  int (*GetCount)(Obj_82E41408 *self, unsigned int *count);
} ObjVtbl_82E41408;

struct Obj_82E41408 {
  ObjVtbl_82E41408 *vt;     /* 0x00 */
  int f04;                  /* 0x04 */
  char lock[0x3c];          /* 0x08 */
  unsigned int flags;       /* 0x44 */
  char pad48[0x28];         /* 0x48 */
  unsigned __int64 f70;     /* 0x70 */
  char pad78[0x48];         /* 0x78 */
  char fc0[0xec];           /* 0xc0 */
  char f1ac[4];             /* 0x1ac */
};

extern int fn_82E3BDF8(void *map, void *pos);
extern int fn_82E3BFD8(Obj_82E41408 *p);
extern int fn_82E3C690(void *map, void *pos, void *key, Unk_82E41408 **item);
extern int fn_82E3EC48(Obj_82E41408 *p);
extern int fn_82E40EC8(Obj_82E41408 *p, Unk_82E41408 *item);
extern int fn_82E50CB8(void *lock);
extern int fn_82E50F10(void *lock);
extern void *fn_82E58B58(void *list, Unk_82E41408 *item);
extern int fn_82E58BE8(void *list, Unk_82E41408 **out);
extern int fn_82E6EF40(Unk_82E41408 *item, Unk_82E41408 *obj);

int fn_82E41408(Obj_82E41408 *p, Unk_82E41408 **arr, unsigned int count)
{
  int hr;
  unsigned int i;
  Unk_82E41408 *obj;
  Unk_82E41408 *cur;
  Unk_82E41408 *item;
  struct { int a; int b; } pos;
  unsigned char key[32];

  fn_82E50CB8(&p->lock);
  if (arr == 0) {
    hr = (int)0x80004003;
  } else {
    unsigned int n = 0;
    hr = p->vt->GetCount(p, &n);
    if (hr < 0)
      goto Exit;
    if (n != count) {
      hr = (int)0x80070057;
    } else {
      if ((p->flags & 1) == 0) {
        hr = fn_82E3EC48(p);
        if (hr < 0)
          goto Exit;
        hr = fn_82E40EC8(p, arr[0]);
        if (hr < 0)
          goto Exit;
      } else {
        if (p->f70 > 0) {
          hr = (int)0xC00D4650;
          goto Exit;
        }
        hr = fn_82E3BFD8(p);
        if (hr < 0)
          goto Exit;
        for (i = 0; i < count; i++) {
          if (arr[i] == 0) {
            hr = (int)0x80004003;
            goto Exit;
          }
          if (fn_82E58B58(&p->fc0, arr[i]) == 0) {
            hr = (int)0x8007000E;
            break;
          }
          arr[i]->vt->AddRef(arr[i]);
        }
        if (hr < 0)
          goto Exit;
        obj = 0;
        item = 0;
        pos.a = 0;
        pos.b = 0;
        if (fn_82E3BDF8(&p->f1ac, &pos) == 0)
          goto Exit;
        do {
          do {
            if (fn_82E3C690(&p->f1ac, &pos, key, &item) == 0)
              goto Exit;
            if (fn_82E58BE8(&p->fc0, &obj) == 0)
              goto Exit;
            cur = item;
            hr = fn_82E6EF40(cur, obj);
            if (obj != 0) {
              obj->vt->Release(obj);
              obj = 0;
            }
            if (hr < 0)
              goto Exit;
            cur = cur->vt->Next(cur);
          } while (cur == 0);
          if (fn_82E58BE8(&p->fc0, &obj) == 0)
            goto Exit;
          hr = fn_82E6EF40(cur, obj);
          if (obj != 0) {
            obj->vt->Release(obj);
            obj = 0;
          }
        } while (hr >= 0);
      }
Exit:
      if (hr < 0)
        fn_82E3EC48(p);
    }
  }
  fn_82E50F10(&p->lock);
  return hr;
}
