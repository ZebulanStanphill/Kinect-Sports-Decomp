typedef struct Sample_82E75BB8 Sample_82E75BB8;

typedef struct SampleVtbl_82E75BB8 {
    void (*Destroy)(Sample_82E75BB8 *self, int free); /* 0x00 */
} SampleVtbl_82E75BB8;

struct Sample_82E75BB8 {
    SampleVtbl_82E75BB8 *vt;
};

typedef struct Stream_82E75BB8 {
    char reserved00[8];
    __int64 startTime; /* 0x08 */
    char reserved10[4];
    unsigned short streamNumber; /* 0x14 */
} Stream_82E75BB8;

extern int fn_82E74F58(Stream_82E75BB8 *self, void *source, __int64 offset, __int64 *duration);
extern int fn_82E758E0(Stream_82E75BB8 *self, void *source, __int64 offset, unsigned __int64 *position,
                       unsigned int *flags, unsigned int *size);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Sample_82E75BB8 *fn_82E73540(void *memory, void *source, unsigned __int64 time,
                                    unsigned __int64 position, unsigned short streamNumber,
                                    unsigned char flags, int size);

int fn_82E75BB8(Stream_82E75BB8 *self, void *source, __int64 offset, Sample_82E75BB8 **sample, int *created)
{
    int hr;
    __int64 time;

    if (source == 0 || sample == 0 || created == 0)
        return 0x80004003;
    *sample = 0;
    *created = 0;
    {
        __int64 duration = 0;

        hr = fn_82E74F58(self, source, offset, &duration);
        if (hr < 0)
            goto fail;
        time = duration / 10000 + self->startTime;
    }
    {
        unsigned __int64 position = 0;
        unsigned int size = 0;
        unsigned int flags = 0;

        hr = fn_82E758E0(self, source, offset, &position, &flags, &size);
        if (hr < 0)
            goto fail;
        {
            void *memory = fn_82E50BE8(0x40, 0, 0, 0, 0);

            *sample = memory != 0 ? fn_82E73540(memory, source, time, position, self->streamNumber,
                                                (unsigned char)flags, size)
                                  : 0;
            if (*sample == 0)
                hr = 0x8007000e;
            else
                *created = 1;
        }
    }
fail:
    if (hr < 0) {
        if (*sample != 0)
            (*sample)->vt->Destroy(*sample, 1);
        *sample = 0;
    }
    return hr;
}
