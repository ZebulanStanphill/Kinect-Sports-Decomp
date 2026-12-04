struct Buffer_82E3A4E8 {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual unsigned long Release();
    virtual long Lock(unsigned char **data, unsigned long *maxLen, unsigned long *curLen);
    virtual long Unlock();
    virtual void GetCurrentLength();
    virtual long SetCurrentLength(unsigned long len);
};

struct Sample_82E3A4E8 {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual unsigned long Release();
};

struct Source_82E3A4E8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual long Seek(unsigned long pos);
    virtual void Slot20();
    virtual long Read(unsigned char *data, unsigned long size, unsigned long *read);
};

struct Sink_82E3A4E8 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual long Write(Sample_82E3A4E8 *sample, unsigned long *written);
};

extern "C" long fn_82E65EE8(unsigned long size, Buffer_82E3A4E8 **out);
extern "C" long fn_82E65CB8(Buffer_82E3A4E8 *buffer, Sample_82E3A4E8 **out);

extern "C" long fn_82E3A4E8(void *self, Source_82E3A4E8 *src, unsigned long pos, Sink_82E3A4E8 *sink)
{
    unsigned long offset = pos;
    Buffer_82E3A4E8 *buffer = 0;
    Sample_82E3A4E8 *sample = 0;
    unsigned long read = 0;
    long hr;

    hr = fn_82E65EE8(0x200, &buffer);
    if (hr < 0)
        goto done;
    hr = fn_82E65CB8(buffer, &sample);
    if (hr < 0)
        goto done;
    hr = src->Seek(offset);
    if (hr < 0)
        goto done;
    do {
        unsigned char *data = 0;
        unsigned long maxLen = 0;
        unsigned long written;
        hr = src->Seek(offset);
        if (hr < 0)
            goto done;
        hr = buffer->Lock(&data, 0, &maxLen);
        if (hr < 0)
            goto done;
        hr = src->Read(data, 0x200, &read);
        buffer->Unlock();
        if (hr < 0)
            goto done;
        hr = buffer->SetCurrentLength(read);
        if (hr < 0)
            goto done;
        written = 0;
        hr = sink->Write(sample, &written);
        if (hr < 0)
            goto done;
        offset += written;
    } while (hr != 0);
done:
    if (buffer != 0) {
        buffer->Release();
        buffer = 0;
    }
    if (sample != 0)
        sample->Release();
    return hr;
}
