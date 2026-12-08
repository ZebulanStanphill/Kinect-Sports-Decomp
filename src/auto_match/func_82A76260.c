typedef struct Format_82A76260 {
    unsigned short formatTag;     /* 0x0 */
    unsigned short channels;      /* 0x2 */
    unsigned int samplesPerSec;   /* 0x4 */
    unsigned int avgBytesPerSec;  /* 0x8 */
    unsigned short blockAlign;    /* 0xc */
    unsigned short bitsPerSample; /* 0xe */
} Format_82A76260;

typedef struct Buffer_82A76260 Buffer_82A76260;

typedef struct BufferVtbl_82A76260 {
    void *slot0;
    int (*Init)(Buffer_82A76260 *self); /* 0x4 */
} BufferVtbl_82A76260;

struct Buffer_82A76260 {
    BufferVtbl_82A76260 *vt;
    unsigned char pad4[0x2c - 0x4];
    Format_82A76260 *format; /* 0x2c */
    long id;                 /* 0x30 */
    unsigned int size;       /* 0x34 */
    void *data;              /* 0x38 */
    unsigned int position;   /* 0x3c */
    unsigned int blockCount; /* 0x40 */
};

extern long _InterlockedIncrement(long *);
extern Format_82A76260 *fn_82A49BE0(Format_82A76260 *format);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int flags, int alignment);
extern char lbl_83219D50[];
extern long lbl_83223448;

int fn_82A76260(Buffer_82A76260 *self, Format_82A76260 *format, unsigned int numerator,
                unsigned int denominator)
{
    int hr;
    Format_82A76260 *copy;
    unsigned short alignment;

    hr = self->vt->Init(self);
    if (hr < 0)
        return hr;
    copy = fn_82A49BE0(format);
    self->format = copy;
    if (copy != 0) {
            self->size = (unsigned int)((unsigned __int64)format->samplesPerSec * numerator /
                                        denominator) *
                         format->blockAlign;
            alignment = copy->blockAlign;
            if (alignment < 0x10 || ((alignment - 1) & alignment) != 0 || alignment == 0)
                alignment = 0x10;
            self->data = fn_82A3FF60(lbl_83219D50, self->size, 0x20970006, alignment);
            if (self->data != 0) {
                self->position = 0;
                self->blockCount = self->size / self->format->blockAlign;
                self->id = _InterlockedIncrement(&lbl_83223448);
                return 0;
            }
    }
    return 0x8007000E;
}
