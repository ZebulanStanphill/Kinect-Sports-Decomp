typedef struct Device_824896F0 {
    char pad00[0x80];
    char heap[1]; /* 0x80 */
} Device_824896F0;

typedef struct Pool_824896F0 Pool_824896F0;

typedef struct Buffer_824896F0 {
    const void *vtable;       /* 0x00 */
    int used;                 /* 0x04 */
    char *data;               /* 0x08: the allocation rounded up to 128 bytes */
    char *allocation;         /* 0x0c */
    Device_824896F0 *device;  /* 0x10 */
    int slot;                 /* 0x14 */
    int pad18[2];
    Pool_824896F0 *pool;      /* 0x20 */
    int pending;              /* 0x24 */
    int pad28;
} Buffer_824896F0;

typedef struct Vector_824896F0 {
    void *first; /* 0x00 */
    void *last;  /* 0x04 */
    void *end;   /* 0x08 */
} Vector_824896F0;

struct Pool_824896F0 {
    int buffers[3];          /* 0x00: a vector of Buffer_824896F0 pointers */
    int pad0C;
    Device_824896F0 *device; /* 0x10 */
    int limit;               /* 0x14 */
    int count18;             /* 0x18 */
    int enabled;             /* 0x1c */
    int field20;             /* 0x20 */
    int field24;             /* 0x24 */
    int field28;             /* 0x28 */
    int pad2C;
    int field30;             /* 0x30 */
    char callback[0x1c];     /* 0x34 */
    Vector_824896F0 pending; /* 0x50 */
    int pad5C;
    int field60;             /* 0x60 */
    int mode;                /* 0x64 */
    int field68;             /* 0x68 */
};

extern const void *lbl_821BE9C0[];
extern void fn_8223B688(void *dst, void *src);
extern void *fn_8265C9E0(unsigned int size);
extern char *fn_82522D98(void *heap);
extern void fn_82536690(Pool_824896F0 *pool, Buffer_824896F0 **buffer);
extern void fn_82230300(void *callback, int a, int b);

static __forceinline void InitVector_824896F0(Vector_824896F0 *vector)
{
    vector->first = 0;
    vector->last = 0;
    vector->end = 0;
}

static __forceinline Buffer_824896F0 *InitBuffer_824896F0(Buffer_824896F0 *buffer, Device_824896F0 *device,
                                                        Pool_824896F0 *pool)
{
    char *allocation;

    buffer->device = device;
    buffer->pool = pool;
    buffer->used = 0;
    buffer->vtable = lbl_821BE9C0;
    buffer->slot = -1;
    buffer->pending = 0;
    allocation = fn_82522D98(device->heap);
    buffer->allocation = allocation;
    buffer->data = (char *)(((unsigned int)allocation + 0x7f) & ~0x7fu);
    return buffer;
}

Pool_824896F0 *fn_824896F0(Pool_824896F0 *self, Device_824896F0 *device, void *callback)
{
    int i;

    self->device = device;
    self->buffers[0] = 0;
    self->buffers[1] = 0;
    self->buffers[2] = 0;
    self->limit = 999999;
    self->count18 = 0;
    self->enabled = 1;
    self->field20 = 0;
    self->field24 = 0;
    self->field28 = 0;
    self->field30 = 0;
    fn_8223B688(self->callback, callback);
    InitVector_824896F0(&self->pending);
    self->mode = 2;
    self->field60 = 0;
    self->field68 = 0;
    for (i = 6; i != 0; i--) {
        Buffer_824896F0 *memory = (Buffer_824896F0 *)fn_8265C9E0(sizeof(Buffer_824896F0));
        Buffer_824896F0 *buffer;

        if (memory != 0) {
            buffer = InitBuffer_824896F0(memory, device, self);
        } else {
            buffer = 0;
        }
        fn_82536690(self, &buffer);
    }
    fn_82230300(callback, 1, 0);
    return self;
}
