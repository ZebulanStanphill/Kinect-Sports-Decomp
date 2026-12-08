typedef struct Arr_823A53F0 { void **items; int pad[3]; int cur; } Arr_823A53F0;
typedef struct Cfg_823A53F0 { char pad[0x20]; float f20; } Cfg_823A53F0;
typedef struct Sys_823A53F0 { char pad[0x90c]; unsigned f90c; } Sys_823A53F0;
typedef struct Mid_823A53F0 { char pad[0x100]; Sys_823A53F0 *f100; } Mid_823A53F0;
typedef struct Ent_823A53F0 { char pad[0x74]; Mid_823A53F0 *f74; } Ent_823A53F0;
typedef struct P_823A53F0 { char pad[0x2dc]; void *f2dc; } P_823A53F0;
typedef struct Q_823A53F0 { Arr_823A53F0 **f0; } Q_823A53F0;
typedef struct R_823A53F0 { int f0; int f4; Q_823A53F0 *f8; } R_823A53F0;
typedef struct Obj_823A53F0 { int f0; int f4; struct { char pad[8]; Q_823A53F0 **f8; char pad2[0x2dc - 0xc]; void *f2dc; } *f8; char pad[0x60 - 0xc]; int f60; } Obj_823A53F0;
extern Ent_823A53F0 *fn_822ABA88(void *, int);
extern void fn_822B17A8(Mid_823A53F0 *, int, int);
extern void fn_82396BE0(void *);
extern void fn_82396CA0(void *);
extern void fn_8239FF60(void *, int);
extern float lbl_821922C0[];

void fn_823A53F0(Obj_823A53F0 *o)
{
  Arr_823A53F0 *a = (Arr_823A53F0 *)**(void ***)o->f8->f8;
  Mid_823A53F0 *m = fn_822ABA88(a->items[a->cur], 0)->f74;
  if (m != 0) {
    unsigned cnt = m->f100->f90c;
    unsigned lim = (unsigned)(int)((Cfg_823A53F0 *)a->items[a->cur])->f20;
    float fc;
    if (lim > 0x3c) fn_822B17A8(m, 0x25, 0);
    fc = (float)cnt;
    if (fc > lbl_821922C0[4]) {
      int v;
      if (lim > cnt) {
        if (o->f60 == 0) return;
        fn_82396CA0(o->f8);
        fn_8239FF60(o->f8->f2dc, 0x10);
        v = 0;
      } else {
        if ((float)lim < fc - lbl_821922C0[4]) return;
        if (o->f60 != 0) return;
        fn_82396BE0(o->f8);
        v = 1;
      }
      o->f60 = v;
    }
  }
}
