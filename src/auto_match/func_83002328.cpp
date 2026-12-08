extern "C" {
void fn_83004190(unsigned short *);
unsigned char fn_83007888(void *, int);
unsigned char fn_83001FE8(void *);
}
struct Sub_83002328 { int a; float x; float y; };
struct Obj_83002328 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); 
  virtual void f3c(int, float, int, int);
  char pad0[0x28];
  unsigned short s2c;
  char pad1[0x68 - 0x2e];
  Sub_83002328 *m68;
};

extern "C" void fn_83002328(Obj_83002328 *o, float unused, float x, float y)
{
  unsigned short v = 0;
  unsigned short n;
  unsigned char ok;
  fn_83004190(&v);
  ok = fn_83007888(o, 1);
  n = v;
  if (ok != 0) {
    o->f3c(0, (float)(short)n * 0.1f - (float)(short)o->s2c * 0.1f, 0, 0);
  }
  o->s2c = n;
  if (x != 0.0f || y != 0.0f || o->m68 != 0) {
    if (fn_83001FE8(o) != 0) {
      o->m68->x = x;
      o->m68->y = y;
    }
  }
}
