struct Buffer_82E461E0 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual long GetLength(unsigned int *length);
};

struct Sink_82E461E0 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual long Process(Buffer_82E461E0 *buffer, unsigned int *used);
};

struct Writer_82E461E0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual long Prepare(Buffer_82E461E0 *buffer, void *state);

    char pad8[0x18 - 0x8];
    Buffer_82E461E0 *header; /* 0x18 */
    char pad1C[0x7c - 0x1c];
    Sink_82E461E0 *first;  /* 0x7C */
    Sink_82E461E0 *second; /* 0x80 */
    char pad84[0xf0 - 0x84];
    unsigned __int64 position; /* 0xF0 */
    char state[8];             /* 0xF8 */
    int firstDone;             /* 0x100 */
    int secondDone;            /* 0x104 */
};

extern "C" long fn_82E43898(Writer_82E461E0 *self);
extern "C" long fn_82E439A0(Writer_82E461E0 *self);
extern "C" long fn_82E65CB8(Buffer_82E461E0 *in, Buffer_82E461E0 **out);
extern "C" long fn_82E59158(Buffer_82E461E0 *in, unsigned int offset, Buffer_82E461E0 **out);
extern "C" long fn_82E437E8(Writer_82E461E0 *self);
extern "C" long fn_82E45708(Writer_82E461E0 *self);

extern "C" long fn_82E461E0(Writer_82E461E0 *self, Buffer_82E461E0 *pBuffer, unsigned __int64 position)
{
    unsigned int length = 0;
    unsigned int headerLength = 0;
    unsigned int used = 0;
    Buffer_82E461E0 *buffer = 0;
    Buffer_82E461E0 *rest = 0;
    long hr;

    if (pBuffer == 0)
        return 0x80070057;
    if (self->header == 0)
        return 0xC00D36B2;
    if (position != 0 && position != self->position)
        return 0xC00D36B2;
    hr = pBuffer->GetLength(&length);
    if (hr < 0)
        goto done;
    if (position == 0) {
        hr = self->header->GetLength(&headerLength);
        if (hr < 0)
            goto done;
        if (headerLength > length) {
            hr = 0xC00D36B1;
            goto done;
        }
        if (self->first != 0) {
            hr = fn_82E43898(self);
            if (hr < 0)
                goto done;
        }
        hr = fn_82E439A0(self);
        if (hr < 0)
            goto done;
        hr = self->Prepare(pBuffer, self->state);
        if (hr < 0)
            goto done;
    }
    hr = fn_82E65CB8(pBuffer, &buffer);
    if (hr < 0)
        goto done;
    if (!self->firstDone && used < length) {
        hr = self->first->Process(buffer, &used);
        if (hr < 0)
            goto done;
        if (hr != 0x400D3A98)
            self->firstDone = 1;
        else if (used != length)
            goto incomplete;
        self->position += used;
    }
    if (!self->secondDone && used < length) {
        if (used != 0) {
            hr = fn_82E59158(buffer, used, &rest);
            if (hr < 0)
                goto done;
            length -= used;
        } else {
            rest = buffer;
            buffer->AddRef();
        }
        hr = self->second->Process(rest, &used);
        if (hr < 0)
            goto done;
        if (hr != 0x400D3A98)
            self->secondDone = 1;
        else if (used != length) {
            hr = 0xC00D3A9A;
            goto done;
        }
        self->position += used;
    }
    if (self->firstDone) {
        hr = fn_82E437E8(self);
        if (hr < 0)
            goto done;
        hr = fn_82E45708(self);
    }
    goto done;
incomplete:
    hr = 0xC00D3A9A;
done:
    if (buffer != 0) {
        buffer->Release();
        buffer = 0;
    }
    if (rest != 0)
        rest->Release();
    return hr;
}
