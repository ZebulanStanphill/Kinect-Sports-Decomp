long _InterlockedIncrement(long volatile *value);

typedef struct Voice_8256B398 {
    char pad0[0x18];
    int configuration; /* 0x18 */
    unsigned int kind; /* 0x1c */
    char pad20[4];
    unsigned short first;  /* 0x24 */
    unsigned short second; /* 0x26 */
    char pad28[8];
    unsigned char enabled; /* 0x30 */
    char pad31[7];
    unsigned int count; /* 0x38 */
    char pad3c[8];
    unsigned int *input;   /* 0x44 */
    unsigned int *output;  /* 0x48 */
    unsigned int *indices; /* 0x4c */
} Voice_8256B398;

typedef struct Data_8256B398 {
    char pad0[0x14];
    Voice_8256B398 *voice; /* 0x14 */
} Data_8256B398;

typedef struct Resource_8256B398 {
    char pad0[0x8];
    Data_8256B398 *data; /* 0x8 */
    void *f0C;           /* 0xc */
    char pad10[4];
    unsigned int name; /* 0x14 */
    char pad18[0xc];
    int size;            /* 0x24 */
    unsigned char flags; /* 0x28 */
} Resource_8256B398;

typedef struct Request_8256B398 {
    int m0;                      /* 0x0 */
    Resource_8256B398 *resource; /* 0x4 */
    void *buf;                   /* 0x8 */
} Request_8256B398;

typedef struct Manager_8256B398 {
    char pad0[0x78];
    long pending; /* 0x78 */
} Manager_8256B398;

typedef struct Pool_8256B398 {
    void *pool; /* 0x0 */
    char pad4[8];
    int lock; /* 0xc */
} Pool_8256B398;

extern unsigned int lbl_82196288;
extern Pool_8256B398 lbl_83296D40;

extern int fn_825200A8(unsigned int *a, unsigned int *b);
extern void fn_82A93C18(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int *, int *);
extern void fn_82A93D70(unsigned int, unsigned int, unsigned int, int, int, int, int, int, int *, int *);
extern void fn_82A93DE0(unsigned int, unsigned int, unsigned int, unsigned int, int, int, int, int, int, int,
                        int, int *, int *);
extern void *fn_82549610(void **lock, int *crit);
extern void fn_82549660(int size, int flag);
extern void *fn_825B49E8(void *pool, int size);
extern unsigned int fn_82A1BB18(void);
extern void fn_8259C738(void *lock);
extern void *fn_82522D98(unsigned int size);
extern Manager_8256B398 *fn_82569B10(void);
extern void fn_8256ABF0(void);
extern unsigned int fn_8251F468(unsigned int *name, void **out, int kind, void *async, void (*callback)(void),
                                Request_8256B398 *request, int a, int b);

static __forceinline void CalcSize(Resource_8256B398 *self, int *sizeOut)
{
    Voice_8256B398 *voice;
    unsigned int i;

    if (sizeOut != 0) {
        *sizeOut = 0;
    }
    switch (self->data->voice->kind) {
    case 0:
        fn_82A93C18(self->data->voice->first, self->data->voice->second, self->data->voice->enabled, 0,
                    self->data->voice->configuration, 0, 0, 0, 0, 0, sizeOut, 0);
        break;
    case 2:
        fn_82A93D70(self->data->voice->first, self->data->voice->enabled, 0, self->data->voice->configuration,
                    1, 0, 0, 0, sizeOut, 0);
        break;
    case 4: {
        int subSize;
        int subMip;
        voice = self->data->voice;
        subSize = 0;
        subMip = 0;
        for (i = 0; i < voice->count; i++) {
            Data_8256B398 *data;
            data = self->data;
            fn_82A93C18(voice->input[i], voice->output[i], voice->indices[i], 0, data->voice->configuration,
                        0, 0, 0, 0, 0, &subSize, &subMip);
            if (sizeOut != 0) {
                *sizeOut += subSize;
            }
        }
        break;
    }
    case 5:
        fn_82A93DE0(self->data->voice->first, self->data->voice->second, self->data->voice->count,
                    self->data->voice->enabled, 0, self->data->voice->configuration, 0, 0, 0, 0, 0, sizeOut,
                    0);
        break;
    default:
        break;
    }
}

void fn_8256B398(Resource_8256B398 *self)
{
    int size;

    if (self->f0C != 0 || fn_825200A8(&self->name, &lbl_82196288) != 0) {
        return;
    }
    if ((self->flags & 0x10) != 0 || (self->flags & 0x20) != 0) {
        return;
    }
    if (self->size == 0) {
        CalcSize(self, &self->size);
    }
    size = self->size;
    if (size > 0) {
        void *lock;
        void *buf;
        fn_82549610(&lock, &lbl_83296D40.lock);
        if (lbl_83296D40.pool == 0) {
            fn_82549660(0x200000, 1);
        }
        buf = fn_825B49E8(lbl_83296D40.pool, size);
        fn_82A1BB18();
        fn_8259C738(lock);
        if (buf != 0) {
            Request_8256B398 *req = (Request_8256B398 *)fn_82522D98(0xc);
            req->resource = self;
            req->m0 = 1;
            req->buf = buf;
            self->flags |= 0x20;
            _InterlockedIncrement(&fn_82569B10()->pending);
            fn_8251F468(&self->name, &self->f0C, 3, 0, fn_8256ABF0, req, 1, 1);
        }
    }
}
