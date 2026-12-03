#include <vector>

struct Ent_8300BDB0 {
    int a, b;
};

class Obj_8300BDB0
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
    virtual void Remove(int id); /* 0x68 */
    char pad[0x48 - 4];
    std::vector<Ent_8300BDB0> vec; /* 0x48 */
};

extern "C" int fn_8300BDB0(Obj_8300BDB0 *self)
{
    while (self->vec.size() > 0)
        self->Remove(self->vec.front().a);
    return 1;
}
