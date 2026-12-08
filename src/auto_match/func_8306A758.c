typedef struct Shape_8306A758 Shape_8306A758;
typedef struct {
    void (*destroy)(Shape_8306A758 *self, int flags);
} ShapeVtbl_8306A758;

typedef struct Info_8306A758 {
    char pad00[0x3c];
    void *links; /* 0x3c */
} Info_8306A758;

struct Shape_8306A758 {
    const ShapeVtbl_8306A758 *vt;
    char pad04[0x40];
    Info_8306A758 *info; /* 0x44 */
};

typedef struct PtrVec_8306A758 {
    void **first;
    void **last;
    void **end;
    char alloc;
} PtrVec_8306A758;

typedef struct Region_8306A758 {
    char pad00[0x10];
    char bounds[0x20]; /* 0x10 */
    void *in;          /* 0x30 */
    void *out;         /* 0x34 */
} Region_8306A758;

typedef struct Piece_8306A758 {
    char pad00[0x44];
    Region_8306A758 *region; /* 0x44 */
} Piece_8306A758;

typedef struct Portal_8306A758 {
    const void *vt;
    int pad04[3];
    struct Cell_8306A758 *cell; /* 0x10 */
    void *shape;                /* 0x14 */
    Info_8306A758 *to;          /* 0x18 */
    Info_8306A758 *from;        /* 0x1c */
} Portal_8306A758;

typedef struct Cell_8306A758 {
    char pad00[0x4];
    struct Cell_8306A758 *next; /* 0x04 */
    char pad08[0x14];
    char portals[0x1c];         /* 0x1c */
    char transform[0x60];       /* 0x38 */
    Piece_8306A758 **pieces;    /* 0x98 */
    Piece_8306A758 **piecesEnd; /* 0x9c */
} Cell_8306A758;

typedef struct Builder_8306A758 {
    Cell_8306A758 *cells; /* 0x00 */
    int pad04;
    int count;            /* 0x08 */
} Builder_8306A758;

typedef struct Pool_8306A758 {
    char data[0x30];
} Pool_8306A758;

typedef struct Out_8306A758 {
    void **it;
} Out_8306A758;

extern const char lbl_8217E6BC[];
extern const char lbl_8217EB34[];
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *p);
extern void fn_83061508(Pool_8306A758 *pool);
extern void fn_830602B8(Pool_8306A758 *pool, int size);
extern void fn_830608C8(Pool_8306A758 *pool);
extern void fn_83061F30(Pool_8306A758 *pool);
extern void fn_82360F68(PtrVec_8306A758 *v, unsigned int n);
extern void fn_8233EB88(Out_8306A758 *out, PtrVec_8306A758 *v, void **first, void **last);
extern void fn_830677A0(void *progress, int total, const char *text);
extern void fn_830679A8(void *progress);
extern void fn_830678C8(void *progress);
extern void fn_8305F2E8(Shape_8306A758 *shape);
extern void fn_8305E0F8(void *shape, void *pool);
extern void fn_8305EC98(void *shape, void *src);
extern void fn_83068960(PtrVec_8306A758 *out, int a, int b, Region_8306A758 *region, void *side,
                        Shape_8306A758 *shape, float tolerance);
extern void *fn_8305D618(Piece_8306A758 *piece);
extern void *fn_83066770(void *bounds);
extern float fn_82810280(void *a, void *b);
extern char *fn_83069160(void *links, Info_8306A758 *other);
extern void *fn_83065E50(void);
extern void fn_8306AAF0(void *list, Portal_8306A758 *portal);

static __forceinline Shape_8306A758 *newShape_8306A758(void)
{
    Shape_8306A758 *shape = (Shape_8306A758 *)fn_8265C9E0(0x48);
    if (shape != 0) {
        fn_8305F2E8(shape);
        shape->vt = (const ShapeVtbl_8306A758 *)lbl_8217E6BC;
        return shape;
    } else {
        shape = 0;
        return shape;
    }
}

static __forceinline Portal_8306A758 *initPortal_8306A758(Portal_8306A758 *portal)
{
    portal->vt = lbl_8217EB34;
    portal->pad04[2] = 0;
    portal->pad04[0] = 0;
    portal->pad04[1] = 0;
    return portal;
}

