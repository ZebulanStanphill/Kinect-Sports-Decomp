typedef struct Buffer_82E30E88 Buffer_82E30E88;

typedef struct VTable_82E30E88 {
    void *pad[2];
    unsigned (*release)(Buffer_82E30E88 *);
    void *padc[2];
    int (*getSize)(Buffer_82E30E88 *, int, unsigned __int64 *);
} VTable_82E30E88;

struct Buffer_82E30E88 {
    VTable_82E30E88 *vt;
};

typedef struct Collection_82E30E88 {
    char pad[0x68];
    unsigned count;
} Collection_82E30E88;

typedef struct Context_82E30E88 {
    char pad[0x90];
    void *context;
    char pad94[0x100 - 0x94];
    Collection_82E30E88 first, second;
    void *extra;
} Context_82E30E88;

extern int fn_82E2F4C8(Collection_82E30E88 *, unsigned, void **);
extern int fn_82E2F530(Collection_82E30E88 *, unsigned, void **);
extern int fn_82E5D7B8(void *, void *, Buffer_82E30E88 **);
extern int fn_82E5DCA8(void *, void *, Buffer_82E30E88 **);
extern int fn_82E5DFB8(void *, void *, Buffer_82E30E88 **);

static __forceinline void *Get4C8(Collection_82E30E88 *v, unsigned i)
{
    void *item;
    return fn_82E2F4C8(v, i, &item) ? item : 0;
}

static __forceinline void *Get530(Collection_82E30E88 *v, unsigned i)
{
    void *item;
    return fn_82E2F530(v, i, &item) ? item : 0;
}

int fn_82E30E88(Context_82E30E88 *self, unsigned *total)
{
    unsigned __int64 size;
    Buffer_82E30E88 *current, *buffer;
    int hr;
    unsigned i;
    if (!total)
        return 0x80004003;
    current = 0;
    hr = 0;
    size = 0;
    buffer = 0;
    for (i = 0; i < self->first.count; ++i) {

        void *entry = Get4C8(&self->first, i);
        if (!entry)
            goto missing;
        if (current) {
            current->vt->release(current);
            buffer = 0;
        }
        hr = fn_82E5D7B8(entry, self->context, &buffer);
        if (hr < 0)
            goto failed;
        hr = buffer->vt->getSize(buffer, 0, &size);
        if (hr < 0)
            goto failed;
        current = buffer;
        if (size > 0xffffffffu)
            goto overflow;
        *total += (unsigned)size;
    }
    for (i = 0; i < self->second.count; ++i) {

        void *entry = Get530(&self->second, i);
        if (!entry)
            goto missing;
        if (current) {
            current->vt->release(current);
            buffer = 0;
        }
        hr = fn_82E5DCA8(entry, self->context, &buffer);
        if (hr < 0)
            goto failed;
        hr = buffer->vt->getSize(buffer, 0, &size);
        if (hr < 0)
            goto failed;
        current = buffer;
        if (size > 0xffffffffu)
            goto overflow;
        *total += (unsigned)size;
    }
    if (self->extra) {
        if (current) {
            current->vt->release(current);
            buffer = 0;
        }
        hr = fn_82E5DFB8(self->extra, self->context, &buffer);
        if (hr < 0)
            goto failed;
        hr = buffer->vt->getSize(buffer, 0, &size);
        if (hr >= 0) {
            current = buffer;
            if (size > 0xffffffffu)
                goto overflow;
            *total += (unsigned)size;
        } else
            goto failed;
    }
    goto done;
overflow:
    hr = 0x8000ffff;
    goto done;
missing:
    hr = 0xc00d36bb;
    goto done;
failed:
    current = buffer;
done:
    if (current)
        current->vt->release(current);
    return hr;
}
