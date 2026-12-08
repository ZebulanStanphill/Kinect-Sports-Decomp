struct Desc_82EE1260 {
    unsigned __int64 q0;
    unsigned short type;
    unsigned short pad;
    unsigned int h1;
    unsigned int val;
    unsigned int h2;
};

struct Param_82EE1260 {
    unsigned int pad0;
    unsigned int pad4;
    unsigned short type;
    unsigned short pada;
    unsigned int padc;
    unsigned int val;
};

class Obj_82EE1260 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual int Validate(Param_82EE1260 *p);

    char pad4[0x44];
    char sub[0x20c];
    unsigned int count;
};

extern "C" void *memset(void *dst, int c, unsigned int n);
extern "C" void fn_82E4FE40(unsigned int h);
extern "C" unsigned int fn_82E50BE8(unsigned int a, int b, int c, int d, int e);
extern "C" int fn_82EE0458(Obj_82EE1260 *o, Param_82EE1260 *p, Desc_82EE1260 *d);
extern "C" int fn_82EE0FD0(void *sub, Desc_82EE1260 d, int f);

extern "C" int fn_82EE1260(Obj_82EE1260 *o, Param_82EE1260 *p)
{
    int hr;
    unsigned int h1;
    unsigned int h2;
    Desc_82EE1260 s;

    if (p == 0) {
        return (int)0x80070057;
    }
    if (o->count >= 0xffff) {
        return (int)0xC00D36B2;
    }
    memset(&s, 0, sizeof(s));
    hr = o->Validate(p);
    if (hr < 0) {
        goto done;
    }
    h1 = fn_82E50BE8(p->type, 0, 0, 0, 0);
    h2 = fn_82E50BE8(p->val, 0, 0, 0, 0);
    if (h1 == 0 || h2 == 0) {
        hr = (int)0x8007000E;
    } else {
        s.type = p->type;
        s.h1 = h1;
        s.val = p->val;
        s.h2 = h2;
        hr = fn_82EE0458(o, p, &s);
        if (hr < 0) {
            goto fail;
        }
        if (fn_82EE0FD0(o->sub, s, 0) == 0) {
            hr = (int)0x80004005;
            goto fail;
        }
    }
    if (hr >= 0) {
        goto done;
    }
fail:
    if (h1 != 0) {
        fn_82E4FE40(h1);
    }
    if (h2 != 0) {
        fn_82E4FE40(h2);
    }
done:
    return hr;
}
