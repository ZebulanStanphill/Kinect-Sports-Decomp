typedef struct Iter_82763138 {
    unsigned char pad0[4];
    unsigned char *cur; /* 0x04 */
    unsigned char pad8[0x10];
    unsigned int index; /* 0x18 */
    unsigned int end;   /* 0x1c */
} Iter_82763138;

typedef struct Style_82763138 {
    char pad0[0x10];
    float width;          /* 0x10 */
    unsigned int flags14; /* 0x14 */
    char pad18[4];
    unsigned int flags1c; /* 0x1c */
} Style_82763138;

typedef struct Shape_82763138 Shape_82763138;

typedef struct ShapeVtbl_82763138 {
    void *slots[9];
    void *(*GetFill)(Shape_82763138 *self, int *count); /* 0x24 */
} ShapeVtbl_82763138;

struct Shape_82763138 {
    ShapeVtbl_82763138 *vtbl; /* 0x00 */
    float position[7];        /* 0x04 */
    void *mesh;               /* 0x20 */
    unsigned char flags;      /* 0x24 */
};

typedef struct Tessellator_82763138 {
    char pad0[8];
    unsigned char path[0x3ac]; /* 0x08 */
} Tessellator_82763138;

extern void *lbl_831E7E64;
extern const float lbl_82021534;
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern Tessellator_82763138 *fn_826EEFE8(void *memory, void *heap);
extern void *fn_8267BED0(void *owner, int size, int *id);
extern void *fn_826EE248(void *memory, float scale, float width, int closed, int unused);
extern void fn_827842B8(unsigned char *path);
extern void fn_82783F98(unsigned char *path, float width);
extern void fn_826EB5F0(void *mesh, const float *position, float time);
extern void fn_8275EB28(Iter_82763138 *it, Shape_82763138 *shape);
extern void fn_827840E8(unsigned char *path, float tolerance);
extern void fn_826EE368(void *mesh, unsigned char *path, void *fill, int count, int unused,
                        Style_82763138 *style);
extern void fn_827603C0(Iter_82763138 *it);
extern void fn_82762BE0(Iter_82763138 *it, unsigned char *path);
extern void fn_8267C498(Tessellator_82763138 *object);

static __forceinline unsigned char HasOutline(Style_82763138 *style)
{
    return (style->flags14 & 0x10) && (style->flags1c & 0x100);
}

void fn_82763138(Shape_82763138 *self, float scale, Style_82763138 *style, float time)
{
    unsigned char closed;
    void *memory;
    Tessellator_82763138 *tessellator;
    int id;
    float unitScale;
    float width;
    unsigned char *path;
    Iter_82763138 it;
    int count;
    void *fill;

    if (self->mesh != 0) {
        return;
    }
    closed = HasOutline(style) && ((unsigned char)((style->flags1c >> 9) & 1) || !(self->flags & 1));
    memory = fn_8267B890(lbl_831E7E64, 0x3b4, 0);
    if (memory != 0) {
        tessellator = fn_826EEFE8(memory, lbl_831E7E64);
    } else {
        tessellator = 0;
    }
    id = 0x83;
    unitScale = 20.0f / scale;
    width = (style->width * unitScale) * lbl_82021534;
    memory = fn_8267BED0(self, 0x70, &id);
    self->mesh = memory != 0 ? fn_826EE248(memory, unitScale, width, !closed, 0) : 0;
    path = tessellator->path;
    fn_827842B8(path);
    fn_82783F98(path, width);
    path[0x44] = (self->flags >> 3) & 1;
    if (self->flags & 0x10) {
        fn_826EB5F0(self->mesh, self->position, time);
    }
    fn_8275EB28(&it, self);
    count = 0;
    fill = self->vtbl->GetFill(self, &count);
    while (it.index < it.end) {
        if ((*it.cur & 7) == 0) {
            fn_827840E8(path, width * 0.25f);
            fn_826EE368(self->mesh, path, fill, count, 0, style);
            fn_827842B8(path);
            fn_827603C0(&it);
        } else {
            fn_82762BE0(&it, path);
        }
    }
    fn_827840E8(path, width * 0.25f);
    fn_826EE368(self->mesh, path, fill, count, 0, style);
    fn_8267C498(tessellator);
}
