// Copies the ASF VBR properties (IsVBR, VBR Peak, Buffer Average, ASFLeakyBucketPairs) of a stream's
// property store into media attributes (IMFAttributes layout: SetUINT32 +0x54, SetBlob +0x68).
#include <string.h>

struct Guid_82E7D568 {
    unsigned int data[4];
};

struct PropVariant_82E7D568 {
    unsigned short vt;
    unsigned short reserved1;
    unsigned short reserved2;
    unsigned short reserved3;

    union {
        short boolVal;
        unsigned long ulVal;

        struct {
            unsigned long cbSize;
            unsigned char *pBlobData;
        } blob;
    };
};

class Unknown_82E7D568
{
  public:
    virtual long QueryInterface(const Guid_82E7D568 &iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class PropertyStore_82E7D568 : public Unknown_82E7D568
{
  public:
    virtual void slot03() = 0;
    virtual void slot04() = 0;
    virtual void slot05() = 0;
    virtual void slot06() = 0;
    virtual long GetValue(const wchar_t *name, PropVariant_82E7D568 *value) = 0; // +0x1c
};

class Attributes_82E7D568 : public Unknown_82E7D568
{
  public:
    virtual void attributes00() = 0;
    virtual void attributes01() = 0;
    virtual void attributes02() = 0;
    virtual void attributes03() = 0;
    virtual void attributes04() = 0;
    virtual void attributes05() = 0;
    virtual void attributes06() = 0;
    virtual void attributes07() = 0;
    virtual void attributes08() = 0;
    virtual void attributes09() = 0;
    virtual void attributes10() = 0;
    virtual void attributes11() = 0;
    virtual void attributes12() = 0;
    virtual void attributes13() = 0;
    virtual void attributes14() = 0;
    virtual void attributes15() = 0;
    virtual void attributes16() = 0;
    virtual void attributes17() = 0;
    virtual long SetUINT32(const Guid_82E7D568 &key, unsigned int value) = 0; // +0x54
    virtual void attributes19() = 0;
    virtual void attributes20() = 0;
    virtual void attributes21() = 0;
    virtual void attributes22() = 0;
    virtual long SetBlob(const Guid_82E7D568 &key, const unsigned char *data, unsigned int size) = 0; // +0x68
};

class Stream_82E7D568 : public Unknown_82E7D568
{
  public:
    virtual long GetPropertyStore(Attributes_82E7D568 *attributes, int a, int b,
                                  PropertyStore_82E7D568 **store) = 0; // +0x0c
};

extern "C" {
extern Guid_82E7D568 lbl_8214C170;
extern Guid_82E7D568 lbl_8214C180;
extern Guid_82E7D568 lbl_8214C190;
extern Guid_82E7D568 lbl_8214C1A0;
long fn_82E50330(PropVariant_82E7D568 *value);
}

#define InitPropVariant(value) memset((value), 0, sizeof(PropVariant_82E7D568))

extern "C" long fn_82E7D568(void *self, Attributes_82E7D568 *attributes, Stream_82E7D568 *stream)
{
    PropertyStore_82E7D568 *store = 0;
    PropVariant_82E7D568 value;
    long hr;
    const wchar_t *const isVbr = L"IsVBR";
    const wchar_t *const leakyBucketPairs = L"ASFLeakyBucketPairs";
    const wchar_t *const vbrPeak = L"VBR Peak";
    const wchar_t *const bufferAverage = L"Buffer Average";

    InitPropVariant(&value);
    hr = stream->GetPropertyStore(attributes, 0, 0, &store);
    if (hr >= 0) {
        if (store->GetValue(isVbr, &value) == 0 && value.vt == 11) {
            hr = attributes->SetUINT32(lbl_8214C170, value.boolVal == -1);
            if (hr < 0) {
                goto done;
            }
        }
        fn_82E50330(&value);
        InitPropVariant(&value);
        if (store->GetValue(vbrPeak, &value) == 0 && value.vt == 19) {
            hr = attributes->SetUINT32(lbl_8214C180, value.ulVal);
            if (hr < 0) {
                goto done;
            }
        }
        fn_82E50330(&value);
        InitPropVariant(&value);
        if (store->GetValue(bufferAverage, &value) == 0 && value.vt == 19) {
            hr = attributes->SetUINT32(lbl_8214C190, value.ulVal);
            if (hr < 0) {
                goto done;
            }
        }
        fn_82E50330(&value);
        InitPropVariant(&value);
        if (store->GetValue(leakyBucketPairs, &value) == 0 && value.vt == 65) {
            hr = attributes->SetBlob(lbl_8214C1A0, value.blob.pBlobData, value.blob.cbSize);
        }
    }
done:
    if (store != 0) {
        store->Release();
        store = 0;
    }
    fn_82E50330(&value);
    return hr;
}
