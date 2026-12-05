typedef long HRESULT;

class Obj_82E5FC30
{
  public:
    virtual HRESULT QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual void slotC() = 0;
    virtual HRESULT Get(const void *id, int flags, Obj_82E5FC30 **out) = 0;
    virtual HRESULT Set(Obj_82E5FC30 *item, int flags) = 0;
    virtual void slot18() = 0;
    virtual HRESULT Create(const void *id, Obj_82E5FC30 **out) = 0;
};

struct PropVar_82E5FC30 {
    unsigned short vt;
    unsigned short r1;
    unsigned short r2;
    unsigned short r3;
    const wchar_t *pwszVal;
    int pad;
};

extern "C" char lbl_82154A58[];
extern "C" void fn_82E72FB8(PropVar_82E5FC30 *var);
extern "C" HRESULT fn_82E5EE70(Obj_82E5FC30 *obj, const wchar_t *name, short *out);

extern "C" HRESULT fn_82E5FC30(Obj_82E5FC30 *a, Obj_82E5FC30 *b)
{
    HRESULT hr;
    Obj_82E5FC30 *p;
    Obj_82E5FC30 *q;
    short s;
    PropVar_82E5FC30 var;

    if (a == 0 || b == 0) {
        return (HRESULT)0x80070057;
    }
    p = 0;
    hr = b->Get(lbl_82154A58, 0, &p);
    if (hr < 0) {
        hr = a->Create(lbl_82154A58, &p);
        if (hr >= 0) {
            hr = b->Set(p, 0);
            if (hr >= 0) {
                q = p;
                fn_82E72FB8(&var);
                s = 0;
                var.vt = 0x1f;
                var.pwszVal = L"en-us";
                hr = fn_82E5EE70(q, var.pwszVal, &s);
            }
        }
    }
    if (p != 0) {
        p->Release();
    }
    return hr;
}
