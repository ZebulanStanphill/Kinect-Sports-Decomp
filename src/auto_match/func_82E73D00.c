typedef struct Buffer_82E73D00 Buffer_82E73D00;

typedef struct {
    void *f00;
    unsigned long (*AddRef)(Buffer_82E73D00 *self);
    unsigned long (*Release)(Buffer_82E73D00 *self);
    void *f0c, *f10;
    long (*GetCurrentLength)(Buffer_82E73D00 *self, unsigned int *len);
    long (*SetCurrentLength)(Buffer_82E73D00 *self, unsigned int len);
} BufferVtbl_82E73D00;

struct Buffer_82E73D00 {
    BufferVtbl_82E73D00 *vt;
};

typedef struct Sample_82E73D00 Sample_82E73D00;

typedef struct {
    void *f00;
    unsigned long (*AddRef)(Sample_82E73D00 *self);
    unsigned long (*Release)(Sample_82E73D00 *self);
    void *pad0c[0x24];
    long (*GetBufferCount)(Sample_82E73D00 *self, unsigned int *count);                       /* 0x9c */
    long (*GetBufferByIndex)(Sample_82E73D00 *self, unsigned int idx, Buffer_82E73D00 **out); /* 0xa0 */
    void *f_a4;                                                                               /* 0xa4 */
    long (*AddBuffer)(Sample_82E73D00 *self, Buffer_82E73D00 *buf);                           /* 0xa8 */
    void *f_ac, *f_b0;
    long (*GetTotalLength)(Sample_82E73D00 *self, unsigned int *len); /* 0xb4 */
} SampleVtbl_82E73D00;

struct Sample_82E73D00 {
    SampleVtbl_82E73D00 *vt;
};

typedef struct Self_82E73D00 {
    char pad00[0x2c];
    unsigned int curLen; /* 0x2c */
    char pad30[0x08];
    unsigned int maxLen;         /* 0x38 */
    unsigned int pad3c;          /* 0x3c */
    Sample_82E73D00 *destSample; /* 0x40 */
    int list44;                  /* 0x44 */
} Self_82E73D00;

extern long fn_82E65B08(Buffer_82E73D00 *src, unsigned int offset, Buffer_82E73D00 **out);
extern void *fn_82E58B58(void *list, Sample_82E73D00 *sample);

static __forceinline long BeginCopy(Sample_82E73D00 *sample, Buffer_82E73D00 **dstBuf,
                                    Buffer_82E73D00 **srcBuf, unsigned int *totalLen)
{
    *dstBuf = 0;
    *totalLen = 0;
    *srcBuf = 0;
    return sample->vt->GetTotalLength(sample, totalLen);
}

long fn_82E73D00(Self_82E73D00 *self, Sample_82E73D00 *sample, unsigned int offset, unsigned int *pcbCopied)
{
    long hr;
    Buffer_82E73D00 *srcBuf;
    Buffer_82E73D00 *dstBuf;
    unsigned int bufCount;
    unsigned int totalLen;
    unsigned int i;

    if (sample == 0 || pcbCopied == 0) {
        return 0x80004003;
    }

    *pcbCopied = 0;

    if (self->curLen >= self->maxLen) {
        return 0xC00D36B5;
    }

    hr = BeginCopy(sample, &dstBuf, &srcBuf, &totalLen);
    if (hr < 0) {
        goto done;
    }

    if (offset > totalLen) {
        hr = 0x80070057;
        goto done;
    }

    bufCount = 0;
    hr = sample->vt->GetBufferCount(sample, &bufCount);
    if (hr < 0) {
        goto done;
    }

    for (i = 0; i < bufCount && self->curLen < self->maxLen; i++) {
        unsigned int curBufLen;

        hr = sample->vt->GetBufferByIndex(sample, i, &srcBuf);
        if (hr < 0) {
            break;
        }

        curBufLen = 0;
        hr = srcBuf->vt->GetCurrentLength(srcBuf, &curBufLen);
        if (hr < 0) {
            break;
        }

        if (offset < curBufLen) {
            unsigned int start = 0;
            unsigned int copyLen;
            int isFull;

            if (offset > 0) {
                start = offset;
            }

            copyLen = curBufLen - start;
            isFull = 0;
            if (self->curLen + copyLen >= self->maxLen) {
                isFull = 1;
                if (self->curLen + copyLen > self->maxLen) {
                    copyLen = self->maxLen - self->curLen;
                }
            }

            if (start == 0 && copyLen >= curBufLen) {
                dstBuf = srcBuf;
                dstBuf->vt->AddRef(dstBuf);
            } else {
                hr = fn_82E65B08(srcBuf, start, &dstBuf);
                if (hr < 0) {
                    break;
                }
                hr = dstBuf->vt->SetCurrentLength(dstBuf, copyLen);
                if (hr < 0) {
                    break;
                }
            }

            hr = self->destSample->vt->AddBuffer(self->destSample, dstBuf);
            if (hr < 0) {
                break;
            }

            self->curLen += copyLen;
            *pcbCopied += copyLen;

            if (srcBuf != 0) {
                srcBuf->vt->Release(srcBuf);
                srcBuf = 0;
            }
            if (dstBuf != 0) {
                dstBuf->vt->Release(dstBuf);
                dstBuf = 0;
            }

            if (isFull) {
                if (fn_82E58B58(&self->list44, sample) != 0) {
                    sample->vt->AddRef(sample);
                }
            }
        }
    }

done:
    if (srcBuf != 0) {
        srcBuf->vt->Release(srcBuf);
        srcBuf = 0;
    }
    if (dstBuf != 0) {
        dstBuf->vt->Release(dstBuf);
    }
    return hr;
}
