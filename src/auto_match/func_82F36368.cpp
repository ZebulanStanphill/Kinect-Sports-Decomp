struct Entry_82F36368 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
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
    virtual long GetEntryTime(unsigned int entry, unsigned int *time);
};

struct Reader_82F36368 {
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
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual int HasTimeIndex();

    char pad04[0xc - 0x4];
    void *opened;               /* 0x0c */
    char pad10[0x5c - 0x10];
    char entries[0xc4 - 0x5c];  /* 0x5c: array of Entry_82F36368 * */
    unsigned int entryCount;    /* 0xc4 */
    char padc8[0x134 - 0xc8];
    unsigned int packetSize;    /* 0x134 */
};

extern "C" void fn_82F35400(void *array, unsigned int index, Entry_82F36368 ***ppEntry);

static inline Entry_82F36368 *&EntryAt_82F36368(Reader_82F36368 *self, unsigned int index)
{
    Entry_82F36368 **entry;

    fn_82F35400(self->entries, index, &entry);
    return *entry;
}

extern "C" long fn_82F36368(Reader_82F36368 *self, unsigned __int64 key, Entry_82F36368 **ppEntry,
                            unsigned int *pIndex)
{
    long hr = 0;
    unsigned int i;
    unsigned int found;
    unsigned int count;

    if (self->opened == 0) {
        hr = 0xC00D36B6;
    } else if (ppEntry == 0) {
        hr = 0x80070057;
    } else if (self->packetSize == 0) {
        hr = 0xC00D3A9A;
    } else if (self->HasTimeIndex()) {
        unsigned int time = (unsigned int)key;
        unsigned short streamNumber = (unsigned short)(key >> 32);
        unsigned short number;
        unsigned int entries;
        unsigned int startTime;
        unsigned int endTime;

        found = -1;
        count = self->entryCount;
        for (i = 0; i < count; i++) {
            if (EntryAt_82F36368(self, i) == 0)
                continue;
            hr = EntryAt_82F36368(self, i)->GetStreamNumber(&number);
            if (hr < 0)
                goto done;
            hr = EntryAt_82F36368(self, i)->GetEntryCount(&entries);
            if (hr < 0)
                goto done;
            if (entries == 0)
                continue;
            hr = EntryAt_82F36368(self, i)->GetEntryTime(0, &startTime);
            if (hr < 0)
                goto done;
            hr = EntryAt_82F36368(self, i)->GetEntryTime(entries - 1, &endTime);
            if (hr < 0)
                goto done;
            if (time < startTime || time > endTime)
                continue;
            if (number == streamNumber) {
                found = i;
                break;
            }
            if (found == -1)
                found = i;
        }
        if (hr < 0)
            goto done;
        if (found != -1) {
            Entry_82F36368 *entry = EntryAt_82F36368(self, found);
            *ppEntry = entry;
            entry->AddRef();
            if (pIndex != 0)
                *pIndex = found;
            goto done;
        }
        hr = 0xC00D3A9D;
    } else {
        unsigned __int64 packet = key / self->packetSize;
        unsigned __int64 total = 0;
        unsigned int entries;

        count = self->entryCount;
        for (found = 0; found < count; found++) {
            if (EntryAt_82F36368(self, found) == 0)
                continue;
            if (EntryAt_82F36368(self, found)->GetEntryCount(&entries) < 0)
                continue;
            total += entries;
            if (packet < total) {
                Entry_82F36368 *entry = EntryAt_82F36368(self, found);
                *ppEntry = entry;
                entry->AddRef();
                if (pIndex != 0)
                    *pIndex = found;
                goto done;
            }
        }
        hr = 0xC00D3A9D;
    }
done:
    return hr;
}
