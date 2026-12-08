typedef struct Request_826E5868 {
    int one;                /* 0x50 */
    int zero54;             /* 0x54 */
    int zero58;             /* 0x58 */
    int one5C;              /* 0x5c */
    void *image;            /* 0x60 */
    int zero64;             /* 0x64 */
    int field20;            /* 0x68 */
    int fieldC;             /* 0x6c */
    int field24;            /* 0x70 */
    int field2C;            /* 0x74 */
    void *heap;             /* 0x78 */
    unsigned char hasExtra; /* 0x7c */
} Request_826E5868;

typedef struct Factory_826E5868 Factory_826E5868;

typedef struct FactoryVt_826E5868 {
    void *slot0;
    void *(*create)(Factory_826E5868 *self, Request_826E5868 *request);
} FactoryVt_826E5868;

struct Factory_826E5868 {
    FactoryVt_826E5868 *vt;
};

typedef struct Owner_826E5868 {
    char pad0[0x10];
    Factory_826E5868 *factory; /* 0x10 */
} Owner_826E5868;

typedef struct Options_826E5868 {
    char pad0[0x2c];
    void *heap; /* 0x2c */
} Options_826E5868;

typedef struct Desc_826E5868 {
    char pad0[0x8];
    Owner_826E5868 *owner; /* 0x08 */
    void *jpegLog;         /* 0x0c */
    char pad10[0x8];
    int field18; /* 0x18 */
    char pad1C[0x4];
    int field20; /* 0x20 */
    void *jpeg;  /* 0x24 */
    char pad28[0x4];
    void *png; /* 0x2c */
    char pad30[0x8];
    Options_826E5868 *options; /* 0x38 */
    char pad3C[0x8];
    unsigned char flag44; /* 0x44 */
} Desc_826E5868;

typedef struct Stream_826E5868 Stream_826E5868;

typedef struct StreamVt_826E5868 {
    void *slots[6];
    int (*getFormat)(Stream_826E5868 *self); /* 0x18 */
} StreamVt_826E5868;

struct Stream_826E5868 {
    StreamVt_826E5868 *vt;
};

typedef struct Target_826E5868 Target_826E5868;

typedef struct TargetVt_826E5868 {
    void *slots[16];
    int (*getId)(Target_826E5868 *self); /* 0x40 */
} TargetVt_826E5868;

typedef struct TargetInfo_826E5868 {
    char pad0[0x28];
    int field28; /* 0x28 */
} TargetInfo_826E5868;

struct Target_826E5868 {
    TargetVt_826E5868 *vt;
    char pad4[0x1c];
    TargetInfo_826E5868 *info; /* 0x20 */
};

typedef struct Context_826E5868 {
    char pad0[0x1c];
    void *renderer; /* 0x1c */
} Context_826E5868;

typedef struct Loader_826E5868 {
    char pad0[0x10];
    Desc_826E5868 *desc;       /* 0x10 */
    Target_826E5868 *target;   /* 0x14 */
    Context_826E5868 *context; /* 0x18 */
    Stream_826E5868 *stream;   /* 0x1c */
    int format;                /* 0x20 */
    void *object;              /* 0x24 */
} Loader_826E5868;

extern void *fn_82684338(Stream_826E5868 *stream, int format, int type, void *log, void *jpeg, void *png,
                         void *heap);
extern void *fn_8267B890(void *heap, int size, int flags);
extern void *fn_826E4D70(void *mem, void *source, int flag);
extern void fn_8267C498(void *p);
extern void fn_82687270(void *p);
extern void fn_826DEB00(void *p, int format, void *object, int flag);
extern void fn_826D8580(void *renderer, int id, int value);
extern void fn_826D74A0(void *renderer, int code);

static __forceinline void InitRequest(Request_826E5868 *request, void *image, int field20)
{
    request->one = 1;
    request->image = image;
    request->zero58 = 0;
    request->zero54 = 0;
    request->one5C = 1;
    request->zero64 = 0;
    request->fieldC = 0;
    request->field24 = 0;
    request->field2C = 0;
    request->field20 = field20;
    request->heap = 0;
    request->hasExtra = 0;
}

void fn_826E5868(Loader_826E5868 *self)
{
    Desc_826E5868 *desc = self->desc;
    void *object = 0;
    void *source = 0;
    void *heap = desc->options->heap;
    void *image;
    int code;

    image = fn_82684338(self->stream, self->format, 1, desc->jpegLog, desc->jpeg, desc->png, heap);
    if (image != 0) {
        Request_826E5868 request;
        Factory_826E5868 *factory;
        InitRequest(&request, image, self->desc->field20);
        request.hasExtra = self->desc->flag44 != 0 || self->desc->field18 != 0;
        request.heap = heap;
        factory = self->desc->owner->factory;
        source = factory->vt->create(factory, &request);
        if (source != 0) {
            void *mem = fn_8267B890(heap, 0x1c, 0);
            if (mem != 0) {
                object = fn_826E4D70(mem, source, 1);
            }
            if (self->object != 0) {
                fn_82687270(self->object);
                self->object = object;
            } else {
                self->object = object;
            }
        }
    }
    object = self->object;
    if ((int)object != 0) {
        Target_826E5868 *target = self->target;
        fn_826DEB00(target->info, self->stream->vt->getFormat(self->stream), object, 1);
        {
            void *renderer = self->context->renderer;
            int value = self->target->info->field28;
            fn_826D8580(renderer, self->target->vt->getId(self->target), value);
        }
        code = 0x302;
    } else {
        code = 4;
    }
    fn_826D74A0(self->context->renderer, code);
    if (source != 0) {
        fn_8267C498(source);
    }
    if (image != 0) {
        fn_8267C498(image);
    }
}
