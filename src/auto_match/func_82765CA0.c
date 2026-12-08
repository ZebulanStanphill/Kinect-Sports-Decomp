typedef struct Shape_82765CA0 {
    void *vt;
    char pad04[0x20];
    unsigned char flags;
    char pad25[0x1f];
    int field44;
    int field48;
    unsigned short field4c;
    unsigned short field4e;
    int field50;
    int field54;
    int field58;
    int field5c;
    int field60;
    int field64;
    float scale;

    struct Bounds_82765CA0 {
        float left;
        float top;
        float right;
        float bottom;
    } bounds;
} Shape_82765CA0;

extern Shape_82765CA0 *fn_82762AE0(Shape_82765CA0 *self, short kind);
extern char lbl_820149E0[];

static __forceinline void SetFlags(unsigned char *flags, unsigned int mask)
{
    *flags |= mask;
}

static __forceinline void Clear(struct Bounds_82765CA0 *bounds)
{
    bounds->left = 0.0f;
    bounds->top = 0.0f;
    bounds->right = 0.0f;
    bounds->bottom = 0.0f;
}

Shape_82765CA0 *fn_82765CA0(Shape_82765CA0 *storage, short kind)
{
    Shape_82765CA0 *self = fn_82762AE0(storage, kind);
    self->vt = lbl_820149E0;
    self->field44 = 0;
    self->field48 = 0;
    self->field4c = 0;
    self->field4e = 0x1ff8;
    self->field50 = 0;
    self->field54 = 0;
    self->field58 = 0;
    self->field5c = 0;
    self->field60 = 0;
    self->field64 = 0;
    Clear(&self->bounds);
    self->scale = 100.0f;
    SetFlags(&self->flags, 0xc0);
    Clear(&self->bounds);
    return self;
}
