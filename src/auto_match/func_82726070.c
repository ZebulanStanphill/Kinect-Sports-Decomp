extern char lbl_82010C70[];
extern void fn_8268C210(void **out);

typedef struct Rect_82726070 {
    float x1;
    float y1;
    float x2;
    float y2;
} Rect_82726070;

typedef struct Handle_82726070 {
    int type;
    int resource;
} Handle_82726070;

typedef struct Object_82726070 {
    void *vtable;
    int refCount;
    int m8;
    int flags;
    Handle_82726070 font;
    int m18;
    Rect_82726070 bounds;
    float alpha;
    unsigned char color[4];
    int m34;
    Rect_82726070 rect;
    void *name;
    void *text;
    short m50;
    int m54;
} Object_82726070;

static void Rect_Clear(Rect_82726070 *rect)
{
    rect->x1 = 0.0f;
    rect->y1 = 0.0f;
    rect->x2 = 0.0f;
    rect->y2 = 0.0f;
}

Object_82726070 *fn_82726070(Object_82726070 *self)
{
    self->refCount = 1;
    self->m8 = 0;
    {
        int *p = &self->flags;
        *p = 0x40000;
    }
    self->vtable = lbl_82010C70;
    {
        Handle_82726070 *font = &self->font;
        font->type = 0;
        font->resource = 0;
    }
    self->m18 = 0;
    Rect_Clear(&self->bounds);
    self->m34 = 0;
    self->alpha = 1.0f;
    Rect_Clear(&self->rect);
    fn_8268C210(&self->name);
    fn_8268C210(&self->text);
    self->m50 = 0;
    self->m54 = 0;
    self->color[1] = 0;
    self->color[2] = 0;
    self->color[3] = 0;
    self->color[0] = 0xff;
    Rect_Clear(&self->bounds);
    return self;
}
