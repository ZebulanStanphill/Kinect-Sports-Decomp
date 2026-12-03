class Table_82E70780
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual long GetEntrySize(unsigned int *size) = 0; // 0x1c
    virtual void Slot08() = 0;
    virtual long GetEntryCount(unsigned int *count) = 0; // 0x24
};

struct Reader_82E70780;

extern "C" long fn_82E6F498(Reader_82E70780 *self, unsigned __int64 position, unsigned int *time);

extern "C" long fn_82E70780(Reader_82E70780 *self, unsigned __int64 key, Table_82E70780 *table,
                            unsigned __int64 position, unsigned int *index)
{
    unsigned int time = (unsigned int)key;
    long hr;
    unsigned int count;
    unsigned int value;
    unsigned int size;
    unsigned int i;

    if (table == 0 || index == 0)
        return (long)0x80070057;
    *index = 0xffffffff;
    hr = table->GetEntryCount(&count);
    if (hr < 0)
        return hr;
    hr = table->GetEntrySize(&size);
    if (hr < 0)
        return hr;
    for (i = 0; i < count; i++) {
        hr = fn_82E6F498(self, position, &value);
        if (hr < 0)
            return hr;
        if (time == value) {
            *index = i;
            return hr;
        }
        if (time < value)
            break;
        position += size;
    }
    if (i == count)
        *index = count;
    return (long)0xc00d36d5;
}
