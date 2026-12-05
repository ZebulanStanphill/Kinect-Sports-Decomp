class Obj_82F3DDE0
{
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
    virtual void Slot40();
    virtual unsigned __int64 GetSize();

    int f4;
    int f8;
    void *fC;
    char f10[0x10];
    char f20[0x8];
    char reader[0x18];
    unsigned int size;
    char f44[0xc];
    char f50[0x10];
    char f60[0x8];
};

extern "C" int fn_82E57620(void *a, void *rd);
extern "C" int fn_82E576A8(void *a, void *rd);
extern "C" int fn_82E57738(unsigned short *dst, void *rd);

extern "C" int fn_82F3DDE0(Obj_82F3DDE0 *p, unsigned int *out)
{
    unsigned int size;
    int hr;
    void *rd;

    if (p->fC == 0)
        return 0xc00d36b6;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    size = p->size;
    if (size < 0x32) {
        *out = 0x32;
        return 0xc00d36b1;
    }
    rd = p->reader;
    fn_82E57620(p->f10, rd);
    fn_82E576A8(p->f20, rd);
    hr = fn_82E57620(p->f50, rd);
    if (hr < 0)
        return hr;
    hr = fn_82E576A8(p->f60, rd);
    if (hr < 0)
        return hr;
    {
        unsigned short reserved = 0;
        hr = fn_82E57738(&reserved, rd);
    }
    if (hr >= 0) {
        *out = size - p->size;
        if (p->GetSize() != *out)
            hr = 0xc00d3a9a;
    }
    return hr;
}
