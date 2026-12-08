typedef struct C_82435E88 { char pad[0x844]; int handle; } C_82435E88;
typedef struct B_82435E88 { char pad[0x9c]; C_82435E88 *c; } B_82435E88;
typedef struct A_82435E88 { char pad[0x174]; B_82435E88 *b; } A_82435E88;
typedef struct Inner_82435E88 {
  A_82435E88 *a;
  char pad4[0xf0 - 4];
  int result;
} Inner_82435E88;
typedef struct Obj_82435E88 {
  char pad[0x40];
  Inner_82435E88 *inner;
} Obj_82435E88;
extern int fn_8255B1E0(int handle, void **key, int a, int b, int c, int d, int e, float f, int g);
extern float lbl_821CC160;

unsigned char fn_82435E88(Obj_82435E88 *o, void **key)
{
  Inner_82435E88 *in;
  if (*key == 0 || *(char *)o->inner->a->b == 0)
    return 0;
  in = o->inner;
  in->result = fn_8255B1E0(in->a->b->c->handle, key, 1, 0, 0, 0, 0, lbl_821CC160, 0);
  return o->inner->result != 0;
}
