typedef struct Guid_82E24E78 {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
} Guid_82E24E78;

typedef struct BitmapHeader_82E24E78 {
    int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bitCount;
    unsigned int compression;
    unsigned int sizeImage;
    int xPelsPerMeter;
    int yPelsPerMeter;
    unsigned int clrUsed;
    unsigned int clrImportant;
} BitmapHeader_82E24E78;

typedef struct Buffer_82E24E78 Buffer_82E24E78;

typedef struct BufferVtbl_82E24E78 {
    long (*QueryInterface)(Buffer_82E24E78 *self, const Guid_82E24E78 *iid, void **out);
    unsigned long (*AddRef)(Buffer_82E24E78 *self);
    unsigned long (*Release)(Buffer_82E24E78 *self);
    long (*Lock)(Buffer_82E24E78 *self, unsigned char **data, unsigned int *maxLength,
                 unsigned int *currentLength);
    long (*Unlock)(Buffer_82E24E78 *self);
    long (*GetCurrentLength)(Buffer_82E24E78 *self, unsigned int *length);
    long (*SetCurrentLength)(Buffer_82E24E78 *self, unsigned int length);
} BufferVtbl_82E24E78;

struct Buffer_82E24E78 {
    BufferVtbl_82E24E78 *vt;
};

typedef struct Sample_82E24E78 Sample_82E24E78;

typedef struct SampleVtbl_82E24E78 {
    long (*QueryInterface)(Sample_82E24E78 *self, const Guid_82E24E78 *iid, void **out);
    unsigned long (*AddRef)(Sample_82E24E78 *self);
    unsigned long (*Release)(Sample_82E24E78 *self);
    void *pad0C[18];
    long (*SetUINT32)(Sample_82E24E78 *self, const Guid_82E24E78 *key, unsigned int value); /* 0x54 */
    void *pad58[14];
    long (*SetSampleTime)(Sample_82E24E78 *self, __int64 time); /* 0x90 */
    void *pad94[5];
    long (*AddBuffer)(Sample_82E24E78 *self, Buffer_82E24E78 *buffer); /* 0xa8 */
} SampleVtbl_82E24E78;

struct Sample_82E24E78 {
    SampleVtbl_82E24E78 *vt;
};

typedef struct Decoder_82E24E78 {
    unsigned int magic;
    void *decoder;
    int pad08[2];
    unsigned char *frame; /* 0x10 */
    int pad14[13];
    unsigned int frameCount; /* 0x48 */
    int pad4C;
    __int64 lastTime; /* 0x50 */
} Decoder_82E24E78;

extern const Guid_82E24E78 lbl_82153458;

int fn_82E25818(void *decoder, BitmapHeader_82E24E78 *inFormat, void *src, void *dst, int *outSize,
                BitmapHeader_82E24E78 *outFormat, int arg7, unsigned char arg8, __int64 time,
                unsigned char arg10, unsigned char arg11, int arg12, unsigned char arg13, int *width,
                int *height, int arg16, unsigned char *done);
long fn_82E49060(Sample_82E24E78 **sample);
long fn_82E24DB8(int size, Buffer_82E24E78 **buffer);
void fn_82E25B20(void *decoder, int *isKeyFrame);
long fn_82E24AA8(Decoder_82E24E78 *self, Sample_82E24E78 *sample, int kind);
void *memset(void *dst, int value, unsigned int size);
void *memmove(void *dst, const void *src, unsigned int size);

long fn_82E24E78(Decoder_82E24E78 *self, void *src, int unused3, int unused4, int width, int height,
                 int keyFrame, __int64 time)
{
    Sample_82E24E78 *sample = 0;
    Buffer_82E24E78 *created = 0;
    Buffer_82E24E78 *buffer = 0;
    unsigned char finished;
    int outSize;
    long hr;
    BitmapHeader_82E24E78 format;
    unsigned char *data;
    int isKeyFrame;

    if (self != 0 && self->magic == 0x476f6f64) {
        hr = 0;
        finished = 0;
        outSize = 0;
        memset(&format, 0, sizeof(format));
        format.size = sizeof(format);
        format.width = width;
        format.height = -height;
        format.planes = 1;
        format.bitCount = 32;
        format.compression = 0x32595559;
        format.sizeImage = 0;
        format.xPelsPerMeter = 0;
        format.yPelsPerMeter = 0;
        format.clrUsed = 0;
        format.clrImportant = 0;
        if (self->frameCount == 0) {
            keyFrame = 1;
        }
        if (fn_82E25818(self->decoder, &format, src, self->frame, &outSize, 0, 0, 0, 0, 0, 0, 0, keyFrame != 0,
                        0, 0, 0, &finished) != 0) {
            hr = 0x80004005;
        } else if (outSize > 1) {
            hr = fn_82E49060(&sample);
            if (hr < 0) {
                goto cleanup;
            }
            hr = fn_82E24DB8(outSize, &created);
            buffer = created;
            if (hr < 0) {
                goto cleanup;
            }
            data = 0;
            hr = buffer->vt->Lock(buffer, &data, 0, 0);
            if (hr < 0) {
                goto cleanup;
            }
            memmove(data, self->frame, outSize);
            hr = buffer->vt->Unlock(buffer);
            if (hr < 0) {
                goto cleanup;
            }
            hr = buffer->vt->SetCurrentLength(buffer, outSize);
            if (hr < 0) {
                goto cleanup;
            }
            hr = sample->vt->AddBuffer(sample, buffer);
            if (hr < 0) {
                goto cleanup;
            }
            hr = sample->vt->SetSampleTime(sample, time);
            if (hr < 0) {
                goto cleanup;
            }
            fn_82E25B20(self->decoder, &isKeyFrame);
            hr = sample->vt->SetUINT32(sample, &lbl_82153458, isKeyFrame == 0);
            if (hr < 0) {
                goto cleanup;
            }
            hr = fn_82E24AA8(self, sample, 2);
            if (hr >= 0) {
                self->frameCount++;
            }
            self->lastTime = time;
        }
    cleanup:
        if (sample != 0) {
            sample->vt->Release(sample);
            sample = 0;
        }
        if (buffer != 0) {
            buffer->vt->Release(buffer);
        }
    } else {
        hr = 0x8000ffff;
    }
    return hr;
}
