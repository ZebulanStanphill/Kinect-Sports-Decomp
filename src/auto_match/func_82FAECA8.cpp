#include <vector>

struct Ent_82FAECA8 {
    int a, b;
};

class Obj_82FAECA8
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
    char pad[0x7c - 4];
    std::vector<Ent_82FAECA8> vec; /* 0x7c */
};

extern "C" int fn_82FAECA8(Obj_82FAECA8 *self)
{
    while (self->vec.size() > 0)
        self->Remove(self->vec.front().a);
    return 1;
}
