typedef struct Unk Unk;

typedef struct UnkVtbl {
    int (*QueryInterface)(Unk *, void *, void **);
    unsigned int (*AddRef)(Unk *);
    unsigned int (*Release)(Unk *);
} UnkVtbl;

struct Unk {
    UnkVtbl *vt;
};

typedef struct RecInfo RecInfo;

typedef struct RecInfoVtbl {
    void *pad0[5];
    int (*RecordCopy)(RecInfo *, void *, void *);
} RecInfoVtbl;

struct RecInfo {
    RecInfoVtbl *vt;
};

typedef struct SABound {
    unsigned int cElements;
    int lLbound;
} SABound;

typedef struct SafeArray {
    unsigned short cDims;
    unsigned short fFeatures;
    unsigned int cbElements;
    unsigned int cLocks;
    void *pvData;
    SABound rgsabound[1];
} SafeArray;

extern void fn_82EE00A8(unsigned short *);
extern int fn_82EE0140(unsigned short *, unsigned short **);
extern unsigned int fn_82F33B70(unsigned short, unsigned int, SABound *);
extern void *memcpy(void *, const void *, unsigned int);
extern int fn_83143BA8(void *, void *);

#define E_INVALIDARG 0x80070057
#define E_UNEXPECTED 0x8000ffff

static int LockArray(SafeArray *psa)
{
    if (psa->cLocks >= 0xffff) {
        return E_UNEXPECTED;
    }
    psa->cLocks++;
    return 0;
}

static int UnlockArray(SafeArray *psa)
{
    if (psa->cLocks == 0) {
        return E_UNEXPECTED;
    }
    psa->cLocks--;
    return 0;
}

int fn_82F33FE0(SafeArray *src, SafeArray *dst)
{
    unsigned int i;
    unsigned int cb;
    unsigned int size;
    unsigned int count;
    int hr;

    if (src == 0 || dst == 0 || src->cbElements == 0 || src->cDims != dst->cDims) {
        return E_INVALIDARG;
    }
    for (i = 0; i < src->cDims; i++) {
        if (src->rgsabound[i].cElements != dst->rgsabound[i].cElements) {
            return E_INVALIDARG;
        }
    }
    if (src->cLocks >= 0xffff) {
        return E_UNEXPECTED;
    }
    src->cLocks++;
    hr = LockArray(dst);
    if (hr < 0) {
        goto unlock_src;
    }
    cb = src->cbElements;
    size = fn_82F33B70(src->cDims, cb, src->rgsabound);
    count = size / cb;
    if (src->fFeatures & 0x100) {
        unsigned short **s = (unsigned short **)src->pvData;
        unsigned short **d = (unsigned short **)dst->pvData;
        for (i = 0; i < count; i++) {
            if (*d != 0) {
                fn_82EE00A8(*d);
            }
            hr = fn_82EE0140(*s, d);
            if (hr < 0) {
                goto unlock_dst;
            }
            d++;
            s++;
        }
    } else if (src->fFeatures & 0x600) {
        Unk **s = (Unk **)src->pvData;
        Unk **d = (Unk **)dst->pvData;
        for (; count != 0; count--) {
            if (*s != 0) {
                (*s)->vt->AddRef(*s);
            }
            if (*d != 0) {
                (*d)->vt->Release(*d);
            }
            *d++ = *s++;
        }
    } else if (src->fFeatures & 0x800) {
        char *s = (char *)src->pvData;
        char *d = (char *)dst->pvData;
        for (i = 0; i < count; i++) {
            hr = fn_83143BA8(d, s);
            if (hr < 0) {
                goto unlock_dst;
            }
            d += 0x10;
            s += 0x10;
        }
    } else if (src->fFeatures & 0x20) {
        char *s = (char *)src->pvData;
        char *d = (char *)dst->pvData;
        if (((int *)src)[-1] != 0) {
            for (i = 0; i < count; i++) {
                RecInfo *ri = ((RecInfo **)src)[-1];
                hr = ri->vt->RecordCopy(ri, s, d);
                if (hr < 0) {
                    goto unlock_dst;
                }
                s += src->cbElements;
                d += src->cbElements;
            }
        }
    } else if (size != 0) {
        memcpy(dst->pvData, src->pvData, size);
    }
    hr = UnlockArray(dst);
    if (hr < 0) {
        goto unlock_src;
    }
    hr = UnlockArray(src);
    if (hr < 0) {
        return hr;
    }
    return 0;
unlock_dst:
    UnlockArray(dst);
unlock_src:
    UnlockArray(src);
    return hr;
}
