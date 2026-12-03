struct Item_82E71868 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual long GetEntryOffset(unsigned int entry, unsigned short streamNumber, unsigned int flags,
                                unsigned __int64 *offset);
};

struct Reader_82E71868 {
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
    virtual unsigned int GetFlags();
    int pad4;
    unsigned short streamNumber;
};

extern "C" long fn_82E704F0(Reader_82E71868 *self, unsigned __int64 key, Item_82E71868 **ppItem,
                            unsigned __int64 *pPosition);
extern "C" long fn_82E70780(Reader_82E71868 *self, unsigned __int64 key, Item_82E71868 *item,
                            unsigned __int64 position, unsigned int *index);
extern "C" long fn_82E6FC88(Reader_82E71868 *self, unsigned __int64 target);

extern "C" long fn_82E71868(Reader_82E71868 *self, unsigned __int64 key, unsigned __int64 *pPosition,
                            Item_82E71868 **ppItem)
{
    long hr;
    Item_82E71868 *item = 0;
    unsigned __int64 base;
    unsigned __int64 offset;

    if (pPosition == 0) {
        hr = (long)0x80004003;
    } else {
        *pPosition = 0;
        hr = fn_82E704F0(self, key, &item, &base);
        if (hr >= 0) {
            unsigned int index;
            hr = fn_82E70780(self, key, item, base, &index);
            if (hr >= 0) {
                offset = 0;
                hr = item->GetEntryOffset(index, self->streamNumber, self->GetFlags(), &offset);
                if (hr >= 0) {
                    *pPosition = offset + base;
                    hr = fn_82E6FC88(self, *pPosition);
                    if (hr >= 0 && ppItem != 0) {
                        *ppItem = item;
                        item->AddRef();
                    }
                }
            }
        }
        if (item != 0)
            item->Release();
    }
    return hr;
}
