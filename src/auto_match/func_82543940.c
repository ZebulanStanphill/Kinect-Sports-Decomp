typedef struct Matrix_82543940 {
    float m[16];
} Matrix_82543940;

typedef struct DrawInfo_82543940 {
    void *vertexBuffer;        /* 0x00 */
    int primitivesPerInstance; /* 0x04 */
} DrawInfo_82543940;

typedef struct Batcher_82543940 {
    void *device; /* 0x00 */
    char pad4[0x2C];
    int currentBatch; /* 0x30 */
    char pad34[8];
    int useConstants;               /* 0x3C */
    int verticesPerInstance;        /* 0x40 */
    int batchSize;                  /* 0x44 */
    int batchCount;                 /* 0x48 */
    int remainder;                  /* 0x4C */
    Matrix_82543940 instances[682]; /* 0x50 */
    char padAAD0[0x10C];
    int vertexTotal; /* 0xABDC */
    int drawTotal;   /* 0xABE0 */
} Batcher_82543940;

extern void fn_8263A120(void *device, void *vertexBuffer);
extern void fn_82542200(Batcher_82543940 *self, Matrix_82543940 *instances, int index);
extern void fn_82640A98(void *device, int type, int start, int base, int count);
extern void fn_826310E0(void *device, unsigned int start, const void *src, unsigned int count,
                        unsigned __int64 mask);

static __forceinline void SetConstants(void *device, unsigned int start, const void *src, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;

    fn_826310E0(device, start, src, count,
                (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
}

static __forceinline void UploadInstances(Batcher_82543940 *self, int first, int count)
{
    int i;

    if (self->currentBatch != first) {
        self->currentBatch = first;
        for (i = 0; i < count; i++) {
            SetConstants(self->device, 0x85 + i * 3, &self->instances[first + i], 3);
        }
    }
}

void fn_82543940(Batcher_82543940 *self, DrawInfo_82543940 *draw)
{
    int first = 0;
    int i;

    self->vertexTotal += self->verticesPerInstance * draw->primitivesPerInstance;
    self->drawTotal = self->drawTotal + (self->remainder > 0) + self->batchCount;
    fn_8263A120(self->device, draw->vertexBuffer);
    if (self->useConstants != 0) {
        for (i = 0; i < self->batchCount; i++) {
            UploadInstances(self, first, self->batchSize);
            fn_82640A98(self->device, 4, 0, 0, draw->primitivesPerInstance * self->batchSize);
            first += self->batchSize;
        }
        if (self->remainder > 0) {
            UploadInstances(self, first, self->remainder);
            fn_82640A98(self->device, 4, 0, 0, self->remainder * draw->primitivesPerInstance);
        }
    } else {
        for (i = 0; i < self->batchCount; i++) {
            fn_82542200(self, self->instances, i);
            fn_82640A98(self->device, 4, 0, 0, draw->primitivesPerInstance * self->batchSize);
        }
    }
}
