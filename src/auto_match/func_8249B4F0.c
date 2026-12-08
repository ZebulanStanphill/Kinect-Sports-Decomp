typedef struct C_8249B4F0 C_8249B4F0;
struct C_8249B4F0 {
  struct {
    char pad[0x80];
    void (*f80)(C_8249B4F0 *self);
  } *vt;
};
typedef struct { char pad[0x18]; C_8249B4F0 *c; } B_8249B4F0;
typedef struct {
  char pad0[0x14];
  B_8249B4F0 *b;
  int f18;
} A_8249B4F0;
typedef struct {
  char pad[0xd54];
  A_8249B4F0 *a;
} P70_8249B4F0;
typedef struct {
  char pad0[0x1c];
  struct { char pad[0x10]; int f10; } **p1c;
  char pad1[0x24 - 0x20];
  int f24;
  float f28;
  char pad2[0x70 - 0x2c];
  P70_8249B4F0 *p70;
} Obj_8249B4F0;

int fn_8249B4F0(Obj_8249B4F0 *o, int flag, float x)
{
  A_8249B4F0 *a;
  B_8249B4F0 *b;

  (*o->p1c)->f10 = 1;
  if (o->p70 != 0) {
    a = o->p70->a;
    b = a->b;
    if (b != 0 && a->f18 == 0) {
      if (b->c != 0) {
        b->c->vt->f80(b->c);
      }
    }
  }
  if (o->f28 == x || flag == 0) {
    return 0;
  }
  o->f28 = x;
  o->f24 = 1;
  return 1;
}
