typedef struct Rep_82697820 { int a; int b; unsigned int rc; } Rep_82697820;
typedef struct Obj_82697820 { unsigned char tag; char pad[3]; Rep_82697820 *rep; } Obj_82697820;
extern void fn_82697248(Rep_82697820 **out, Obj_82697820 *o, int a, int b);
extern void fn_826959C8(Obj_82697820 *o);
extern void fn_826944C8(Rep_82697820 *r);

void fn_82697820(Obj_82697820 *o, int a, int b)
{
  struct { Rep_82697820 *p; int pad[3]; } t;
  Rep_82697820 *r;
  fn_82697248(&t.p, o, a, b);
  fn_826959C8(o);
  o->tag = 5;
  r = t.p;
  o->rep = r;
  r->rc = r->rc + 1;
  if (--r->rc == 0) fn_826944C8(r);
}
