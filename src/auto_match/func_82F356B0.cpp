class Stream_82F356B0
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual int GetSize(unsigned int flags, unsigned int *size);
};

class Item_82F356B0
{
  public:
    virtual void QueryInterface();
    virtual void AddRef();
    virtual unsigned int Release();
    virtual void slot3();
    virtual void slot4();
    virtual int Read(Stream_82F356B0 *stream, unsigned int offset, unsigned int *read);
};

class Reader_82F356B0
{
  public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual int OpenItem(unsigned int index, Item_82F356B0 **item);

    char pad4[0x4c - 0x4];
    unsigned int flags;     /* 0x4c */
    int headerRead;         /* 0x50 */
    unsigned int itemIndex; /* 0x54 */
    Item_82F356B0 *item;    /* 0x58 */
    char pad5C[0x13c - 0x5c];
    unsigned int itemCount; /* 0x13c */
};

extern "C" int fn_82F351F0(Reader_82F356B0 *self, Stream_82F356B0 *stream, unsigned int *size);

extern "C" int fn_82F356B0(Reader_82F356B0 *self, Stream_82F356B0 *stream, unsigned int *out)
{
    unsigned int value;
    unsigned int total;
    unsigned int count;
    Item_82F356B0 **slot;
    int hr;

    if (stream == 0 || out == 0) {
        return 0x80070057;
    }
    *out = 0;
    hr = 0;
    count = 0;
    if (self->headerRead == 0) {
        value = 0;
        hr = fn_82F351F0(self, stream, &value);
        if (hr < 0) {
            hr = fn_82F351F0(self, stream, &value);
        }
        if (hr >= 0) {
            count = value;
        }
        if (hr != 0) {
            goto finish;
        }
        self->headerRead = 1;
    }
    if ((self->flags & 1) == 0) {
        goto success;
    }
    total = 0;
    hr = stream->GetSize(0, &total);
    if (hr < 0) {
        goto done;
    }
    while (count < total) {
        if (self->itemIndex >= self->itemCount) {
            break;
        }
        slot = &self->item;
        if (*slot == 0) {
            hr = self->OpenItem(self->itemIndex, slot);
            if (hr < 0) {
                goto done;
            }
        }
        value = 0;
        hr = (*slot)->Read(stream, count, &value);
        if (hr >= 0) {
            count += value;
        }
        if (hr != 0) {
            break;
        }
        if (*slot != 0) {
            (*slot)->Release();
            *slot = 0;
        }
        self->itemIndex++;
    }
finish:
    if (hr < 0) {
        goto done;
    }
success:
    *out = count;
done:
    return hr;
}
