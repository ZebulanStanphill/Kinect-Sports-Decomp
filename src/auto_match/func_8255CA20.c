typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern __vector4 __vsubfp(__vector4, __vector4);
extern __vector4 __vaddfp(__vector4, __vector4);

typedef struct {
    unsigned short type;
    unsigned char pad[0x1e];
    __vector4 center; /* 0x20 */
    float extent[3];  /* 0x30 */
    unsigned char pad2[0x10];
    float distance; /* 0x4c */
} Shape_8255CA20;

typedef struct {
    void *world;
    unsigned int pad;
    unsigned char tree[0x78];
    unsigned char busy[0x34]; /* 0x80 */
} Query_8255CA20;

typedef struct {
    unsigned char pad[0x6d4];
    Query_8255CA20 query;
} Owner_8255CA20;

typedef int (*Visitor_8255CA20)(void *, void *);

typedef struct {
    Shape_8255CA20 *shape;
    Visitor_8255CA20 visitor;
    void *context;
} Visit_8255CA20;

typedef struct {
    unsigned int first;
    unsigned int last;
} Bounds_8255CA20;

extern int fn_826299A8(void *, void *);
extern int fn_8255CC00(void *, void *);
extern unsigned int fn_825BC348(Query_8255CA20 *);
extern void fn_8258B2F0(Query_8255CA20 *, const __vector4 *, float, Visitor_8255CA20, unsigned int, void *);
extern void fn_8258B3F8(void *, const __vector4 *, const __vector4 *, unsigned int *, unsigned int *);
extern void fn_8258B720(void *, void *, const __vector4 *, const __vector4 *, unsigned int *, unsigned int *,
                        Visitor_8255CA20, unsigned int, void *);

void fn_8255CA20(Owner_8255CA20 *self, Shape_8255CA20 *shape, void *context)
{
    Query_8255CA20 *query = &self->query;
    Visitor_8255CA20 visitor = fn_826299A8;
    unsigned int slot = fn_825BC348(query);
    Bounds_8255CA20 bounds;

    union {
        __vector4 vector;

        struct {
            float x;
            float y;
            float z;
            unsigned int w;
        } components;
    } extent;

    __vector4 max;
    __vector4 min;
    void *tree;

    switch (shape->type) {
    case 2: {
        Visit_8255CA20 visit;

        visit.visitor = visitor;
        visit.context = context;
        visit.shape = shape;
        fn_8258B2F0(query, &shape->center, shape->distance, fn_8255CC00, slot, &visit);
        break;
    }
    case 1:
        extent.components.x = shape->extent[0];
        extent.components.y = shape->extent[1];
        extent.components.z = shape->extent[2];
        extent.components.w = 0;
        tree = query->tree;
        min = __vsubfp(shape->center, extent.vector);
        max = __vaddfp(shape->center, extent.vector);
        fn_8258B3F8(tree, &min, &max, &bounds.last, &bounds.first);
        fn_8258B720(query->world, tree, &min, &max, &bounds.last, &bounds.first, visitor, slot, context);
        break;
    case 0:
        fn_8258B2F0(query, &shape->center, shape->extent[2], visitor, slot, context);
        break;
    }
    self->query.busy[slot] = 0;
}
