class Unknown_82E7C870
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class Attributes_82E7C870 : public Unknown_82E7C870
{
  public:
    virtual long GetItem(const void *key, void *value) = 0;
    virtual long GetUnknown(const void *key, const void *iid, Unknown_82E7C870 **out) = 0; // 0x10
};

struct Owner_82E7C870 {
    int f0;
    Attributes_82E7C870 *attributes; // 0x4
};

extern "C" char lbl_82154A28[];

extern "C" long fn_82E7C870(Owner_82E7C870 *self, Unknown_82E7C870 **out)
{
    long hr;
    Unknown_82E7C870 *item;

    item = 0;
    hr = self->attributes->GetUnknown(lbl_82154A28, 0, &item);
    if (hr != (long)0xC00D36D5 && hr >= 0) {
        *out = item;
        item = 0;
    }
    if (item != 0)
        item->Release();
    return hr;
}
