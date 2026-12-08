extern "C" int fn_82E3BCC8(void *, int);
extern "C" __int64 fn_82E3EC48();

struct If_82E3FD48 { void (**vt)(If_82E3FD48 *); };
typedef struct Obj_82E3FD48 {
  char pad0[0x48];
  If_82E3FD48 *f48;
  If_82E3FD48 *f4c;
  If_82E3FD48 *f50;
  int f54;
  __int64 f58;
  int f60;
  char pad1[0x78 - 0x64];
  char f78[0x40];
  int fb8;
  short fbc;
} Obj_82E3FD48;

extern "C" __int64 fn_82E3FD48(Obj_82E3FD48 *o)
{
  __int64 uVar1;

  uVar1 = fn_82E3EC48();
  if (o->f48 != 0) {
    o->f48->vt[4](o->f48);
  }
  if (o->f48 != 0) {
    o->f48->vt[2](o->f48);
    o->f48 = 0;
  }
  if (o->f4c != 0) {
    o->f4c->vt[2](o->f4c);
    o->f4c = 0;
  }
  if (o->f50 != 0) {
    o->f50->vt[2](o->f50);
    o->f50 = 0;
  }
  o->f54 = 0;
  o->f58 = 0;
  o->f60 = 0;
  fn_82E3BCC8(o->f78, 0);
  o->fb8 = 0;
  o->fbc = 0;
  return uVar1;
}
