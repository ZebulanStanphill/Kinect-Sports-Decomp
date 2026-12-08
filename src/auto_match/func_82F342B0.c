typedef struct Unknown_82F342B0 Unknown_82F342B0;

typedef struct UnknownVtbl_82F342B0 {
    int (*QueryInterface)(Unknown_82F342B0 *self, const void *iid, void **out);
    unsigned long (*AddRef)(Unknown_82F342B0 *self);
} UnknownVtbl_82F342B0;

struct Unknown_82F342B0 {
    UnknownVtbl_82F342B0 *vt;
};

typedef struct Guid_82F342B0 {
    unsigned char bytes[16];
} Guid_82F342B0;

typedef struct Bound_82F342B0 {
    unsigned int elements;
    int lowerBound;
} Bound_82F342B0;

typedef struct SafeArray_82F342B0 {
    unsigned short dims;      /* 0x00 */
    unsigned short features;  /* 0x02 */
    unsigned int elementSize; /* 0x04 */
    unsigned int locks;       /* 0x08 */
    void *data;               /* 0x0c */
    Bound_82F342B0 bounds[1]; /* 0x10 */
} SafeArray_82F342B0;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern int fn_82F33C28(unsigned int dims, SafeArray_82F342B0 **out);
extern int fn_82F33CC8(unsigned int type, unsigned int dims, SafeArray_82F342B0 **out);
extern int fn_82F33DD0(SafeArray_82F342B0 *array);
extern int fn_82F33FE0(SafeArray_82F342B0 *source, SafeArray_82F342B0 *array);
extern int fn_82F33F20(SafeArray_82F342B0 *array, int unused);

int fn_82F342B0(SafeArray_82F342B0 *source, SafeArray_82F342B0 **out)
{
    SafeArray_82F342B0 *created = 0;
    SafeArray_82F342B0 *copy = 0;
    int hr;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    if (source == 0) {
        return 0;
    }
    if ((source->features & 0xe0) != 0) {
        if ((source->features & 0x20) != 0) {
            hr = fn_82F33CC8(0x24, source->dims, &created);
            if (hr < 0) {
                return hr;
            }
            copy = created;
            ((Unknown_82F342B0 **)copy)[-1] = ((Unknown_82F342B0 **)source)[-1];
            if (((Unknown_82F342B0 **)source)[-1] != 0) {
                ((Unknown_82F342B0 **)copy)[-1]->vt->AddRef(((Unknown_82F342B0 **)copy)[-1]);
            }
            goto fill;
        }
        if ((source->features & 0x40) != 0) {
            hr = fn_82F33CC8(0xd, source->dims, &created);
            if (hr < 0) {
                return hr;
            }
            copy = created;
            ((Guid_82F342B0 *)copy)[-1] = ((Guid_82F342B0 *)source)[-1];
            goto fill;
        }
        if ((source->features & 0x80) == 0) {
            goto fill;
        }
        hr = fn_82F33CC8((unsigned short)((unsigned int *)source)[-1], source->dims, &created);
    } else {
        hr = fn_82F33C28(source->dims, &created);
    }
    if (hr < 0) {
        return hr;
    }
    copy = created;
fill:
    copy->locks = 0;
    copy->dims = source->dims;
    copy->features = source->features & 0xefe8;
    copy->elementSize = source->elementSize;
    memcpy(copy->bounds, source->bounds, source->dims * sizeof(Bound_82F342B0));
    hr = fn_82F33DD0(copy);
    if (hr < 0) {
        goto error;
    }
    hr = fn_82F33FE0(source, copy);
    if (hr < 0) {
        goto error;
    }
    *out = copy;
    return 0;
error:
    fn_82F33F20(copy, 1);
    return hr;
}
