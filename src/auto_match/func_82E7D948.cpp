struct PropVariant_82E7D948 {
    unsigned short vt;
    unsigned short reserved1;
    unsigned short reserved2;
    unsigned short reserved3;

    union {
        const wchar_t *pwszVal;
        unsigned __int64 uhVal;
    };
};

class PropertyStore_82E7D948
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual long GetValue(const wchar_t *name, PropVariant_82E7D948 *value) = 0; // 0x1c
};

class Source_82E7D948
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual long OpenPropertyStore(void *key, unsigned short streamNumber, int flags,
                                   PropertyStore_82E7D948 **store) = 0; // 0x0c
};

class Attributes_82E7D948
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
    virtual void Slot24() = 0;
    virtual long SetString(const void *key, const wchar_t *value) = 0; // 0x64
};

struct Reader_82E7D948;

extern "C" long fn_82E50330(PropVariant_82E7D948 *value);
extern "C" char lbl_8214C230[];
extern "C" void *memset(void *dst, int value, unsigned int size);

extern "C" long fn_82E7D948(Reader_82E7D948 *self, unsigned int streamNumber, void *key,
                            Attributes_82E7D948 *attributes, Source_82E7D948 *source)
{
    long hr;
    PropertyStore_82E7D948 *store = 0;
    PropVariant_82E7D948 value;

    memset(&value, 0, sizeof(value));
    hr = source->OpenPropertyStore(key, streamNumber, 0, &store);
    if (hr >= 0) {
        if (store->GetValue(L"DeviceConformanceTemplate", &value) == 0 && value.vt == 0x1f)
            hr = attributes->SetString(lbl_8214C230, value.pwszVal);
    }
    if (store != 0) {
        store->Release();
        store = 0;
    }
    fn_82E50330(&value);
    return hr;
}
