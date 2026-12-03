#include <string.h>

struct Info_82C02CB8 {
    int data[7];
};

class Obj_82C02CB8
{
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
    virtual void Get(Info_82C02CB8 *info);
};

extern "C" void fn_82C02CB8(Obj_82C02CB8 *obj)
{
    Info_82C02CB8 info;
    memset(&info, 0, sizeof(info));
    obj->Get(&info);
}
