typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_825F8620(int, int, int);
extern float lbl_8327F880[];

typedef struct Iface_825F87C0 {
  struct IfaceVt_825F87C0 {
    int pad[1];
    unsigned char (*f4)(struct Iface_825F87C0 *);
  } *vt;
} Iface_825F87C0;

typedef struct Ent_825F87C0 {
  int m0;
  int m4;
  Iface_825F87C0 *obj;
  unsigned int flag;
  float cur;
  float m14;
  float start;
  float target;
  float t;
  float dur;
  int m28;
} Ent_825F87C0;

typedef struct Obj_825F87C0 {
  char pad[0x230];
  int ids[6];
} Obj_825F87C0;

int fn_825F87C0(int param_1, Obj_825F87C0 *self, int idx)
{
  Ent_825F87C0 *e;
  int i;
  int *p;
  float target;
  float t;

  i = 0;
  p = self->ids;
  do {
    if (*p == idx) break;
    i++;
    p++;
  } while (i < 6);
  e = (Ent_825F87C0 *)((char *)self + idx * 0x2c);
  if (e->obj == 0 || e->obj->vt->f4(e->obj) != 0) {
    return 0;
  }
  if (e->flag != 0) {
    fn_825F8620(param_1, (int)self, idx);
  }
  target = e->target;
  if (e->cur != target) {
    t = e->t + lbl_8327F880[5];
    e->t = t;
    e->cur = (e->t / e->dur) * (target - e->start) + e->start;
    if (e->t >= e->dur) {
      e->cur = target;
    }
  }
  return 1;
}
