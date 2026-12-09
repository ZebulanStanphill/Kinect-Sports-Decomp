typedef long HRESULT;
struct GUID_82F3CCA8;

class Unknown_82F3CCA8
{
  public:
    virtual HRESULT QueryInterface(const GUID_82F3CCA8 &iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class Attributes_82F3CCA8 : public Unknown_82F3CCA8
{
  public:
    virtual HRESULT GetCount(const GUID_82F3CCA8 &key, unsigned int *count) = 0;
    virtual HRESULT GetItem(const GUID_82F3CCA8 &key, unsigned int index, Unknown_82F3CCA8 **item) = 0;
};

typedef struct Parser_82F3CCA8 {
    char pad0[0x54];
    Attributes_82F3CCA8 *attributes; /* 0x54 */
} Parser_82F3CCA8;

#define E_INVALID_DATA_82F3CCA8 ((HRESULT)0xc00d3e8c)

extern "C" const GUID_82F3CCA8 lbl_82154B18;
extern "C" const GUID_82F3CCA8 lbl_82154A68;
extern "C" const GUID_82F3CCA8 *lbl_831B9FF0[15];
extern "C" HRESULT fn_82E5C7D8(Unknown_82F3CCA8 *item, unsigned short *streamNumber);
extern "C" HRESULT fn_82F3C458(Parser_82F3CCA8 *self, int *used);
extern "C" HRESULT fn_82F3C5E8(Parser_82F3CCA8 *self, int *used);
extern "C" HRESULT fn_82F3C768(Parser_82F3CCA8 *self, const GUID_82F3CCA8 *key, int *used);
extern "C" void *memset(void *dest, int value, unsigned int size);

extern "C" HRESULT fn_82F3CCA8(Parser_82F3CCA8 *self)
{
    Unknown_82F3CCA8 *item = 0;
    unsigned short streamNumber;
    unsigned int count;
    unsigned int other;
    int used[128];
    unsigned int i;
    HRESULT hr;

    hr = self->attributes->GetCount(lbl_82154B18, &count);
    if (hr < 0) {
        goto done;
    }
    if (count > 0x7f) {
        hr = E_INVALID_DATA_82F3CCA8;
        goto done;
    }
    memset(used, 0, sizeof(used));
    for (i = 0; i < count; i++) {
        hr = self->attributes->GetItem(lbl_82154B18, i, &item);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E5C7D8(item, &streamNumber);
        if (hr < 0) {
            goto done;
        }
        if (streamNumber > 0x7f) {
            hr = E_INVALID_DATA_82F3CCA8;
            goto done;
        }
        if (used[streamNumber] != 0) {
            hr = E_INVALID_DATA_82F3CCA8;
            break;
        }
        used[streamNumber] = 1;
        if (item != 0) {
            item->Release();
            item = 0;
        }
    }
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < 15; i++) {
        hr = self->attributes->GetCount(*lbl_831B9FF0[i], &other);
        if (hr < 0) {
            goto done;
        }
        if (other > 1) {
            hr = E_INVALID_DATA_82F3CCA8;
            break;
        }
    }
    if (hr < 0) {
        goto done;
    }
    hr = fn_82F3C458(self, used);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82F3C5E8(self, used);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82F3C768(self, &lbl_82154A68, used);
done:
    if (item != 0) {
        item->Release();
    }
    return hr;
}
