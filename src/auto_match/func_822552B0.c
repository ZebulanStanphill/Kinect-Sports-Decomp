extern void fn_82233640(void *);
extern void fn_8223B8C8(void *);
extern void fn_8223B930(void *);
extern void fn_82240688(void *);
extern void fn_82240DB8(void *, int);
extern char lbl_82198138[];
extern char lbl_82198148[];
extern char lbl_821981C0[];
extern float lbl_821CC160;

typedef struct A { void *vt; int pad; int n; float f; char rest[0x264-0x20c-0x10]; } A;
typedef struct B { void *vt; int pad; int n; int z; int one; char rest[0x544-0x4ec-0x14]; } B;
typedef struct Obj {
  void *vt;
  char pad[0x20c-4];
  A a;
  char c1[0x58]; char c2[0x58]; char c3[0x58]; char c4[0x58]; char c5[0x58];
  char d1[0x68]; char d2[0x68];
  B b;
  char d3[0x68];
  char e[4];
} Obj;

Obj *fn_822552B0(Obj *o)
{
  A *a;
  B *b;
  fn_82233640(o);
  o->vt = lbl_82198148;
  a = &o->a;
  fn_82240DB8(a, 1);
  o->a.vt = lbl_821981C0;
  o->a.f = lbl_821CC160;
  a->n = 5;
  fn_82240688(o->c1);
  fn_82240688(o->c2);
  fn_82240688(o->c3);
  fn_82240688(o->c4);
  fn_82240688(o->c5);
  fn_8223B930(o->d1);
  fn_8223B930(o->d2);
  b = &o->b;
  fn_82240DB8(b, 1);
  b->n = 7;
  b->one = 1;
  b->z = 0;
  o->b.vt = lbl_82198138;
  fn_8223B930(o->d3);
  fn_8223B8C8(o->e);
  return o;
}
