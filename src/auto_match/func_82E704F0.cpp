struct Item_82E704F0 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long GetStride(unsigned int *stride);
    virtual void Slot20();
    virtual long GetEntryCount(unsigned int *count);
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual long GetStreamNumber(unsigned short *streamNumber);
};

struct Index_82E704F0 {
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
    virtual long GetItem(unsigned int index, Item_82E704F0 **item);
    virtual long GetHeaderSize(unsigned int *size);
    virtual void Slot48();
    virtual long GetOffset(Item_82E704F0 *item, unsigned __int64 *offset);
};

struct Reader_82E704F0 {
    char pad0[0x30];
    unsigned __int64 base;
    char pad38[0x58 - 0x38];
    Index_82E704F0 *index;
};

extern "C" long fn_82E6F498(Reader_82E704F0 *self, unsigned __int64 position, unsigned int *time);

extern "C" long fn_82E704F0(Reader_82E704F0 *self, unsigned __int64 key, Item_82E704F0 **ppItem,
                            unsigned __int64 *pPosition)
{
    unsigned short streamNumber = (unsigned short)(key >> 32);
    unsigned int time = (unsigned int)key;
    Item_82E704F0 *item;
    unsigned int count;
    unsigned int i;
    unsigned int found;
    unsigned short number;
    unsigned int entries;
    unsigned __int64 offset;
    unsigned int headerSize;
    unsigned __int64 position;
    unsigned int startTime;
    unsigned int stride;
    unsigned int endTime;
    long hr;

    *ppItem = 0;
    item = 0;
    hr = self->index->GetCount(&count);
    if (hr < 0)
        goto done;
    found = -1;
    for (i = 0; i < count; i++) {
        if (item != 0) {
            item->Release();
            item = 0;
        }
        hr = self->index->GetItem(i, &item);
        if (hr < 0)
            goto done;
        if (item == 0)
            continue;
        hr = item->GetStreamNumber(&number);
        if (hr < 0)
            goto done;
        if (number != streamNumber)
            continue;
        hr = item->GetEntryCount(&entries);
        if (hr < 0)
            goto done;
        if (entries == 0)
            continue;
        offset = 0;
        hr = self->index->GetOffset(item, &offset);
        if (hr < 0)
            goto done;
        headerSize = 0;
        hr = self->index->GetHeaderSize(&headerSize);
        if (hr < 0)
            goto done;
        position = self->base + headerSize + offset;
        hr = fn_82E6F498(self, position, &startTime);
        if (hr < 0)
            goto done;
        hr = item->GetStride(&stride);
        if (hr < 0)
            goto done;
        hr = fn_82E6F498(self, position + (entries - 1) * stride, &endTime);
        if (hr < 0)
            goto done;
        *pPosition = position;
        found = i;
        if (*ppItem != 0) {
            (*ppItem)->Release();
            *ppItem = 0;
        }
        *ppItem = item;
        if (item != 0)
            item->AddRef();
        if (time >= startTime && time <= endTime)
            break;
    }
    if (found == -1)
        hr = 0xC00D3A9D;
done:
    if (item != 0)
        item->Release();
    return hr;
}
