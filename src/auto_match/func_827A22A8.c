typedef struct Style_827A22A8 {
    void *vtable;
    int refs;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    unsigned char b4;
    unsigned char b5;
    unsigned char b6;
    unsigned char b7;
    unsigned short width;
    unsigned short height;
    unsigned short s4;
    unsigned short s6;
    int f18;
} Style_827A22A8;

typedef struct Counted_827A22A8 {
    void *vtable;
    int refs;
} Counted_827A22A8;

typedef struct Sub_827A22A8 {
    int words[0x33];
} Sub_827A22A8;

typedef struct Child_827A22A8 {
    void *vtable;
    int pad4[8];
    struct Self_827A22A8 *owner; /* 0x24 */
} Child_827A22A8;

typedef struct Color_827A22A8 {
    float r;
    float g;
    float b;
    float a;
} Color_827A22A8;

typedef struct Source_827A22A8 {
    Child_827A22A8 *child;
    Counted_827A22A8 *shared;
} Source_827A22A8;

typedef struct Self_827A22A8 {
    void *vtable;
    int refs;
    Source_827A22A8 source; /* 0x08 */
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    Sub_827A22A8 sub;     /* 0x24 */
    Color_827A22A8 color; /* 0xf0 */
    int f100;
    int f104;
    int f108;
    int pad10c;
    unsigned short f110;
    int f114;
    Style_827A22A8 style; /* 0x118 */
    void *texture;        /* 0x134 */
    unsigned short f138;
    unsigned short pad13a;
    unsigned char mode : 2;
    unsigned char bits : 6;
    unsigned char f13d;
    unsigned char f13e;
    unsigned char f13f;
} Self_827A22A8;

extern char lbl_82015B3C[];
extern char lbl_82015BE4[];
extern char lbl_8200DBF8[];
extern void fn_827A9B80(Sub_827A22A8 *sub);
extern void fn_8267C4C8(void *texture);
extern void fn_8267C498(void *object);
extern void *fn_8267BED0(Self_827A22A8 *self, int size, int *tag);
extern void fn_82797870(Child_827A22A8 *child, void *arg);
extern void fn_8279A5A8(Self_827A22A8 *self, float value);

static void clearColor(Color_827A22A8 *color)
{
    color->r = 0.0f;
    color->g = 0.0f;
    color->b = 0.0f;
    color->a = 0.0f;
}

static void resetStyle(Style_827A22A8 *style)
{
    style->b0 = 0;
    style->b1 = 0;
    style->b2 = 0x10;
    style->b3 = 0x80;
    style->b4 = 0x40;
    style->b5 = 0x40;
    style->b6 = 0x10;
    style->b7 = 0xff;
    style->width = 450;
    style->height = 80;
    style->s4 = 57;
    style->s6 = 57;
    style->f18 = 0;
}

static void initStyle(Style_827A22A8 *style)
{
    style->vtable = lbl_8200DBF8;
    style->refs = 1;
    resetStyle(style);
}

void fn_827A22A8(Self_827A22A8 *self, void *arg, Counted_827A22A8 *shared, void *texture)
{
    Child_827A22A8 *child;
    Child_827A22A8 *mem;
    Source_827A22A8 *source;
    int tag;

    self->refs = 1;
    self->vtable = lbl_82015B3C;
    source = &self->source;
    source->child = 0;
    if (shared != 0)
        shared->refs++;
    source->shared = shared;
    self->f10 = 0;
    self->f14 = 0;
    fn_827A9B80(&self->sub);
    clearColor(&self->color);
    {
        unsigned short *pF110 = &self->f110;
        *pF110 = 0;
    }
    self->f114 = 0;
    initStyle(&self->style);
    if (texture != 0)
        fn_8267C4C8(texture);
    self->texture = texture;
    tag = 0x144;
    mem = fn_8267BED0(self, 0x28, &tag);
    if (mem != 0) {
        fn_82797870(mem, arg);
        mem->owner = self;
        mem->vtable = lbl_82015BE4;
        child = mem;
    } else {
        child = 0;
    }
    if (source->child != 0)
        fn_8267C498(source->child);
    source->child = child;
    self->f138 = 1;
    self->f20 = -1;
    self->f1c = -1;
    self->bits = 0;
    self->f13f = 0;
    self->f13e = 0;
    self->f13d = 0;
    clearColor(&self->color);
    self->f18 = 0;
    fn_8279A5A8(self, 1.0f);
    self->f13d |= 0x80;
    self->f108 = 0;
    resetStyle(&self->style);
    self->f104 = 0;
    self->f100 = 0;
}
