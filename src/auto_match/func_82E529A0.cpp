typedef int HRESULT;

typedef struct GUID_82E529A0 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID_82E529A0;

extern "C" const GUID_82E529A0 lbl_82153DDC;

struct Unk_82E529A0 {
    virtual HRESULT QueryInterface(const GUID_82E529A0 *iid, void *out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};

struct IB_82E529A0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual unsigned int Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual HRESULT Method14(int index, void *out);
    virtual void Slot18();
    virtual HRESULT Method1C(void *out);
};

struct IA_82E529A0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual unsigned int Release();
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
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual HRESULT Method80(void *obj);
    virtual HRESULT Method84(unsigned int *out);
    virtual HRESULT Method88(IB_82E529A0 **out);
};

extern "C" HRESULT fn_82E51480(char *obj);
extern "C" HRESULT fn_82E51A98(char *obj);
extern "C" HRESULT fn_82E520C8(char *obj);

extern "C" HRESULT fn_82E529A0(char *self, Unk_82E529A0 *unk)
{
    IA_82E529A0 *a;
    IB_82E529A0 *b;
    unsigned int n;
    HRESULT hr;
    char *base;

    if (unk == 0)
        return 0x80004003;

    a = 0;
    b = 0;
    hr = unk->QueryInterface(&lbl_82153DDC, &a);
    if (hr < 0)
        goto done;
    base = self - 0x4c;
    hr = fn_82E51480(base);
    if (hr < 0)
        goto done;
    n = 0;
    hr = a->Method84(&n);
    if (hr < 0)
        goto done;
    if (n == 0) {
        hr = 0xC00D4659;
        goto done;
    }
    if (n > 0x7f) {
        hr = 0xC00D4659;
        goto done;
    }
    *(short *)(self + 0x10) = (short)n;
    hr = a->Method88(&b);
    if (hr < 0)
        goto done;
    if (b->Method1C(self + 0x14) < 0) {
        hr = b->Method14(0, self + 0x14);
        if (hr < 0)
            goto done;
    }
    hr = a->Method80(base);
    if (hr < 0)
        goto done;
    hr = fn_82E51A98(base);
    if (hr < 0)
        goto done;
    hr = fn_82E520C8(base);
    if (hr < 0)
        hr = 0xC00D4658;
done:
    if (a != 0) {
        a->Release();
        a = 0;
    }
    if (b != 0)
        b->Release();
    return hr;
}
