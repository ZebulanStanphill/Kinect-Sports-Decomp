extern int fn_822315A0();
extern int fn_82356F98();
extern int *fn_82365BD8();
extern int fn_823F2E20();
extern int fn_82469C10();
extern int fn_82469CD8();
extern int fn_8246E850();
extern int fn_824714C8();
extern void *fn_8265C9E0();

typedef struct { int first; int second; } P68_8246EB78;
typedef struct { int a; void *b; } P60_8246EB78;
typedef struct { int a; int b; } P58_8246EB78;
typedef struct { int *p0; int *p14; } Sub_8246EB78;
typedef struct { char pad[0x90]; int *f90; } Obj_8246EB78;

void fn_8246EB78(Obj_8246EB78 *o, int a1, int a2, int a3)
{
  Obj_8246EB78 *s50;
  P58_8246EB78 s58;
  P60_8246EB78 s60;
  P68_8246EB78 s68;
  void *p;
  int *q;

  s68.first = (int)o + 0x400;
  s58.a = 1;
  s60.a = 1;
  s50 = o;
  p = fn_8265C9E0(0x150);
  if (p != 0) {
    s68.second = fn_824714C8(p, a1, &s68, &s60, &s58, &s50);
  } else {
    s68.second = 0;
  }
  s68.first = s68.second + 0x10;
  q = fn_82365BD8(&s60, &s68);
  fn_82469C10(*q, *o->f90);
  fn_82469CD8(*q, o->f90[5]);
  fn_8246E850(o, fn_82365BD8(&s58, q), a2, a3, 0, 3);
  if (q[1] != 0) {
    fn_822315A0(q[1]);
  }
  fn_82356F98(&s60);
  fn_823F2E20(&s68, &s60);
  if (s60.b != 0) {
    fn_822315A0();
  }
  if (s68.second != 0) {
    fn_822315A0();
  }
}
