typedef struct Header_8279DB08 {
    union {
        struct {
            unsigned int isShort : 1;
            unsigned int dirty : 1;
            unsigned int : 2;
            unsigned int size : 28;
        } f;
        struct {
            unsigned int kind : 4;
            unsigned int : 28;
        } k;
        unsigned int raw;
    } w;
    int len;
    union {
        unsigned int value;
        struct {
            unsigned int top : 8;
            unsigned int low : 24;
        } bits;
    } id;
    int fc;
    int f10;
    int f14;
    int f18;
    unsigned char shortLen;
    unsigned char pad1d;
    unsigned char shortData[2];
    int f20;
    unsigned char pad24[2];
    unsigned short f26;
    unsigned short f28;
    unsigned char longData[2];
} Header_8279DB08;

typedef struct Obj_8279DB08 { int words[3]; } Obj_8279DB08;
typedef struct Temp_8279DB08 { unsigned char data[0xb0]; } Temp_8279DB08;

typedef struct Ref_8279DB08 {
    int f0;
    int refCount;
    char pad8[0xc];
    int key;            /* +0x14 */
    char pad18[0x18];
    int data;           /* +0x30 */
} Ref_8279DB08;

typedef struct Holder_8279DB08 {
    char pad[0x14];
    int ref;
} Holder_8279DB08;

typedef struct Ctx_8279DB08 {
    char pad0[0x3c];
    float start;          /* +0x3c */
    char pad40[0x4];
    float end;            /* +0x44 */
    char pad48[0x9c];
    char heap[0x30];      /* +0xe4 */
    int holder;           /* +0x114 */
    char pad118[0x22];
    unsigned short rate;  /* +0x13a */
} Ctx_8279DB08;

typedef struct Info_8279DB08 {
    char pad[0x16];
    unsigned short flags;
} Info_8279DB08;

typedef struct Desc_8279DB08 {
    int f0;
    int len;
    int f8;
    Info_8279DB08 *info;
    char pad10[0xc];
    int id;               /* +0x1c */
} Desc_8279DB08;
typedef struct Self_8279DB08 {
    Ctx_8279DB08 * ctx;
    Desc_8279DB08 * desc;
    Info_8279DB08 * info;
    Header_8279DB08 * hdr;
    Obj_8279DB08 objA;
    char pad1c[0x10];
    Ref_8279DB08 * ref;
    int refData;
    int refLen;
    char pad38[0x5c];
    unsigned char * data;
    int f98;
    int f9c;
    int len;
    int fa4;
    char pada8[0x8];
    float scale;
    char padb4[0x20];
    Obj_8279DB08 objB;
    char pade0[0xa0];
    Obj_8279DB08 objC;
    char pad18c[0xa0];
    Obj_8279DB08 objD;
    char pad238[0xa0];
    float duration;
    int f2dc;
    int f2e0;
    int f2e4;
    int f2e8;
    unsigned char b2ec;
    char pad2ed[0x3];
    int f2f0;
    char pad2f4[0x234];
    unsigned char b528;
    char pad529[0x7];
    Header_8279DB08 smallHdr;
    char pad55c[0x3d4];
    Header_8279DB08 * bigHdr;
    char pad934[0xc];
    int f940;
    int f944;
    int f948;
} Self_8279DB08;

extern Obj_8279DB08 *fn_8279B5B8(Temp_8279DB08 *tmp, Ctx_8279DB08 *ctx, Desc_8279DB08 *desc);
extern Obj_8279DB08 *fn_8279B930(Obj_8279DB08 *dst, Obj_8279DB08 *src);
extern void fn_8279B858(Temp_8279DB08 *tmp);
extern Obj_8279DB08 *fn_8279B4E0(Temp_8279DB08 *tmp);
extern unsigned int fn_8278FDC8(int *key);
extern void fn_8267C498(Ref_8279DB08 *ref);
extern void fn_8279CDC0(Self_8279DB08 *self);
extern unsigned int fn_827A8598(unsigned int n, unsigned int bytes, int flag);
extern Header_8279DB08 *fn_827A8420(void *heap, unsigned int size, int flag);
extern void fn_827A9870(void *heap);
extern int fn_827A2BA0(int holder, int id);
extern int fn_827A84D0(Header_8279DB08 *hdr);

