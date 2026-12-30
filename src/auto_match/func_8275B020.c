typedef union Color_8275B020 {
    unsigned int value;
    unsigned char alpha;
} Color_8275B020;

typedef struct Stop_8275B020 {
    unsigned char ratio;
    Color_8275B020 color;
} Stop_8275B020;

typedef struct Gradient_8275B020 {
    char pad[10];
    unsigned short count;
    Stop_8275B020 *stops;
    float focal;
} Gradient_8275B020;

typedef struct Handle_8275B020 {
    int kind;
    void *resource;
} Handle_8275B020;

typedef struct Style_8275B020 {
    unsigned char type, flags;

    union {
        Color_8275B020 color;
        Gradient_8275B020 *gradient;
    } fill;

    Handle_8275B020 handle;
    float matrix[6];
} Style_8275B020;

typedef struct Options_8275B020 {
    int enabled;
    char pad[12];
    unsigned int flags;
} Options_8275B020;

typedef struct Library_8275B020 {
    char pad[0x4c];
    Options_8275B020 options;
    char pad60[0xb0];
    unsigned int nextId;
} Library_8275B020;

typedef struct Stream_8275B020 {
    char pad[0x14];
    char log[12];
    Library_8275B020 *library;
    char pad24[4];
    char stream[0x298];
    void *bitmaps;
    char pad2c4[0x50];
    void *source;
} Stream_8275B020;

typedef struct Factory_8275B020 Factory_8275B020;

typedef struct Methods_8275B020 {
    void *reserved;
    void (*retain)(Factory_8275B020 *, Gradient_8275B020 *);
    void (*release)(Factory_8275B020 *, Gradient_8275B020 *);
} Methods_8275B020;

struct Factory_8275B020 {
    Methods_8275B020 *methods;
};

typedef struct Request_8275B020 {
    Factory_8275B020 *factory;
    Gradient_8275B020 *gradient;
} Request_8275B020;

extern void *lbl_831E7E64;
extern Factory_8275B020 lbl_831566A0;
extern const float lbl_8200D4C0;
extern unsigned char fn_826DF4E8(Stream_8275B020 *);
extern unsigned short fn_826A6A38(Stream_8275B020 *);
extern void fn_826A9280(void *, const char *, ...);
extern void fn_826F33F0(Stream_8275B020 *, Color_8275B020 *, int);
extern void fn_826E9200(void *, Color_8275B020 *);
extern void fn_826E8AF0(void *, float *);
extern void fn_826E9330(void *, float *);
extern void *fn_8267B890(void *, unsigned int, int);
extern Gradient_8275B020 *fn_8275A528(void *, unsigned char, unsigned short, unsigned char);
extern void fn_8267C4F0(void *);
extern unsigned char fn_826DC448(Library_8275B020 *, Handle_8275B020 *, unsigned int *);
extern void fn_826D6290(Handle_8275B020 *, Handle_8275B020 *);
extern void fn_82687270(void *);
extern void fn_826F47F0(Handle_8275B020 *, Stream_8275B020 *, unsigned int *, Request_8275B020 *);
extern void fn_82759B10(void *, void *, const void *, unsigned int);

static __forceinline void *Source(Stream_8275B020 *in)
{
    return in->source ? in->source : in->stream;
}

static __forceinline unsigned char UsesLibrary(Library_8275B020 *library)
{
    Options_8275B020 *options = &library->options;
    options = options->enabled ? options : 0;
    if (options && (options->flags & 2))
        return 1;
    return 0;
}

static __forceinline void Release(Handle_8275B020 *handle)
{
    if (!handle->kind && handle->resource)
        fn_82687270(handle->resource);
}

static __forceinline unsigned char Empty(Handle_8275B020 *handle)
{
    if (!handle->kind && !handle->resource)
        return 1;
    return 0;
}

void fn_8275B020(Style_8275B020 *self, Stream_8275B020 *in, int tagType)
{
    Color_8275B020 color;
    Request_8275B020 request;
    self->type = fn_826DF4E8(in);
    self->flags = 0;
    fn_826A9280(in->log, "  FillStyle read type = 0x%X\n", self->type);
    if (!self->type) {
        Color_8275B020 copy;
        fn_826F33F0(in, &color, tagType);
        fn_826A9280(in->log, "  color: ");
        copy = color;
        fn_826E9200(Source(in), &copy);
        if (color.alpha < 255)
            self->flags |= 2;
        self->fill.color = color;
    } else if (self->type & 0x10) {
        unsigned int flags;
        unsigned short count;
        void *mem;
        int i;
        unsigned int id;
        fn_826E8AF0(Source(in), self->matrix);
        flags = fn_826DF4E8(in);
        if (flags & 0x10)
            self->flags |= 1;
        count = flags & 15;
        mem = fn_8267B890(lbl_831E7E64, 20, 0);
        self->fill.gradient = mem ? fn_8275A528(mem, self->type, count, self->flags & 1) : 0;
        if (!self->fill.gradient || self->fill.gradient->count != count) {
            if (self->fill.gradient)
                fn_8267C4F0(self->fill.gradient);
            self->fill.gradient = 0;
            self->type = 0;
            return;
        }
        for (i = 0; i < count; i++) {
            Stop_8275B020 *stop = &self->fill.gradient->stops[i];
            stop->ratio = fn_826DF4E8(in);
            fn_826F33F0(in, &stop->color, tagType);
            if (self->fill.gradient->stops[i].color.alpha < 255)
                self->flags |= 2;
        }
        fn_826A9280(in->log, "  gradients: numGradients = %d\n", count);
        if (self->type == 0x13)
            self->fill.gradient->focal = (float)(short)fn_826A6A38(in) * lbl_8200D4C0;
        id = in->library->nextId++;
        if (UsesLibrary(in->library)) {
            unsigned int key = id;
            Handle_8275B020 handle = {0, 0};
            if (fn_826DC448(in->library, &handle, &key))
                fn_826D6290(&self->handle, &handle);
            Release(&handle);
        } else {

            Handle_8275B020 result;
            Gradient_8275B020 *gradient = self->fill.gradient;
            lbl_831566A0.methods->retain(&lbl_831566A0, gradient);
            request.factory = &lbl_831566A0;
            request.gradient = gradient;
            {
                unsigned int key = id;
                fn_826F47F0(&result, in, &key, &request);
            }
            if (!Empty(&result))
                fn_826D6290(&self->handle, &result);
            Release(&result);
            if (request.factory)
                request.factory->methods->release(request.factory, request.gradient);
        }
    } else if (self->type & 0x40) {
        unsigned int bitmap = fn_826A6A38(in);
        fn_826A9280(in->log, "  BitmapChar = %d\n", bitmap);
        {
            unsigned char found;
            void *map;
            {
                unsigned int keyId = bitmap;
                found = fn_826DC448(in->library, &self->handle, &keyId);
            }
            if (found && (map = in->bitmaps) != 0 && (self->type == 0x42 || self->type == 0x40)) {
                void *key = self->handle.resource;
                unsigned int hash = 5381;
                int i = 4;
                while (i)
                    hash = ((unsigned char *)&key)[--i] + hash * 65599;
                fn_82759B10(map, map, &key, hash);
            }
        }
        fn_826E8AF0(Source(in), self->matrix);
        self->flags |= 2;
        fn_826E9330(Source(in), self->matrix);
    }
}
