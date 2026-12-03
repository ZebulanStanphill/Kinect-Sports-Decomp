struct Item_82E71B58 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Index_82E71B58 {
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
    virtual long GetCount(unsigned int *count);
    virtual long GetItem(unsigned int index, Item_82E71B58 **item);
};

struct Listener_82E71B58 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual long Finish();
};

struct Reader_82E71B58 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual Listener_82E71B58 *GetListener();
    char pad4[0x58 - 4];
    Index_82E71B58 *index; // 0x58
};

extern "C" long fn_82E6EFF0(Reader_82E71B58 *self, Index_82E71B58 *index);
extern "C" long fn_82E715A8(Reader_82E71B58 *self, Item_82E71B58 *item);

extern "C" long fn_82E71B58(Reader_82E71B58 *self)
{
    long hr;
    Item_82E71B58 *item = 0;
    unsigned int count;
    unsigned int i;
    Listener_82E71B58 *listener;

    hr = fn_82E6EFF0(self, self->index);
    if (hr < 0)
        goto done;
    count = 0;
    hr = self->index->GetCount(&count);
    if (hr < 0)
        goto done;
    for (i = 0; i < count; i++) {
        hr = self->index->GetItem(i, &item);
        if (hr < 0)
            goto done;
        hr = fn_82E715A8(self, item);
        if (hr < 0)
            goto done;
        if (item != 0) {
            item->Release();
            item = 0;
        }
    }
    listener = self->GetListener();
    if (listener != 0)
        hr = listener->Finish();
done:
    if (item != 0)
        item->Release();
    return hr;
}