static __forceinline Portal_8306A758 *newPortal_8306A758(void)
{
    Portal_8306A758 *mem = (Portal_8306A758 *)fn_8265C9E0(0x20);
    Portal_8306A758 *portal;
    if (mem != 0) {
        portal = initPortal_8306A758(mem);
    } else {
        portal = 0;
    }
    return portal;
}

void fn_8306A758(Builder_8306A758 *self, float tolerance, void *progress)
{
    Pool_8306A758 pool;
    PtrVec_8306A758 outer;
    PtrVec_8306A758 inner;
    Out_8306A758 tmp1;
    Out_8306A758 tmp2;
    Cell_8306A758 *cell;

    fn_83061508(&pool);
    fn_830602B8(&pool, 10000);
    outer.first = 0;
    outer.last = 0;
    outer.end = 0;
    inner.first = 0;
    inner.last = 0;
    inner.end = 0;
    fn_82360F68(&outer, 10000);
    fn_82360F68(&inner, 10000);
    if (progress != 0) {
        fn_830677A0(progress, self->count, "Finding portal connections");
    }
    for (cell = self->cells; cell != 0; cell = cell->next) {
        Piece_8306A758 **pp;
        for (pp = cell->pieces; pp != cell->piecesEnd; pp++) {
            Piece_8306A758 *piece = *pp;
            Region_8306A758 *region = piece->region;
            Shape_8306A758 *shape;
            Shape_8306A758 **it;

            shape = newShape_8306A758();
            fn_8305E0F8(shape, &pool);
            fn_8305EC98(shape, piece);
            shape->info = 0;
            fn_83068960(&outer, 0, 0, region, region->out, shape, tolerance);
            for (it = (Shape_8306A758 **)outer.first; it != (Shape_8306A758 **)outer.last; it++) {
                Shape_8306A758 *a = *it;
                Info_8306A758 *aInfo = a->info;
                Shape_8306A758 **jt;

                shape = newShape_8306A758();
                fn_8305E0F8(shape, &pool);
                fn_8305EC98(shape, a);
                shape->info = 0;
                fn_83068960(&inner, 0, 0, region, region->in, shape, tolerance);
                for (jt = (Shape_8306A758 **)inner.first; jt != (Shape_8306A758 **)inner.last; jt++) {
                    Shape_8306A758 *b = *jt;
                    Info_8306A758 *from = aInfo;
                    Info_8306A758 *to = b->info;

                    if (to->links != 0 && aInfo->links != 0) {
                        void *center = fn_8305D618(piece);
                        if (fn_82810280(fn_83066770(region->bounds), center) < 0.0f) {
                            from = to;
                            to = aInfo;
                        }
                        {
                            char *fwd = fn_83069160(to->links, from);
                            char *back = fn_83069160(from->links, to);
                            if (fwd != 0 && back != 0) {
                                void *portalShape;
                                Portal_8306A758 *portal;

                                fwd[0x14] = 1;
                                back[0x14] = 1;
                                portalShape = fn_83065E50();
                                fn_8305E0F8(portalShape, cell->transform);
                                fn_8305EC98(portalShape, b);
                                portal = newPortal_8306A758();
                                portal->shape = portalShape;
                                portal->from = from;
                                portal->to = to;
                                portal->cell = cell;
                                fn_8306AAF0(cell->portals, portal);
                            }
                        }
                    }
                    b->vt->destroy(b, 1);
                }
                a->vt->destroy(a, 1);
                fn_8233EB88(&tmp1, &inner, inner.first, inner.last);
            }
            fn_8233EB88(&tmp2, &outer, outer.first, outer.last);
            fn_830608C8(&pool);
        }
        if (progress != 0) {
            fn_830679A8(progress);
        }
    }
    if (progress != 0) {
        fn_830678C8(progress);
    }
    if (inner.first != 0) {
        fn_8265CA20(inner.first);
    }
    inner.first = 0;
    inner.last = 0;
    inner.end = 0;
    if (outer.first != 0) {
        fn_8265CA20(outer.first);
    }
    outer.first = 0;
    outer.last = 0;
    outer.end = 0;
    fn_83061F30(&pool);
}
