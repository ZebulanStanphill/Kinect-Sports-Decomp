struct Item_82E71048 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual long GetBaseOffset(unsigned short streamNumber, unsigned int flags, unsigned __int64 *offset);
    virtual long GetEntryCount(unsigned int *count);
    virtual void Slot28();
    virtual long GetEntryOffset(unsigned int entry, unsigned short streamNumber, unsigned int flags,
                                unsigned __int64 *offset);
};

struct Index_82E71048 {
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
    virtual long GetItem(unsigned int index, Item_82E71048 **item);
    virtual long GetHeaderSize(unsigned int *size);
    virtual void Slot48();
    virtual long GetOffset(Item_82E71048 *item, unsigned __int64 *offset);
    virtual long GetFirstEntry(Item_82E71048 *item, unsigned __int64 *entry);
};

struct Reader_82E71048 {
    char pad0[0x8];
    unsigned short streamNumber;
    char padA[0x30 - 0xa];
    unsigned __int64 base;
    char pad38[0x58 - 0x38];
    Index_82E71048 *index;
};

extern "C" long fn_82E6F498(Reader_82E71048 *self, unsigned __int64 position, unsigned int *time);
extern "C" long fn_82E6FC88(Reader_82E71048 *self, unsigned __int64 position);

extern "C" long fn_82E71048(Reader_82E71048 *self, unsigned __int64 entry, unsigned int flags,
                            unsigned int start, unsigned int time, unsigned __int64 *pResult)
{
    Item_82E71048 *item;
    unsigned int count;
    unsigned int i;
    unsigned int rel;
    unsigned int headerSize;
    unsigned __int64 first;
    unsigned __int64 offset;
    unsigned int entries;
    unsigned __int64 base;
    unsigned __int64 position;
    int found;
    long hr;

    item = 0;
    count = 0;
    found = 0;
    hr = self->index->GetCount(&count);
    if (hr < 0)
        goto done;
    for (i = start; i < count; i++) {
        if (item != 0) {
            item->Release();
            item = 0;
        }
        first = 0;
        entries = 0;
        offset = 0;
        headerSize = 0;
        hr = self->index->GetItem(i, &item);
        if (hr < 0)
            break;
        if (item == 0) {
            hr = 0xC00D36BB;
            break;
        }
        hr = self->index->GetFirstEntry(item, &first);
        if (hr < 0)
            break;
        rel = entry - (unsigned int)first;
        hr = item->GetEntryCount(&entries);
        if (hr < 0)
            break;
        if (rel < entries) {
            hr = self->index->GetOffset(item, &offset);
            if (hr < 0)
                break;
            hr = self->index->GetHeaderSize(&headerSize);
            if (hr < 0)
                break;
            base = self->base + headerSize + offset;
            for (; rel < entries; rel++, entry++) {
                unsigned __int64 entryOffset = 0;
                unsigned int entryTime = 0;
                hr = item->GetEntryOffset(rel, self->streamNumber, flags, &entryOffset);
                if (hr < 0)
                    break;
                position = entryOffset + base;
                hr = fn_82E6FC88(self, position);
                if (hr < 0)
                    break;
                hr = fn_82E6F498(self, position, &entryTime);
                if (hr < 0)
                    break;
                if (entryTime != time) {
                    time = entryTime;
                    found = 1;
                    break;
                }
            }
            if (hr < 0 || found)
                break;
            i++;
        }
    }
    if (hr >= 0) {
        if (found) {
            unsigned __int64 baseOffset = 0;
            hr = item->GetBaseOffset(self->streamNumber, flags, &baseOffset);
            if (hr >= 0)
                *pResult = time + baseOffset;
        } else {
            *pResult = (unsigned __int64)-1;
        }
    }
done:
    if (item != 0)
        item->Release();
    return hr;
}
