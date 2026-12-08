typedef struct Obj_82A6E4F0 {
  char pad[0x34];
  int bits;
  int mask;
  int level;
} Obj_82A6E4F0;

void fn_82A6E4F0(Obj_82A6E4F0 *o, int v)
{
  int b;

  if (o->level >= 3) {
    o->bits = 0x1f;
    o->mask = 0x7fffffff;
    return;
  }
  if (v < 5) {
  b13:
    b = 0xd;
  } else if (v < 0xf) {
    goto b13;
  } else if (v < 0x20) {
    b = 0xc;
  } else if (v < 0x28) {
    b = 0xb;
  } else if (v < 0x2d) {
    b = 10;
  } else if (v < 0x37) {
    b = 9;
  } else {
    b = 9;
  }
  o->bits = b;
  o->mask = (1 << o->bits) - 1;
}
