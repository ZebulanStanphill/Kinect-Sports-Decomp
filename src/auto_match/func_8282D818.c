typedef struct { int total; int pad[4]; } Slot_8282D818;
typedef struct {
  char pad0[0x58];
  Slot_8282D818 slot[1];
  char pad1[0x2d8 - 0x58 - 0x14];
  int pos;
  char pad2[0x2e4 - 0x2dc];
  int base;
} Obj_8282D818;
void fn_8282D818(Obj_8282D818 *o, int *out, int n, unsigned char idx)
{
  Slot_8282D818 *s;
  *out = o->base + o->pos;
  s = &o->slot[idx];
  o->pos += n;
  s->total += n;
}
