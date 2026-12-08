#include "game/Writer_82E6FC00.h"

struct Item_82E71D70 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long GetStride(unsigned int *stride);
    virtual long GetEntryOffset(unsigned short streamNumber, unsigned int time, unsigned __int64 *offset);
    virtual long GetEntryCount(unsigned int *count);
    virtual void Slot28();
    virtual long GetEntry(unsigned int index, unsigned short streamNumber, unsigned int time,
                          unsigned __int64 *offset);
    virtual void Slot30();
    virtual void Slot34();
    virtual long SetEntryCount(unsigned int count);
    virtual void Slot3C();
    virtual long SetStreamNumber(unsigned short streamNumber);
};

struct Index_82E71D70 {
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
    virtual void Slot3C();
    virtual void Slot40();
    virtual long GetHeaderSize(unsigned int *size);
    virtual void Slot48();
    virtual long GetOffset(Item_82E71D70 *item, unsigned __int64 *offset);
};

struct Self_82E71D70 : Writer_82E6FC00 {
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual unsigned int GetTime();
};

struct Fields_82E71D70 {
    char pad00[8];
    unsigned short streamNumber; /* 0x08 */
    char pad0a[0x30 - 0xa];
    unsigned __int64 base; /* 0x30 */
    char pad38[0x48 - 0x38];
    unsigned __int64 count; /* 0x48 */
    char pad50[0x58 - 0x50];
    Index_82E71D70 *index; /* 0x58 */
};

extern "C" {
long fn_82E704F0(Self_82E71D70 *self, unsigned __int64 key, Item_82E71D70 **item, unsigned __int64 *position);
long fn_82E71CC8(Self_82E71D70 *self, Item_82E71D70 **item);
long fn_82E6FDA0(Self_82E71D70 *self, Item_82E71D70 *item);
long fn_82E70780(Self_82E71D70 *self, unsigned __int64 key, Item_82E71D70 *item, unsigned __int64 position,
                 unsigned int *index);

long fn_82E71D70(Self_82E71D70 *self, unsigned __int64 key)
{
    Fields_82E71D70 *fields = (Fields_82E71D70 *)self;
    Item_82E71D70 *item;
    Item_82E71D70 *found;
    unsigned int count;
    unsigned int index;
    unsigned int headerSize;
    unsigned int stride;
    unsigned __int64 offset;
    unsigned __int64 entryOffset;
    unsigned __int64 dataOffset;
    unsigned __int64 position;
    unsigned __int64 entryPosition;
    unsigned __int64 remaining;
    unsigned int slot;
    unsigned int length;
    long hr;

    found = 0;
    found = 0;
    offset = 0;
    index = 0xffffffff;
    if (fn_82E704F0(self, key, &found, &offset) < 0) {
        hr = fn_82E71CC8(self, &found);
        item = found;
        if (hr < 0)
            goto done;
        offset = 0;
        hr = fields->index->GetOffset(item, &offset);
        if (hr < 0)
            goto done;
        headerSize = 0;
        hr = fields->index->GetHeaderSize(&headerSize);
        if (hr < 0)
            goto done;
        hr = fn_82E6FDA0(self, item);
        if (hr < 0)
            goto done;
        hr = item->SetStreamNumber((unsigned short)(key >> 32));
        if (hr < 0)
            goto done;
        slot = 0;
        position = fields->base + headerSize + offset;
    } else {
        position = offset;
        item = found;
        hr = fn_82E70780(self, key, item, position, &index);
        if (hr >= 0) {
            slot = index;
            goto write;
        }
        if (hr != (long)0xc00d36d5 || (slot = index) == 0xffffffff) {
            hr = 1;
            goto done;
        }
    }
    stride = 0;
    hr = item->GetStride(&stride);
    if (hr < 0)
        goto done;
    hr = self->Put(position + stride * slot, (unsigned int)key);
    if (hr < 0)
        goto done;
    count = 0;
    hr = item->GetEntryCount(&count);
    if (hr < 0)
        goto done;
    hr = item->SetEntryCount(count + 1);
    if (hr < 0)
        goto done;
write:
    entryOffset = 0;
    hr = item->GetEntry(slot, fields->streamNumber, self->GetTime(), &entryOffset);
    if (hr < 0)
        goto done;
    dataOffset = 0;
    entryPosition = entryOffset + position;
    hr = item->GetEntryOffset(fields->streamNumber, self->GetTime(), &dataOffset);
    if (hr < 0)
        goto done;
    remaining = self->size - dataOffset;
    length = 0xffffffff;
    if (remaining <= 0xffffffff)
        length = (unsigned int)self->size - (unsigned int)dataOffset;
    hr = self->Put(entryPosition, length);
done:
    if (item != 0)
        item->Release();
    fields->count++;
    return hr;
}
}
