typedef struct IdSource_82BF0C00 IdSource_82BF0C00;

typedef struct IdSourceVt_82BF0C00 {
    void *slot0;
    int (*GetId)(IdSource_82BF0C00 *self); /* 0x4 */
} IdSourceVt_82BF0C00;

struct IdSource_82BF0C00 {
    IdSourceVt_82BF0C00 *vt;
};

typedef struct Request_82BF0C00 {
    const void *vt;
    int pad4;
    IdSource_82BF0C00 *source; /* 0x8 */
    char padc[4];
} Request_82BF0C00;

typedef struct Range_82BF0C00 {
    int f0;
    int f4;
    int f8;
    int fc;
} Range_82BF0C00;

typedef struct Asset_82BF0C00 {
    const void *vt;
    char pad4[0x28];
    Request_82BF0C00 request; /* 0x2c */
    Range_82BF0C00 range;     /* 0x3c */
    int f4c;                  /* 0x4c */
    void *type;               /* 0x50 */
    void *extra;              /* 0x54 */
    unsigned short width;     /* 0x58 */
    unsigned short height;    /* 0x5a */
    float duration;           /* 0x5c */
    float scale;              /* 0x60 */
    int f64;                  /* 0x64 */
    int f68;                  /* 0x68 */
    void *info;               /* 0x6c */
} Asset_82BF0C00;

typedef void *(*Alloc_82BF0C00)(unsigned int size);

extern const char lbl_820EB3F4[];
extern const char lbl_820EB3E4[];
extern char lbl_82196582[];
extern Alloc_82BF0C00 lbl_831751D0;

extern void fn_82BEB750(Asset_82BF0C00 *self, const char *name);
extern void fn_82BF8848(Request_82BF0C00 *self, void *name, unsigned __int64 size, void *url, void *a,
                        void *b, void *path, void *data, const char *id, void *extra);
extern int fn_82BE5240(Asset_82BF0C00 *self, int code, const char *format, ...);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern double cos(double x);

static __forceinline void InitRange(Range_82BF0C00 *range)
{
    range->f0 = 0;
    range->f4 = 0;
    range->f8 = 0;
    range->fc = 0;
}

static __forceinline int RequestId(Request_82BF0C00 *request)
{
    return request->source != 0 ? request->source->vt->GetId(request->source) : 0;
}

Asset_82BF0C00 *fn_82BF0C00(Asset_82BF0C00 *self, void *name, void *url, void *path, void *data, void *type,
                            unsigned __int64 size, void *extra, unsigned short width, unsigned short height,
                            float duration, float scale, const char *id, void *info, void *tail)
{
    fn_82BEB750(self, "CMassiveAsset");
    fn_82BF8848(&self->request, name, size, url, 0, 0, path, data, id, tail);
    self->vt = lbl_820EB3F4;
    self->request.vt = lbl_820EB3E4;
    InitRange(&self->range);
    self->f4c = 0;
    self->type = type;
    self->extra = extra;
    self->width = width;
    self->height = height;
    self->duration = duration;
    self->scale = scale;
    self->f64 = 0;
    self->f68 = 0;
    self->info = 0;
    if (url != 0) {
        if (name == 0) {
            fn_82BE5240(self, 0x258, lbl_82196582);
        }
        if (data == 0) {
            fn_82BE5240(self, 0x25d, lbl_82196582);
        }
        if (type == 0 || size == 0) {
            fn_82BE5240(self, 0x25e, lbl_82196582);
        }
        if (id == 0 || *id == 0) {
            fn_82BE5240(self, 0x25b, "Asset ID: %d", RequestId(&self->request));
        }
        if (info == 0) {
            fn_82BE5240(self, 0x25c, "Asset ID: %d", RequestId(&self->request));
            self->info = 0;
        } else {
            self->info = lbl_831751D0(0x14);
            if (self->info != 0) {
                memcpy(self->info, info, 0x14);
            } else {
                fn_82BE5240(self, 0x65, lbl_82196582);
            }
        }
        cos(duration);
    }
    return self;
}
