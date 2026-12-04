#include <functional>
#include "xdk/vectorintrinsics.h"

struct Src_82255EA8 {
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

typedef std::tr1::function<void(__vector4, float, int, int, NetObjID_c, int, int)> Sink_82255EA8;

struct SrcLink_82255EA8 {
    Src_82255EA8 *ptr;
    int pad;
};

struct Owner_82255EA8 {
    char pad[0x68];
    SrcLink_82255EA8 sources[7];
};

extern "C" void fn_82255EA8(Owner_82255EA8 *self, unsigned int id, const Sink_82255EA8 &sink)
{
    NetObjID_c obj;
    __vector4 vector;
    int d;
    int c;
    float f;
    int b;
    int a;

    self->sources[0].ptr->Get(id, &vector);
    self->sources[1].ptr->Get(id, &f);
    self->sources[2].ptr->Get(id, &a);
    self->sources[3].ptr->Get(id, &b);
    self->sources[4].ptr->Get(id, &obj);
    self->sources[5].ptr->Get(id, &c);
    self->sources[6].ptr->Get(id, &d);
    if (sink)
        sink(vector, f, a, b, obj, c, d);
}
