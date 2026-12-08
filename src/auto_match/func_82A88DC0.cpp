#include "game/SwappedBlock_82A86CB0.h"
extern template struct SwappedBlock_82A86CB0<0x38>;
extern "C" void fn_82A8C620(void *, int, int, const char *);
extern "C" void fn_82A87E58(void *, const char *, void *, int);
struct Reader_82A88DC0 { virtual void f0(); virtual unsigned char f4(); virtual void f8(); virtual void fc(); virtual unsigned char f10(void *, int, void *); };
struct B2_82A88DC0 { unsigned char a, b; };
struct B3_82A88DC0 { unsigned char a; B2_82A88DC0 b; };
struct X4_82A88DC0 { B2_82A88DC0 h; };
struct Range_82A88DC0 { float lo, hi; };
struct T12_82A88DC0 { Range_82A88DC0 r; X4_82A88DC0 x; };
struct S16_82A88DC0 { T12_82A88DC0 t; B3_82A88DC0 c; };
struct S20_82A88DC0 { S16_82A88DC0 s; B2_82A88DC0 h; };
extern "C" int fn_82A88DC0(char **owner, Reader_82A88DC0 *r, const char *data)
{
  char *p;
  {
    B3_82A88DC0 c0;
    S16_82A88DC0 s;
    {
      B3_82A88DC0 &c = c0;
      X4_82A88DC0 x;
      T12_82A88DC0 t;
      Range_82A88DC0 rg;
      x.h = *(B2_82A88DC0 *)&c;
      c.b = *(B2_82A88DC0 *)&c;
      rg.lo = 0.00001f;
      t.r = rg;
      t.x = x;
      s.t = t;
      s.c = c;
    }
    {
      S20_82A88DC0 u;
      u.s = s;
      u.h = *(B2_82A88DC0 *)&c0;
      {
        S20_82A88DC0 w = u;
        p = *owner ? *owner : (char *)&w;
      }
    }
  }
  {
    unsigned char buf[0x37];
    B3_82A88DC0 out;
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
