typedef unsigned __int64 U64;

typedef struct Vertex_826788C0 {
    float x;
    float y;
    float z;
    float w;
    float u;
    float v;
    unsigned int color;
} Vertex_826788C0;

typedef struct Rect_826788C0 {
    float x0;
    float y0;
    float x1;
    float y1;
    float u0;
    float v0;
    float u1;
    float v1;
    unsigned int color;
} Rect_826788C0;

typedef struct Counter_826788C0 {
    int n;
} Counter_826788C0;

struct Obj_826788C0;

typedef struct ObjVtbl_826788C0 {
    void *slot00[8];
    unsigned char (*IsReady)(struct Obj_826788C0 *self);      /* 0x20 */
    void *slot24[6];
    int (*GetKind)(struct Obj_826788C0 *self);                /* 0x3c */
    void (*Apply)(struct Obj_826788C0 *self, int a, int b, int c, unsigned char d); /* 0x40 */
} ObjVtbl_826788C0;

typedef struct Obj_826788C0 {
    ObjVtbl_826788C0 *vt;
    int pad04[12];
    int type;                                                 /* 0x34 */
} Obj_826788C0;

typedef struct Self_826788C0 {
    char pad00[0x10];
    unsigned char enabled;                                    /* 0x10 */
    char pad11[0x1c - 0x11];
    int state;                                                /* 0x1c */
    char pad20[0xd8 - 0x20];
    void *dev;                                                /* 0xd8 */
    char padDC[0x134 - 0xdc];
    char f134[0x178 - 0x134];                                 /* 0x134 */
    Counter_826788C0 prims0;                                  /* 0x178 */
    int pad17C;
    Counter_826788C0 calls0;                                  /* 0x180 */
    char pad184[0x1ac - 0x184];
    Counter_826788C0 calls1;                                  /* 0x1ac */
    int pad1B0;
    Counter_826788C0 prims1;                                  /* 0x1b4 */
    char pad1B8[0x1d0 - 0x1b8];
    int mode;                                                 /* 0x1d0 */
    char pad1D4[0x260 - 0x1d4];
    Vertex_826788C0 verts[0x120];                             /* 0x260 */
} Self_826788C0;

extern void fn_82637B30(void *dev, int v);
extern void fn_8263CBB0(void *dev, int idx, int b, U64 mask);
extern void fn_82640058(void *dev, int prim, int count, void *data, int stride);
extern void fn_82677570(Self_826788C0 *self, void *p, int n);
extern void fn_826776A0(Self_826788C0 *self, int mode);
extern void fn_826777B8(Self_826788C0 *self, int v);
extern void fn_82677E98(Self_826788C0 *self, int kind);
extern void fn_82678428(Self_826788C0 *self, int v);
extern unsigned char fn_8267A5F0(Obj_826788C0 *obj);

static __forceinline void SetVertex_826788C0(Vertex_826788C0 *v, float x, float y,
                                             float u, float tv, unsigned int color)
{
    v->x = x;
    v->y = y;
    v->u = u;
    v->v = tv;
    v->color = color;
}

void fn_826788C0(Self_826788C0 *self, Rect_826788C0 *rects, int unused, int start,
                 int count, Obj_826788C0 *obj, int arg7)
{
    int kind;
    unsigned char special;
    int i;
    int n;
    int j;
    Rect_826788C0 *r;

    if (self->enabled == 0 || rects == 0 || obj == 0)
        return;
    if (obj->vt->IsReady(obj) == 0 && fn_8267A5F0(obj) == 0)
        return;

    fn_82677570(self, self->f134, 2);
    fn_826776A0(self, self->mode);
    fn_826777B8(self, 1);
    if (self->state != 1) {
        fn_82637B30(self->dev, 1);
        self->state = 1;
    }

    if (obj->vt->GetKind(obj) == 2) {
        if (self->mode == 3 || self->mode == 6)
            kind = 10;
        else
            kind = 9;
    } else if (obj->vt->GetKind(obj) == 1) {
        if (self->mode == 3 || self->mode == 6)
            kind = 8;
        else
            kind = 7;
    } else {
        special = (obj->type == 0x4900102 || obj->type == 0x4900002);
        if (special)
            kind = 4;
        else if (self->mode == 3 || self->mode == 6)
            kind = 6;
        else
            kind = 5;
    }
    fn_82677E98(self, kind);

    obj->vt->Apply(obj, 0, 1, 1, obj->vt->GetKind(obj) == 0);
    fn_82678428(self, arg7);

    i = 0;
    while (i < count) {
        r = &rects[i + start];
        for (n = 0; n < 0x120 && i < count; n += 6, i++) {
            SetVertex_826788C0(&self->verts[n],     r->x0, r->y0, r->u0, r->v0, r->color);
            SetVertex_826788C0(&self->verts[n + 1], r->x1, r->y0, r->u1, r->v0, r->color);
            SetVertex_826788C0(&self->verts[n + 2], r->x0, r->y1, r->u0, r->v1, r->color);
            SetVertex_826788C0(&self->verts[n + 3], r->x0, r->y1, r->u0, r->v1, r->color);
            SetVertex_826788C0(&self->verts[n + 4], r->x1, r->y0, r->u1, r->v0, r->color);
            SetVertex_826788C0(&self->verts[n + 5], r->x1, r->y1, r->u1, r->v1, r->color);
            r++;
        }
        if (n != 0) {
            fn_82640058(self->dev, 4, (n / 3) * 3, self->verts, 0x1c);
            self->calls0.n++;
            self->calls1.n++;
        }
    }
    self->prims0.n = count * 2 + self->prims0.n;
    self->prims1.n = count * 2 + self->prims1.n;

    for (j = 0; j < 4; j++)
        fn_8263CBB0(self->dev, j, 0, 0x8000000000000000ULL >> (unsigned)(j + 32));
}