static __forceinline unsigned char hasRef(int ref)
{
    if (ref != 0 && fn_8278FDC8(&((Ref_8279DB08 *)ref)->key) != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char hdrShort(Header_8279DB08 *h)
{
    return (unsigned char)h->w.f.isShort;
}

static __forceinline int hdrLen(Header_8279DB08 *h)
{
    return hdrShort(h) ? h->shortLen : h->len;
}

static __forceinline unsigned char *hdrData(Header_8279DB08 *h)
{
    return hdrShort(h) ? h->shortData : h->longData;
}

static __forceinline Header_8279DB08 *construct(Header_8279DB08 *p)
{
    if (p != 0) {
        p->w.raw = 0;
        return p;
    }
    return 0;
}

static __forceinline Ref_8279DB08 *deref(Ref_8279DB08 *ref)
{
    return ref;
}

static __forceinline unsigned char isWide(Info_8279DB08 *info)
{
    if ((unsigned char)((info->flags >> 7) & 1) && (info->flags & 0x8000) != 0) {
        return 1;
    }
    return 0;
}

void fn_8279DB08(Self_8279DB08 *self, Desc_8279DB08 *desc)
{
    Temp_8279DB08 tmp;
    unsigned int n;
    unsigned int len;
    Header_8279DB08 *hdr;
    int id;
    unsigned char *data;
    int r;

    self->desc = desc;
    self->info = desc->info;
    fn_8279B930(&self->objA, fn_8279B5B8(&tmp, self->ctx, desc));
    fn_8279B858(&tmp);
    fn_8279B930(&self->objB, fn_8279B930(&self->objC, fn_8279B930(&self->objD, fn_8279B4E0(&tmp))));
    fn_8279B858(&tmp);
    self->scale = (float)self->ctx->rate * 0.05f;
    if (self->ctx->holder != 0 && hasRef(((Holder_8279DB08 *)self->ctx->holder)->ref)) {
        Ref_8279DB08 *ref = (Ref_8279DB08 *)((Holder_8279DB08 *)self->ctx->holder)->ref;
        if (ref != 0) {
            ref->refCount++;
        }
        if (self->ref != 0) {
            fn_8267C498(self->ref);
        }
        self->ref = ref;
        self->refData = deref(ref)->data;
        self->refLen = fn_8278FDC8(&deref(ref)->key);
    }
    fn_8279CDC0(self);
    len = self->refLen + desc->len;
    if (isWide(self->info)) {
        len++;
    }
    n = fn_827A8598(len, len * 2, 1);
    if (n < 0x400) {
        hdr = construct(&self->smallHdr);
        self->hdr = hdr;
        hdr->w.f.size = n;
    } else if (self->bigHdr != 0) {
        if (n >= self->bigHdr->w.f.size) {
            fn_827A9870(self->ctx->heap);
            self->bigHdr = fn_827A8420(self->ctx->heap, n + 100, 1);
        }
        self->hdr = self->bigHdr;
    } else {
        self->hdr = self->bigHdr = fn_827A8420(self->ctx->heap, n + 100, 1);
    }
    hdr = self->hdr;
    hdr->w.k.kind = 4;
    hdr->f18 = 0;
    hdr->f20 = 0;
    hdr->len = 0;
    hdr->id.value = 0;
    hdr->f26 = 0;
    hdr->f28 = 0;
    hdr->f10 = 0;
    hdr->fc = 0;
    hdr->f14 = 0;
    self->hdr->w.f.dirty = 0;
    if ((unsigned char)self->hdr->w.f.isShort) {
        self->hdr->shortLen = (unsigned char)len;
    } else {
        self->hdr->len = len;
    }
    id = desc->id;
    if (self->ctx->holder != 0) {
        id = fn_827A2BA0(self->ctx->holder, id);
    }
    hdr = self->hdr;
    if ((unsigned char)hdr->w.f.isShort) {
        hdr->id.bits.low = id;
    } else {
        hdr->id.value = id;
    }
    hdr = self->hdr;
    len = hdrLen(hdr);
    data = hdrData(hdr);
    self->len = len;
    self->fa4 = 0;
    self->f98 = fn_827A84D0(hdr);
    self->data = data;
    self->f9c = 0;
    self->f940 = 0;
    self->f944 = 0;
    self->f2e4 = 1;
    self->f2e8 = 1;
    self->f2f0 = 0;
    self->b528 = 0;
    self->b2ec = 0;
    self->f948 = 0;
    self->duration = self->ctx->end - self->ctx->start;
    self->f2dc = 0;
    self->f2e0 = 0;
}
