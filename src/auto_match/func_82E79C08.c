#include <stdlib.h>

typedef struct MediaBuffer_82E79C08 MediaBuffer_82E79C08;
typedef struct MediaBufferVtbl_82E79C08 {
    int (*QueryInterface)(MediaBuffer_82E79C08 *self, const void *iid, void **out);
    unsigned long (*AddRef)(MediaBuffer_82E79C08 *self);
    unsigned long (*Release)(MediaBuffer_82E79C08 *self);
    int (*Lock)(MediaBuffer_82E79C08 *self, unsigned char **data, unsigned long *maxLen,
                unsigned long *curLen);
    int (*Unlock)(MediaBuffer_82E79C08 *self);
    int (*GetCurrentLength)(MediaBuffer_82E79C08 *self, unsigned long *len);
    int (*SetCurrentLength)(MediaBuffer_82E79C08 *self, unsigned long len);
} MediaBufferVtbl_82E79C08;
struct MediaBuffer_82E79C08 {
    MediaBufferVtbl_82E79C08 *vt;
};

typedef struct Sample_82E79C08 Sample_82E79C08;
typedef struct SampleVtbl_82E79C08 {
    void *slots[0x27];
    int (*GetBufferCount)(Sample_82E79C08 *self, unsigned long *count);
    void *slot28;
    void *slot29;
    int (*AddBuffer)(Sample_82E79C08 *self, MediaBuffer_82E79C08 *buffer);
} SampleVtbl_82E79C08;
struct Sample_82E79C08 {
    SampleVtbl_82E79C08 *vt;
};

typedef struct Header_82E79C08 {
    char pad0[0x140];
    unsigned int f140;
    unsigned short f144;
    char pad146[6];
    int f14c;
    unsigned char f150;
    unsigned char kindA;
    unsigned char kindC;
    unsigned char kindB;
    int f154;
    char pad158;
    unsigned char f159;
    unsigned char f15a;
    char pad15b;
    unsigned char f15c;
    unsigned char f15d;
    char pad15e[2];
    unsigned int valueA;
    unsigned int valueB;
    unsigned int valueC;
    char pad16c[4];
    unsigned char f170;
} Header_82E79C08;

extern int fn_82E65EE8(unsigned long size, MediaBuffer_82E79C08 **out);
extern int fn_82E76C40(Header_82E79C08 *h);
extern short fn_82E79970(Header_82E79C08 *h);

static __forceinline unsigned int PutValue(unsigned char *p, unsigned char kind, unsigned int value)
{
    unsigned int n = 0;
    switch (kind) {
    case 1:
        n = 1;
        *p = (unsigned char)value;
        break;
    case 2:
        n = 2;
        *(unsigned short *)p = _byteswap_ushort((unsigned short)value);
        break;
    case 3:
        *(unsigned int *)p = _byteswap_ulong(value);
        n = 4;
        break;
    }
    return n;
}

int fn_82E79C08(Header_82E79C08 *h, Sample_82E79C08 *sample)
{
    MediaBuffer_82E79C08 *buffer = 0;
    unsigned long count = 0;
    unsigned char *data;
    unsigned char *p;
    unsigned char hasExtra;
    unsigned long size;
    int hr;

    size = fn_82E76C40(h) + h->f150;
    if (sample == 0) {
        return 0x80070057;
    }
    hr = sample->vt->GetBufferCount(sample, &count);
    if (hr < 0) {
        return hr;
    }
    if (count != 0) {
        return 0x80070057;
    }
    hr = fn_82E65EE8(size, &buffer);
    if (hr < 0) {
        goto done;
    }
    hr = buffer->vt->SetCurrentLength(buffer, size);
    if (hr < 0) {
        goto done;
    }
    data = 0;
    hr = buffer->vt->Lock(buffer, &data, 0, 0);
    if (hr < 0) {
        goto done;
    }
    p = data;
    if (h->f14c != 0) {
        *p++ = 0x82;
        *(unsigned short *)p = 0;
        p += 2;
    }
    hasExtra = 0;
    if (h->f154 != 0) {
        hasExtra = 1;
    }
    *p++ = (unsigned char)(((((h->kindA & 3) << 2 | (h->kindC & 3)) << 2 | (h->kindB & 3)) << 1)
                           | hasExtra);
    *p++ = (unsigned char)((((h->f15c << 2 | (h->f15d & 3)) << 2 | (h->f159 & 3)) << 2)
                           | (h->f15a & 3));
    p += PutValue(p, h->kindA, h->valueA);
    p += PutValue(p, h->kindB, h->valueB);
    p += PutValue(p, h->kindC, h->valueC);
    *(unsigned int *)p = _byteswap_ulong(h->f140);
    p += 4;
    *(unsigned short *)p = _byteswap_ushort(h->f144);
    p += 2;
    if (h->f154 != 0) {
        *p++ = (unsigned char)((h->f170 << 6) + (fn_82E79970(h) & 0x3f));
    }
    if ((unsigned long)(p - data) != size) {
        hr = 0x8000ffff;
    }
    buffer->vt->Unlock(buffer);
    if (hr >= 0) {
        hr = sample->vt->AddBuffer(sample, buffer);
    }
done:
    if (buffer != 0) {
        buffer->vt->Release(buffer);
    }
    return hr;
}
