class Unknown_82E75568 {
public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class MediaType_82E75568 : public Unknown_82E75568 {
public:
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual long GetAttributes(Unknown_82E75568 **attributes) = 0;    // 0x90
};

extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern "C" void fn_82E4FE40(void *memory);

struct Helper_82E75568 {
    Helper_82E75568(long *hr);
    ~Helper_82E75568();
    static void *operator new(unsigned int size) { return fn_82E50BE8(size, 0, 0, 0, 0); }
    static void operator delete(void *memory) { fn_82E4FE40(memory); }
    char data[0xec];
};

struct Decoder_82E75568 {
    char pad0[0x18];
    unsigned int bitrate;               // 0x18
    char pad1c[0x5c - 0x1c];
    void *buffer;                       // 0x5c
    char pad60[8];
    __int64 frameDuration;              // 0x68
    Helper_82E75568 *helper;            // 0x70
};

extern "C" char lbl_82153588[];
extern "C" char lbl_8214C2B0[];

extern "C" long fn_82E27D58(Unknown_82E75568 *attributes, const void *key, void **data, unsigned int *size);
extern "C" long fn_82E275A8(void *data, unsigned int size, unsigned __int64 *duration);
extern "C" long fn_82EEAF48(void *buffer, unsigned int size);
extern "C" int fn_82E5E288(MediaType_82E75568 *type, const void *subtype);

extern "C" long fn_82E75568(Decoder_82E75568 *self, MediaType_82E75568 *type)
{
    long hr;
    Unknown_82E75568 *attributes;
    unsigned int size;
    void *data;
    unsigned __int64 duration;
    __int64 frameDuration;

    if (type == 0)
        return (long)0x80070057;
    hr = 0;
    attributes = 0;
    duration = 0;
    data = 0;
    size = 1;
    hr = type->GetAttributes(&attributes);
    if (hr < 0)
        goto done;
    if (fn_82E27D58(attributes, lbl_82153588, &data, &size) >= 0) {
        hr = fn_82E275A8(data, size, &duration);
        if (hr < 0)
            goto done;
    }
    if (duration == 0) {
        if (self->bitrate > 0x249f0)
            frameDuration = 0xa2c2a;
        else
            frameDuration = 0x51615;
    } else {
        frameDuration = duration;
    }
    self->frameDuration = frameDuration;
    if (self->buffer != 0) {
        hr = fn_82EEAF48(self->buffer, (unsigned int)(10000000 / frameDuration) * 0x88 + self->bitrate);
        if (hr < 0)
            goto done;
    }
    if (fn_82E5E288(type, lbl_8214C2B0) != 0) {
        self->helper = new Helper_82E75568(&hr);
        if (hr < 0) {
            delete self->helper;
            self->helper = 0;
        }
    }
done:
    if (attributes != 0)
        attributes->Release();
    return hr;
}
