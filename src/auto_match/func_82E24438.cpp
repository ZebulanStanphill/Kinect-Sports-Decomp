typedef unsigned __int64 U64;

struct Buffer_82E24438 {
    virtual void Slot00();
    virtual void Slot04();
    virtual int Release();
    virtual int Lock(void **data, int flags, unsigned int *size);
    virtual int Unlock();
};

struct Stream_82E24438 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual int GetPosition(U64 *out);
    virtual void Slot14();
    virtual void Slot18();
    virtual int SetPosition(U64 pos);
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual int Write(void *data, unsigned int size, unsigned int *written);
};

struct Container_82E24438 {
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
    virtual int GetHeaderSize(U64 *out);
    virtual int WriteHeader(Buffer_82E24438 *buf, int flags);
};

struct Writer_82E24438 {
    char pad0[0x100];
    Container_82E24438 *container; // 0x100
    Stream_82E24438 *stream;       // 0x104
};

extern "C" int fn_82E32058(unsigned int size, Buffer_82E24438 **out);

extern "C" int fn_82E24438(Writer_82E24438 *self)
{
    U64 pos = 0;
    U64 headerSize = 0;
    Buffer_82E24438 *buf = 0;
    void *data = 0;
    unsigned int size = 0;
    unsigned int written = 0;
    int hr;

    hr = self->stream->GetPosition(&pos);
    if (hr >= 0) {
        hr = self->stream->SetPosition(pos);
        if (hr >= 0) {
            hr = self->container->GetHeaderSize(&headerSize);
            if (hr >= 0) {
                hr = fn_82E32058((unsigned int)headerSize, &buf);
                if (hr >= 0) {
                    hr = self->container->WriteHeader(buf, 0);
                    if (hr >= 0) {
                        hr = buf->Lock(&data, 0, &size);
                        if (hr >= 0) {
                            hr = self->stream->Write(data, size, &written);
                            if (hr >= 0) {
                                hr = buf->Unlock();
                                if (hr >= 0)
                                    data = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (data != 0)
        buf->Unlock();
    if (buf != 0)
        buf->Release();
    return hr;
}
