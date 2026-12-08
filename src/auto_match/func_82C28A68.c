typedef unsigned __int64 u64;
typedef struct Item_82C28A68 { int a; unsigned lo; u64 hi; } Item_82C28A68;
typedef struct Dev_82C28A68 { int f0; int (*f4)(struct Dev_82C28A68 *, int *); } Dev_82C28A68;
typedef struct Cont_82C28A68 { int a, b; Item_82C28A68 **p; } Cont_82C28A68;
typedef struct Sub_82C28A68 {
  char pad0[0x10]; Cont_82C28A68 *m10; char pad1[0x2c]; u64 end; char pad2[4]; Dev_82C28A68 *dev; char pad3[0x3c]; int x8c; int x90;
} Sub_82C28A68;
typedef struct Obj_82C28A68 { char pad[0x2c]; Sub_82C28A68 *s; } Obj_82C28A68;
extern int fn_82C27F48(Obj_82C28A68 *, int);
int fn_82C28A68(Obj_82C28A68 *p, unsigned n)
{
  Sub_82C28A68 *s = p->s;
  int out = 0;
  int r;
  u64 pos; u64 nn = n;
  for (;;) {
    Item_82C28A68 **pp;
    unsigned lo; u64 hi;
    hi = 0; lo = 0; r = 0;
    pp = p->s->m10->p;
    if (pp != 0) { Item_82C28A68 *it = *pp; hi = it->hi; lo = it->lo; }
    pos = hi + (u64)lo;
    if (pos >= s->end + nn) break;
    r = s->dev->f4(s->dev, &out);
    if (r < 0) break;
    r = fn_82C27F48(p, out);
    if (r < 0) break;
    s->x90 = s->x8c + s->x90;
    if (pos >= s->end + nn) break;
  }
  return r;
}
