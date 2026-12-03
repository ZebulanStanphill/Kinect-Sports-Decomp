#include <vector>

struct Ent_830063D0 {
    int a, b, c, d;
};

struct Inner_830063D0 {
    char pad[0x24];
    std::vector<Ent_830063D0> vec;
};

class Obj_830063D0
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void Remove(int id); /* 0xd8 */
    char pad[0x20 - 4];
    Inner_830063D0 *inner; /* 0x20 */
};

extern "C" int fn_830063D0(Obj_830063D0 *self)
{
    if (self->inner) {
        while (self->inner->vec.size() > 0)
            self->Remove(self->inner->vec.front().a);
    }
    return 1;
}
