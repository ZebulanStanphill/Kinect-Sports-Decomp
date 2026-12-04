struct Buffer_82E24128 {
    virtual void Slot00();
    virtual void Slot04();
    virtual unsigned long Release();
    virtual long Lock(unsigned int *data, unsigned int *size, int flags);
    virtual long Unlock();
    virtual void Slot14();
    virtual long SetSize(unsigned int size);
};

struct Source_82E24128 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual long GetPosition(__int64 *position);
    virtual long SetPosition(__int64 position);
    virtual void Slot20();
    virtual long Read(unsigned int data, unsigned int size, unsigned int *read);
};

struct Sink_82E24128 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual long Write(Buffer_82E24128 *buffer, __int64 *written);
};

extern "C" long fn_82E32058(unsigned int size, Buffer_82E24128 **buffer);

extern "C" long fn_82E24128(void *self, Source_82E24128 *source, Sink_82E24128 *sink, __int64 *written)
{
    struct {
        Buffer_82E24128 *buffer;
        unsigned int data;
        unsigned int size;
        unsigned int read;
        __int64 position;
    } state;

    *written = 0;
    state.position = 0;
    state.buffer = 0;
    state.data = 0;
    state.size = 0;
    state.read = 0;
    long hr = source->GetPosition(&state.position);
    if (hr < 0)
        goto cleanup;
    hr = fn_82E32058(0x18, &state.buffer);
    if (hr < 0)
        goto cleanup;
    hr = source->SetPosition(0);
    if (hr < 0)
        goto cleanup;
    hr = state.buffer->Lock(&state.data, &state.size, 0);
    if (hr < 0)
        goto cleanup;
    hr = source->Read(state.data, state.size, &state.read);
    if (hr < 0)
        goto cleanup;
    hr = state.buffer->Unlock();
    if (hr < 0)
        goto cleanup;
    state.data = 0;
    hr = state.buffer->SetSize(state.read);
    if (hr >= 0)
        hr = sink->Write(state.buffer, written);

cleanup:
    if (state.data != 0) {
        state.buffer->Unlock();
    }
    if (state.buffer != 0) {
        state.buffer->Release();
        state.buffer = 0;
    }
    source->SetPosition(state.position);
    return hr;
}
