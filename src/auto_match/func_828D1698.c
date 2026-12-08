typedef struct Obj_828D1698 {
  char pad0[0x80];
  unsigned char f80;
  char pad81[3];
  unsigned f84;
  int f88;
  int f8c;
  unsigned f90;
  char pad94[4];
  char s98[8];
  unsigned fa0;
  unsigned fa4;
  char sa8[0x1c];
  unsigned char fc4;
  unsigned char fc5;
  unsigned char fc6;
} Obj_828D1698;
extern int fn_82230360(void *, char *, int);
extern int fn_8224BE90(void *, char *, int, int, int, int);
extern long long fn_823AA970(void);
extern int *fn_8288A398(void);
extern int fn_828E9D50(void *, long long);
extern int fn_828E9D90(void *);
extern int fn_828E9DA8(void *);
extern unsigned fn_828E9FF8(void *, int);
extern void fn_828EA180(void *, void *, int);

static __forceinline int Rem(void *r)
{
  int a = fn_828E9DA8(r);
  int b = fn_828E9D90(r);
  return a - b;
}

long long fn_828D1698(Obj_828D1698 *o, void *r)
{
  unsigned v, t;
  long long l;
  if (Rem(r) >= 0x10) {
    v = fn_828E9FF8(r, 0x10);
  } else {
    v = 0;
  }
  o->f84 = v;
  if (o->f84 != (unsigned)fn_8288A398()[0xe]) {
    o->f80 = 0;
    return fn_828E9D50(r, fn_823AA970());
  }
  o->f80 = 1;
  if (Rem(r) >= 0x40) {
    fn_828EA180(r, o->s98, 8);
  }
  if (Rem(r) >= 1 && fn_828E9FF8(r, 1) != 0) {
    if (Rem(r) >= 2) {
      o->f88 = fn_828E9FF8(r, 2) + 1;
    } else {
      o->f88 = 1;
    }
  } else {
    o->f88 = 1;
  }
  if (Rem(r) >= 1 && fn_828E9FF8(r, 1) != 0) {
    if (Rem(r) >= 2) {
      t = fn_828E9FF8(r, 2) + 1;
    } else {
      t = 1;
    }
  } else {
    t = o->f88;
  }
  o->f8c = t;
  if (Rem(r) >= 1 && fn_828E9FF8(r, 1) != 0) {
    if (Rem(r) >= 4) {
      o->f90 = fn_828E9FF8(r, 4);
    } else {
      o->f90 = 0;
    }
  } else {
    o->f90 = 0;
  }
  if (Rem(r) >= 8) {
    v = fn_828E9FF8(r, 8);
  } else {
    v = 0;
  }
  o->fa0 = v;
  if (Rem(r) >= 8) {
    v = fn_828E9FF8(r, 8);
  } else {
    v = 0;
  }
  o->fa4 = v;
  if (Rem(r) >= 1 && fn_828E9FF8(r, 1) != 0) {
    if (Rem(r) >= 8) {
      o->fc4 = fn_828E9FF8(r, 8);
    } else {
      o->fc4 = 0;
    }
  } else {
    o->fc4 = 0;
  }
  if (Rem(r) >= 1 && fn_828E9FF8(r, 1) != 0) {
    if (Rem(r) >= 8) {
      o->fc5 = fn_828E9FF8(r, 8);
    } else {
      o->fc5 = 0;
    }
  } else {
    o->fc5 = 0;
  }
  if (Rem(r) > 0 && fn_828E9FF8(r, 1) != 0) {
    char buf[256];
    char *p;
    fn_8224BE90(r, buf, 0x100, 1, 0, 0);
    p = buf;
    do { } while (*p++ != 0);
    fn_82230360(o->sa8, buf, p - buf - 1);
  }
  if (Rem(r) >= 1) {
    l = fn_828E9FF8(r, 1);
    o->fc6 = 1 - (l == 0);
  } else {
    l = 0;
    o->fc6 = 0;
  }
  return l;
}
