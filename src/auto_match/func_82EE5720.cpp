struct Pair_82EE5720 {
    unsigned short a;
    unsigned short b;
};

class Obj_82EE5720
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
    virtual unsigned __int64 GetSize();

    int f4;
    int f8;
    void *fC;
    char f10[0x10];
    char f20[0x8];
    char reader[0x18];
    unsigned int size;
    int f44;
    int f48;
    char f4c[4];
};

extern "C" int fn_82E57620(void *a, void *rd);
extern "C" int fn_82E576A8(void *a, void *rd);
extern "C" int fn_82E57738(unsigned short *dst, void *rd);
extern "C" int fn_82EE5620(void *a, Pair_82EE5720 v, int c);

extern "C" int fn_82EE5720(Obj_82EE5720 *p, unsigned int *out)
{
    unsigned int size;
    unsigned short count;
    unsigned short i;
    int hr;
    void *rd;

    if (p->fC == 0)
        return 0xc00d36b6;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    size = p->size;
    if (size < 0x1a) {
        *out = 0x1a;
        return 0xc00d36b1;
    }
    rd = p->reader;
    fn_82E57620(p->f10, rd);
    fn_82E576A8(p->f20, rd);
    {
        unsigned short n = 0;
        hr = fn_82E57738(&n, rd);
        if (hr < 0)
            return hr;
        if (p->size < (unsigned int)(n * 4)) {
            *out = n * 4 + 0x1a;
            return 0xc00d36b1;
        }
        count = n;
    }
    for (i = 0; i < count; i++) {
        Pair_82EE5720 s;
        s.a = 0;
        s.b = 0;
        hr = fn_82E57738(&s.a, rd);
        if (hr < 0)
            return hr;
        hr = fn_82E57738(&s.b, rd);
        if (hr < 0)
            return hr;
        if (fn_82EE5620(p->f4c, s, 0) == 0)
            return 0x8007000e;
    }
    *out = size - p->size;
    if (p->GetSize() != *out)
        return 0xc00d3a9a;
    return 0;
}
