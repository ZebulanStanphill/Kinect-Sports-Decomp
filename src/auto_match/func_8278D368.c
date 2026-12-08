extern int fn_8278CF00();

typedef struct Obj_8278D368 {
  char pad[0x28];
  unsigned char b28;
  char pad29;
  short h2a;
} Obj_8278D368;

void fn_8278D368(Obj_8278D368 *o, unsigned char v)
{
  if (((o->h2a >> 11) & 1) != 0 && ((o->b28 >> 1) & 1) != v) {
    fn_8278CF00();
  }
  if (v == 0) {
    o->b28 = o->b28 & 0xfd;
  } else {
    o->b28 = o->b28 | 2;
  }
  o->h2a = o->h2a | 0x20;
}
