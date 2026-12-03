struct GUID_82EE6CF0 {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
};

extern "C" const GUID_82EE6CF0 lbl_8202E618;
extern "C" const GUID_82EE6CF0 lbl_8214C740;

class Unknown_82EE6CF0
{
  public:
    virtual int QueryInterface(const GUID_82EE6CF0 &iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};

class Item_82EE6CF0 : public Unknown_82EE6CF0
{
  public:
    virtual void Slot0C();
    virtual int Slot10();
};

class Container_82EE6CF0 : public Unknown_82EE6CF0
{
  public:
    virtual int GetCount(const GUID_82EE6CF0 &key, unsigned int *count);
    virtual int GetItem(const GUID_82EE6CF0 &key, unsigned int index, Unknown_82EE6CF0 **out);
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual int Finish(const GUID_82EE6CF0 &key);
};

struct Owner_82EE6CF0 {
    char pad[0x110];
    Container_82EE6CF0 *container;
};

extern "C" int fn_82EE6CF0(Owner_82EE6CF0 *self)
{
    int hr;
    unsigned int i;
    unsigned int count;
    Unknown_82EE6CF0 *item;
    Item_82EE6CF0 *iface;

    hr = self->container->GetCount(lbl_8202E618, &count);
    if (hr >= 0) {
        for (i = 0; i < count; i++) {
            hr = self->container->GetItem(lbl_8202E618, i, &item);
            if (hr >= 0) {
                iface = 0;
                hr = item->QueryInterface(lbl_8214C740, (void **)&iface);
                if (hr >= 0) {
                    iface->Slot10();
                    if (iface != 0) {
                        iface->Release();
                        iface = 0;
                    }
                }
                if (item != 0) {
                    item->Release();
                    item = 0;
                }
            }
        }
    }
    hr = self->container->Finish(lbl_8202E618);
    return hr < 0 ? hr : 0;
}
