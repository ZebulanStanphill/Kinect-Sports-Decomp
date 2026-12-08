struct Obj_82F3B788;
typedef struct {
  int p0[0x11];
  int (*f44)(struct Obj_82F3B788 *, unsigned, unsigned __int64 *, unsigned __int64 *);
} Vt_82F3B788;
typedef struct Obj_82F3B788 {
  Vt_82F3B788 *vt;
  int p4, p8;
  unsigned f0c;
  char pad0[0x4c - 0x10];
  unsigned f4c;
  char pad1[0x68 - 0x50];
  unsigned f68;
  unsigned f6c;
  char *f70;
} Obj_82F3B788;

int fn_82F3B788(Obj_82F3B788 *o, unsigned idx, int val, unsigned short v16)
{
  int hr;
  unsigned __int64 a;
  unsigned __int64 b;
  if (o->f0c == 0) {
    return 0xc00d36b6;
  }
  if (idx >= o->f6c) {
    return 0x80070057;
  }
  if (o->f70 == 0 || (o->f4c & 1) == 0) {
    return 0xc00d3a9e;
  }
  a = 0;
  b = 0;
  hr = o->vt->f44(o, idx, &a, &b);
  if (hr < 0) {
    return hr;
  }
  if (a > 0xffffffff || b > 0xffffffff) {
    return 0xc00d36bb;
  }
  *(int *)((unsigned)a + o->f70) = val;
  *(unsigned short *)((unsigned)b + o->f70) = v16;
  if (o->f68 < v16) {
    o->f68 = v16;
  }
  return 0;
}
