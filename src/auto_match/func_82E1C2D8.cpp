#include <string>

struct Obj_82E1C2D8 {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual int Write(int a, int b, const char *s, unsigned int n);
    int field4;
    bool ready;
    std::string name;
};

extern "C" int fn_82E1C150(Obj_82E1C2D8 *self);

extern "C" int fn_82E1C2D8(Obj_82E1C2D8 *self, int a, int b)
{
    if (!self->ready) {
        int hr = fn_82E1C150(self);
        if (hr < 0)
            return hr;
    }
    return self->Write(a, b, self->name.c_str(), self->name.size() + 1);
}
