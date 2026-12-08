struct Attributes_82E28318 {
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
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual long Reset();
    virtual long SetInt(const void *key, unsigned int value);
    virtual long SetRatio(const void *key, unsigned __int64 ratio);
    virtual void Slot5C();
    virtual long SetGuid(const void *key, const void *value);
};

extern "C" {
extern char lbl_82153478[];
extern char lbl_821537B8[];
extern char lbl_82153698[];
extern char lbl_82153688[];
extern char lbl_82153588[];
void fn_82E26F18(__int64 rate, unsigned int *num, unsigned int *den);
long fn_82E27DB8(Attributes_82E28318 *self, void *format, const void *extra, unsigned int length,
                 unsigned int flags);
}

extern "C" long fn_82E28318(Attributes_82E28318 *self, const void *extra, unsigned int length,
                            void *format, void *reserved, unsigned int a, unsigned int b,
                            __int64 rate, unsigned int flags)
{
    unsigned int num;
    unsigned int den;
    long hr = self->Reset();
    if (hr < 0)
        return hr;
    hr = self->SetGuid(lbl_82153478, lbl_821537B8);
    if (hr < 0)
        return hr;
    hr = fn_82E27DB8(self, format, extra, length, flags);
    if (hr < 0)
        return hr;
    if (b != 0) {
        hr = self->SetInt(lbl_82153698, b);
        if (hr < 0)
            return hr;
    }
    if (a != 0) {
        hr = self->SetInt(lbl_82153688, a);
        if (hr < 0)
            return hr;
    }
    if (rate > 0 && rate < 100000000) {
        fn_82E26F18(rate, &num, &den);
        hr = self->SetRatio(lbl_82153588, ((unsigned __int64)num << 32) | den);
    }
    return hr;
}
