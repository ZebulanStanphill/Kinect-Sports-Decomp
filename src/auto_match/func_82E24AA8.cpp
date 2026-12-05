struct Item_82E24AA8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual unsigned long Release();
};

struct Enumerator_82E24AA8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual long Seek(void *source, void *position, int flags);
    virtual long Next(unsigned int *count, Item_82E24AA8 **item);
    virtual long Reset(void *source);
};

struct Receiver_82E24AA8 {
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
    virtual long Notify(Item_82E24AA8 *item);
};

struct Reader_82E24AA8 {
    char pad[0x100];
    Receiver_82E24AA8 *receiver;
    char pad104[8];
    Enumerator_82E24AA8 *enumerator;
};

extern "C" long fn_82E242C8(Reader_82E24AA8 *self, Item_82E24AA8 *item);

/* Walks the enumerator from a position (or from the start of the source) and hands each item to
   fn_82E242C8 and then to the receiver; stops at the first failure or at the end of the items. */
extern "C" long fn_82E24AA8(Reader_82E24AA8 *self, void *position, void *source)
{
    unsigned int count = 0;
    Item_82E24AA8 *item = 0;
    long hr;

    if (position) {
        hr = self->enumerator->Seek(source, position, 0);
        if (hr < 0) {
            goto done;
        }
    } else {
        hr = self->enumerator->Reset(source);
        if (hr < 0) {
            goto done;
        }
    }
    while (self->enumerator->Next(&count, &item) >= 0) {
        if (item == 0) {
            return hr;
        }
        hr = fn_82E242C8(self, item);
        if (hr < 0) {
            goto done;
        }
        hr = self->receiver->Notify(item);
        if (hr < 0) {
            goto done;
        }
        if (item != 0) {
            item->Release();
            item = 0;
        }
    }
done:
    if (item != 0) {
        item->Release();
    }
    return hr;
}
