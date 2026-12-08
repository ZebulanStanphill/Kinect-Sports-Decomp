typedef struct Ent_82E0E3D8 { unsigned *ptr; int next; } Ent_82E0E3D8;
typedef struct Vec_82E0E3D8 { Ent_82E0E3D8 *data; char pad[0x8]; char h[1]; } Vec_82E0E3D8;
typedef struct Obj_82E0E3D8 {
  char pad[0x14];
  Vec_82E0E3D8 vec;
} Obj_82E0E3D8;
typedef struct X_82E0E3D8 { char pad[0x10]; int f10; } X_82E0E3D8;
extern X_82E0E3D8 *fn_82CE5410(void);
extern int fn_82CEA280(void *, unsigned, unsigned);
extern void fn_82CEA160(void *, int, unsigned, int);
extern void fn_82E0E240(void *, unsigned, int);
extern int fn_82E1BD60(void *);

void fn_82E0E3D8(Obj_82E0E3D8 *o, unsigned key, unsigned *ent)
{
  unsigned old;
  unsigned none = -1;
  int idx;
  int next;
  Ent_82E0E3D8 *e;
  Vec_82E0E3D8 *v;
  X_82E0E3D8 *x;

  old = *ent;
  if (old != 0 && (idx = fn_82CEA280(o->vec.h, old, none)) != -1) {
    do {
      e = &o->vec.data[idx];
      if (e->ptr == ent) {
        if (key == old) {
          return;
        }
        fn_82E0E240(&o->vec, old, idx);
        break;
      }
      idx = e->next;
    } while (idx != -1);
  }
  if (key != 0) {
    v = &o->vec;
    next = fn_82CEA280(v->h, key, none);
    idx = fn_82E1BD60(v);
    e = &o->vec.data[idx];
    e->ptr = ent;
    e->next = next;
    x = fn_82CE5410();
    fn_82CEA160(v->h, x->f10, key, idx);
  }
  *ent = key;
}
