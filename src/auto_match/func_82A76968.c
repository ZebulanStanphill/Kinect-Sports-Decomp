typedef struct Format_82A76968 {
    char pad0[0xc];
    unsigned short stride; /* 0xc */
} Format_82A76968;

typedef struct Resource_82A76968 {
    char pad0[0x2c];
    Format_82A76968 *format; /* 0x2c */
    char pad30[0x34 - 0x30];
    unsigned int size; /* 0x34 */
} Resource_82A76968;

typedef struct Stream_82A76968 {
    Format_82A76968 *format; /* 0x0 */
    unsigned int count;      /* 0x4 */
} Stream_82A76968;

typedef struct Binding_82A76968 {
    void *view;          /* 0x0 */
    unsigned int buffer; /* 0x4 */
} Binding_82A76968;

typedef struct Device_82A76968 Device_82A76968;

typedef struct DeviceVtbl_82A76968 {
    void *slots[8];
    int (*bind)(Device_82A76968 *self, int streamCount, Stream_82A76968 *streams, int bindingCount,
                Binding_82A76968 *bindings); /* 0x20 */
    void *slots24[3];
    unsigned int (*createBuffer)(Device_82A76968 *self, unsigned int count); /* 0x30 */
} DeviceVtbl_82A76968;

struct Device_82A76968 {
    DeviceVtbl_82A76968 *vtbl;
};

typedef struct Target_82A76968 Target_82A76968;

typedef struct TargetVtbl_82A76968 {
    void *slots[7];
    void *(*getView)(Target_82A76968 *self); /* 0x1c */
} TargetVtbl_82A76968;

struct Target_82A76968 {
    TargetVtbl_82A76968 *vtbl;
};

typedef struct Self_82A76968 {
    int pad0;                  /* 0x0 */
    void *context;             /* 0x4 */
    Device_82A76968 *device;   /* 0x8 */
    int padC;                  /* 0xc */
    char cache[0x78 - 0x10];   /* 0x10 */
    Resource_82A76968 *resource; /* 0x78 */
    void *key;                 /* 0x7c */
    unsigned int buffer;       /* 0x80 */
    Target_82A76968 *target;   /* 0x84 */
} Self_82A76968;

extern int fn_82A81840(Self_82A76968 *self, void *arg);
extern Resource_82A76968 *fn_82A59718(void *context, void *key);
extern unsigned int fn_82A598F0(void *cache, Resource_82A76968 *resource);
extern void fn_82A761A0(Resource_82A76968 *resource);

int fn_82A76968(Self_82A76968 *self, void *arg)
{
    int hr;
    Resource_82A76968 *resource;
    Format_82A76968 *format;
    Stream_82A76968 stream;
    Binding_82A76968 binding;
    void *view;

    hr = fn_82A81840(self, arg);
    if (hr < 0) {
        return hr;
    }
    resource = fn_82A59718(self->context, self->key);
    if (fn_82A598F0(self->cache, resource) == 0) {
        hr = 0x8007000E;
    } else {
        fn_82A761A0(resource);
        self->resource = resource;
        self->buffer = self->device->vtbl->createBuffer(self->device, resource->size / resource->format->stride);
        format = resource->format;
        if (format == 0) {
            hr = 0x8007000E;
        } else {
            view = self->target->vtbl->getView(self->target);
            stream.count = resource->size / resource->format->stride;
            stream.format = format;
            binding.view = view;
            binding.buffer = self->buffer;
            hr = self->device->vtbl->bind(self->device, 1, &stream, 1, &binding);
        }
    }
    return hr;
}
