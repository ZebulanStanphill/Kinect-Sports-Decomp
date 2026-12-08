typedef struct Ref_827A2F48 {
    void *vtable; /* 0x00 */
    int refs;     /* 0x04 */
} Ref_827A2F48;

typedef struct Rect_827A2F48 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_827A2F48;

typedef struct Text_827A2F48 {
    const void *vtable;     /* 0x00 */
    int refs;               /* 0x04 */
    Ref_827A2F48 *resource; /* 0x08 */
    void *layout;           /* 0x0c */
    void *buffer;           /* 0x10 */
    int length;             /* 0x14 */
    int mode;               /* 0x18 */
    unsigned int color;     /* 0x1c */
    int reserved20;
    Rect_827A2F48 bounds; /* 0x24 */
    unsigned short flags; /* 0x34 */
    double origin;        /* 0x38 */
    double advance;       /* 0x40 */
    float limit;          /* 0x48 */
    char pad4c[8];
    int state;               /* 0x54 */
    unsigned int background; /* 0x58 */
    unsigned int foreground; /* 0x5c */
    unsigned int disabled;   /* 0x60 */
    unsigned int outline;    /* 0x64 */
    unsigned short style;    /* 0x68 */
} Text_827A2F48;

extern const char lbl_82015C00[];
extern const double lbl_82005710;

static __forceinline void ClearBounds(Rect_827A2F48 *rect)
{
    rect->left = 0.0f;
    rect->top = 0.0f;
    rect->right = 0.0f;
    rect->bottom = 0.0f;
}

void fn_827A2F48(Text_827A2F48 *self, Ref_827A2F48 *resource)
{
    self->refs = 1;
    self->vtable = lbl_82015C00;
    if (resource != 0) {
        ++resource->refs;
    }
    self->resource = resource;
    self->layout = 0;
    self->buffer = 0;
    self->length = 0;
    self->flags = 0;
    ClearBounds(&self->bounds);
    self->style = 0;
    self->mode = 0;
    self->origin = lbl_82005710;
    self->color = 0xff000000;
    self->state = 0;
    self->advance = lbl_82005710;
    self->limit = -1.0f;
    ClearBounds(&self->bounds);
    self->background = 0xff000000;
    self->foreground = 0xffffffff;
    self->disabled = 0xff808080;
    self->outline = 0xffffffff;
}
