#include "game/SwappedBlock_82A86CB0.h"
extern template struct SwappedBlock_82A86CB0<0x38>;
extern "C" void fn_82A8C620(void *, int, int, const char *);
extern "C" void fn_82A87E58(void *, const char *, void *, int);
struct Reader_82A88800 { virtual void f0(); virtual unsigned char f4(); virtual void f8(); virtual void fc(); virtual unsigned char f10(void *, int, void *); };
struct B2_82A88800 { unsigned char a, b; };
struct B3_82A88800 { unsigned char a; B2_82A88800 b; };
struct X4_82A88800 { B2_82A88800 h; };
struct Range_82A88800 { float lo, hi; };
struct T12_82A88800 { Range_82A88800 r; X4_82A88800 x; };
struct S16_82A88800 { T12_82A88800 t; B3_82A88800 c; };
extern "C" int fn_82A88800(char **owner, Reader_82A88800 *r, const char *data)
{
  char *p;
  {
    S16_82A88800 s;
    {
      B3_82A88800 c;
      X4_82A88800 x;
      T12_82A88800 t;
      Range_82A88800 rg;
      x.h = *(B2_82A88800 *)&c;
      c.b = *(B2_82A88800 *)&c;
      rg.lo = 0.00001f;
      t.r = rg;
      t.x = x;
      s.t = t;
      s.c = c;
    }
    {
      S16_82A88800 s2 = s;
      s2.t.r.lo = s2.t.r.lo;
      p = *owner ? *owner : (char *)&s2;
    }
  }
  {
    unsigned char buf[0x37];
    B3_82A88800 out;
    SwappedBlock_82A86CB0<0x38> block;
    if (r->f4() && r->f10(buf, 0x37, &out)) {
      block.Set(buf, 0x37);
      fn_82A8C620(&block, 0, 0x20, data);
      data += 4;
      fn_82A87E58(p, data, &block, 0x20);
      data += 0x58;
      fn_82A8C620(&block, 0x172, 0x20, data + 4);
      fn_82A8C620(&block, 0x192, 0x20, data);
      return 1;
    }
  }
  return 0;
}
