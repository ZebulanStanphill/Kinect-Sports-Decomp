typedef struct Range_826EEFE8 {
    float scale;
    float step;
    int values[8];
    int count;
    int max;
    int min;
    float x0;
    float x1;
    float y0;
    float y1;
    unsigned char dirty;
} Range_826EEFE8;

typedef struct Grid_826EEFE8 {
    float sx;
    float sy;
    int depth;
    int rows;
    int cols;
    float size;
    int cells[4];
    unsigned char dirty;
} Grid_826EEFE8;

typedef struct Obj_826EEFE8 {
    void *vtbl;
    int refs;
    Range_826EEFE8 first;
    Range_826EEFE8 second;
    Grid_826EEFE8 grid;
    char partA[0x1d4];
    char partB[0x70];
    char partC[0x90];
    char partD[0x14];
    int f3AC;
    int f3B0;
} Obj_826EEFE8;

extern void fn_826EEDE0(void *p);
extern void fn_826EED50(void *p);
extern void fn_82782E48(void *p);
extern void fn_8277B988(void *p, void *a, int b, int c);
extern char lbl_8200D8E0[];

static __forceinline void Range_Init(Range_826EEFE8 *r)
{
    r->scale = 1.0f;
    r->step = 0.0625f;
    r->values[0] = 0;
    r->values[1] = 0;
    r->values[2] = 0;
    r->values[3] = 0;
    r->values[4] = 0;
    r->values[5] = 0;
    r->values[6] = 0;
    r->values[7] = 0;
    r->count = 0;
    r->max = 0x7fffffff;
    r->min = -0x7fffffff;
    r->x0 = 1.0f;
    r->x1 = 1.0f;
    r->y0 = 0.0f;
    r->y1 = 0.0f;
    r->dirty = 0;
}

static __forceinline void Grid_Init(Grid_826EEFE8 *g)
{
    g->sx = 1.0f;
    g->sy = 1.0f;
    g->depth = 3;
    g->rows = 2;
    g->cols = 2;
    g->size = 4.0f;
    g->cells[0] = 0;
    g->cells[1] = 0;
    g->cells[2] = 0;
    g->cells[3] = 0;
    g->dirty = 0;
}

Obj_826EEFE8 *fn_826EEFE8(Obj_826EEFE8 *self, void *arg)
{
    self->vtbl = lbl_8200D8E0;
    self->refs = 1;
    Range_Init(&self->first);
    Range_Init(&self->second);
    Grid_Init(&self->grid);
    fn_826EEDE0(self->partA);
    fn_826EED50(self->partB);
    fn_82782E48(self->partC);
    fn_8277B988(self->partD, arg, 0, 0);
    self->f3AC = 0;
    self->f3B0 = 0x10000;
    return self;
}
