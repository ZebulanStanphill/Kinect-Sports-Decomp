typedef struct Sub_826C3490 Sub_826C3490;
typedef struct { void *s[13]; void (*f34)(Sub_826C3490 *); } Vt_826C3490;
struct Sub_826C3490 { Vt_826C3490 *vt; };
typedef struct { char pad[0x10]; Sub_826C3490 sub; } Obj_826C3490;
typedef struct { void *p; void *q; unsigned char flags; } Tmp_826C3490;
extern void fn_826AB6F8(Tmp_826C3490 *, void *, int);
extern void fn_826A1D48(Sub_826C3490 *, int, Tmp_826C3490 *);
extern void fn_826824B0(void *);

void fn_826C3490(Obj_826C3490 *o, int a, char *b)
{
  Tmp_826C3490 t;
  o->sub.vt->f34(&o->sub);
  fn_826AB6F8(&t, b + 0x10, a);
  if (t.p != 0) fn_826A1D48(&o->sub, a, &t);
  if ((t.flags & 2) == 0 && t.p != 0) fn_826824B0(t.p);
  t.p = 0;
  if ((t.flags & 1) == 0 && t.q != 0) fn_826824B0(t.q);
}
