typedef struct Device_82542650 {
    char pad0000[0x8];
    unsigned __int64 dirty; /* 0x0008 */
    char pad0010[0x1bc0];
    float constant[4]; /* 0x1bd0 */
} Device_82542650;

typedef struct Renderer_82542650 {
    Device_82542650 *device; /* 0x0000 */
    char pad0004[0xa060];
    unsigned int enabled; /* 0xa064 */
    char pada068[0xb54];
    float level; /* 0xabbc */
} Renderer_82542650;

extern int fn_825207D0(const void *a, const void *b, unsigned int n);
extern void *XMemCpy(void *dst, const void *src, unsigned long size);
extern void fn_826312F0(Device_82542650 *device, unsigned int start, const unsigned int *data,
                        unsigned int count);

static __forceinline void SetConstant(Device_82542650 *d, float x, float y, float z, float w)
{
    float *c = d->constant;

    c[1] = y;
    c[2] = z;
    c[3] = w;
    c[0] = x;
    d->dirty |= 0x400000000000ULL;
}

void fn_82542650(Renderer_82542650 *self, int mode, int allow, float amount, int force)
{
    unsigned int enabled;

    if ((force == 0 && amount <= 0.0f) || (allow != 0 && mode == 8)) {
        enabled = 0;
    } else {
        enabled = 1;
    }
    if (fn_825207D0(&self->enabled, &enabled, 4) != 0) {
        XMemCpy(&self->enabled, &enabled, 4);
        fn_826312F0(self->device, 1, &enabled, 1);
    }
    SetConstant(self->device, self->level, 0.0f, 0.0f, 0.0f);
}
