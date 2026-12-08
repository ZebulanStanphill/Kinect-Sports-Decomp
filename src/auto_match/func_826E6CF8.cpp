extern "C" int fn_827D1B48(void *);

class Dev_826E6CF8 {
public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void Op(int a, int b);
};

struct Obj_826E6CF8 {
  Dev_826E6CF8 *dev;
  int sub;
  int f08;
  int fc;
  int f10;
  int f14;
  char pad18[0x24];
  int f3c;
  int f40;
  unsigned char f44;
  char pad45[3];
  int f48;
  int f4c;
  int f50;
  int f54;
};

extern "C" void fn_826E6CF8(Obj_826E6CF8 *o)
{
  int *s = &o->sub;

  o->f44 = 0;
  o->f48 = 0;
  if (fn_827D1B48(s) != 0) {
    o->f48 = 1;
  } else {
    *s = 0;
    o->f08 = 0;
    o->f10 = 0;
    o->f14 = 0;
    o->dev->Op(o->f3c, 0);
    o->f40 = 0;
    o->f54 = 0;
    o->f50 = 0;
    o->f4c = 0;
  }
}
