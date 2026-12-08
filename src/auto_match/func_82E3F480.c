typedef struct Unknown_82E3F480 Unknown_82E3F480;

typedef struct UnknownVtbl_82E3F480 {
    int (*QueryInterface)(Unknown_82E3F480 *self, const void *iid, void *out);
    unsigned int (*AddRef)(Unknown_82E3F480 *self);
    unsigned int (*Release)(Unknown_82E3F480 *self);
    int (*slotC)(Unknown_82E3F480 *self, unsigned int count, Unknown_82E3F480 **out, unsigned int *fetched);
    int (*slot10)(Unknown_82E3F480 *self, void *out);
    int (*slot14)(Unknown_82E3F480 *self, ...);
    void *slot18[3];
    int (*slot24)(Unknown_82E3F480 *self, const void *iid, void *out);
} UnknownVtbl_82E3F480;

struct Unknown_82E3F480 {
    UnknownVtbl_82E3F480 *vtbl;
};

typedef struct Pool_82E3F480 {
    int unk0;
    int unk4;
    int unk8;
    char pad0C[0x4c];
} Pool_82E3F480;

typedef struct Queue_82E3F480 {
    const void *vtbl;
    Pool_82E3F480 pool;
    void *head;
    void *tail;
    int count;
    int initialized;
} Queue_82E3F480;

typedef struct Self_82E3F480 {
    char pad00[0x48];
    Unknown_82E3F480 *source; /* 0x48 */
} Self_82E3F480;

extern const char lbl_82152F10[];
extern const char lbl_82154C58[];
extern const char lbl_82154C18[];
extern const char lbl_8202E618[];
extern const char lbl_82154C98[];
extern const char lbl_82154A18[];

extern int fn_82E3E788(Queue_82E3F480 *queue, unsigned int capacity, int flags);
extern void fn_82E3E728(Queue_82E3F480 *queue);
extern int fn_82EEA6E8(Queue_82E3F480 *queue, Unknown_82E3F480 **item);
extern int fn_82E3C770(Queue_82E3F480 *queue, Unknown_82E3F480 **item);
extern int fn_82E3B468(Self_82E3F480 *self, Unknown_82E3F480 *a, Unknown_82E3F480 *b, Unknown_82E3F480 **out);
extern int fn_82E723B0(Unknown_82E3F480 *object, const void *key);
extern int fn_82E3B6F0(Self_82E3F480 *self, Unknown_82E3F480 *target);
extern int fn_82E3B7C8(Self_82E3F480 *self, Unknown_82E3F480 *target);

#define SAFE_RELEASE(p)             \
    if ((p) != 0) {                 \
        (p)->vtbl->Release(p);      \
        (p) = 0;                    \
    }

int fn_82E3F480(Self_82E3F480 *self, Unknown_82E3F480 *target)
{
    int hr;
    Queue_82E3F480 queue;
    Unknown_82E3F480 *item;
    Unknown_82E3F480 *a60;
    Unknown_82E3F480 *a64;
    Unknown_82E3F480 *a68;
    Unknown_82E3F480 *enumerator;
    Unknown_82E3F480 *element;
    Unknown_82E3F480 *found;
    unsigned int fetched;

    if (target == 0) {
        return 0x80004003;
    }
    if (self->source == 0) {
        return 0xC00D36B6;
    }
    queue.pool.unk0 = 0;
    queue.pool.unk4 = 0;
    queue.pool.unk8 = 0;
    queue.initialized = 0;
    queue.count = 0;
    element = 0;
    queue.vtbl = lbl_82152F10;
    a60 = 0;
    a64 = 0;
    a68 = 0;
    enumerator = 0;
    found = 0;
    item = 0;
    hr = fn_82E3E788(&queue, 10, 0);
    if (hr < 0) {
        goto done;
    }
    hr = target->vtbl->QueryInterface(target, lbl_82154C58, &a60);
    if (hr < 0) {
        goto done;
    }
    hr = a60->vtbl->slot10(a60, &a64);
    if (hr < 0) {
        goto done;
    }
    hr = self->source->vtbl->QueryInterface(self->source, lbl_82154C18, &a68);
    if (hr < 0) {
        goto done;
    }
    hr = a68->vtbl->slot24(a68, lbl_8202E618, &enumerator);
    if (hr < 0) {
        goto done;
    }
    hr = enumerator->vtbl->slot14(enumerator);
    if (hr < 0) {
        goto done;
    }
    fetched = 0;
    while (enumerator->vtbl->slotC(enumerator, 1, &element, &fetched) == 0) {
        SAFE_RELEASE(found);
        hr = element->vtbl->QueryInterface(element, lbl_82154C98, &found);
        SAFE_RELEASE(element);
        if (hr < 0) {
            hr = 0;
            continue;
        }
        hr = fn_82E3B468(self, found, a64, &item);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E723B0(item, lbl_82154A18);
        if (hr < 0) {
            goto done;
        }
        {
            __int64 value = 0;

            hr = item->vtbl->slot14(item, 0, &value);
        }
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E3C770(&queue, &item);
        if (hr < 0) {
            goto done;
        }
        item = 0;
    }
    if (hr < 0) {
        goto done;
    }
    fn_82E3B6F0(self, target);
    hr = fn_82E3B7C8(self, target);
    if (hr < 0) {
        goto done;
    }
    while (fn_82EEA6E8(&queue, &item) != 0) {
        unsigned int index = 0;

        hr = target->vtbl->slot14(target, item, &index);
        if (hr < 0) {
            goto done;
        }
        SAFE_RELEASE(item);
    }
done:
    SAFE_RELEASE(a60);
    SAFE_RELEASE(a64);
    SAFE_RELEASE(a68);
    SAFE_RELEASE(enumerator);
    SAFE_RELEASE(element);
    SAFE_RELEASE(found);
    if (item != 0) {
        item->vtbl->Release(item);
    }
    item = 0;
    while (fn_82EEA6E8(&queue, &item) != 0) {
        SAFE_RELEASE(item);
    }
    fn_82E3E728(&queue);
    return hr;
}
