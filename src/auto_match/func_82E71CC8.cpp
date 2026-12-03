class Unknown_82E71CC8
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class Source_82E71CC8
{
  public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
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
    virtual long Get(Unknown_82E71CC8 **out) = 0; // 0x60
};

struct Obj_82E71CC8 {
    char pad[0x58];
    Source_82E71CC8 *source; // 0x58
};

extern "C" long fn_82E715A8(Obj_82E71CC8 *self, Unknown_82E71CC8 *item);

extern "C" long fn_82E71CC8(Obj_82E71CC8 *self, Unknown_82E71CC8 **out)
{
    long hr;
    Unknown_82E71CC8 *item;

    if (out == 0)
        return (long)0x80004003;
    *out = 0;
    item = 0;
    hr = self->source->Get(&item);
    if (hr >= 0) {
        hr = fn_82E715A8(self, item);
        if (hr >= 0) {
            *out = item;
            item->AddRef();
        }
    }
    if (item != 0)
        item->Release();
    return hr;
}
