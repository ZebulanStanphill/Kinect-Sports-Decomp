#include <functional>
#include "xdk/vectorintrinsics.h"

struct Src_82256048 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Get(unsigned int id, void *out);
};

namespace NW
{
class NetObjID_c
{
  public:
    NetObjID_c();
    NetObjID_c(const NetObjID_c &other);
    ~NetObjID_c();

  private:
    unsigned short indices[3];
    unsigned char flags[2];
};
} // namespace NW

using NW::NetObjID_c;

typedef std::tr1::function<void(int, int, int, int, NetObjID_c, int, float, int)> Sink_82256048;

struct SrcLink_82256048 {
    Src_82256048 *ptr;
    int pad;
};

struct Owner_82256048 {
    char pad[0x68];
    SrcLink_82256048 sources[8];
};

extern "C" void fn_82256048(Owner_82256048 *self, unsigned int id, const Sink_82256048 &sink)
{
    NetObjID_c obj;
    float f;
    int g;
    int e;
    int d;
    int c;
    int b;
    int a;

    self->sources[0].ptr->Get(id, &a);
    self->sources[1].ptr->Get(id, &b);
    self->sources[2].ptr->Get(id, &c);
    self->sources[3].ptr->Get(id, &d);
    self->sources[4].ptr->Get(id, &obj);
    self->sources[5].ptr->Get(id, &e);
    self->sources[6].ptr->Get(id, &f);
    self->sources[7].ptr->Get(id, &g);
    if (sink)
        sink(a, b, c, d, obj, e, f, g);
}
