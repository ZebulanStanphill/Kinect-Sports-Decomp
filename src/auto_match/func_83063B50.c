typedef struct Vec3_83063B50 {
    float x;
    float y;
    float z;
} Vec3_83063B50;

typedef struct BspNode_83063B50 {
    char pad0[0x30];
    struct BspNode_83063B50 *front;
    struct BspNode_83063B50 *back;
} BspNode_83063B50;

typedef struct PolygonNode_83063B50 {
    char pad0[0x10];
    char polygon[1];
} PolygonNode_83063B50;

typedef struct NodeIterator_83063B50 NodeIterator_83063B50;

typedef struct NodeIteratorVt_83063B50 {
    void *dtor;
    BspNode_83063B50 *(*next)(NodeIterator_83063B50 *self, BspNode_83063B50 *node);
} NodeIteratorVt_83063B50;

struct NodeIterator_83063B50 {
    const NodeIteratorVt_83063B50 *vt;
    BspNode_83063B50 *root;
    BspNode_83063B50 *current;
};

typedef struct Splitter_83063B50 {
    char pad0[0x2C];
    BspNode_83063B50 *tree;
    char pad30[0x64 - 0x30];
    char vertices[0xD8 - 0x64];
    int nodeCount;
    int solidCount;
} Splitter_83063B50;

extern const NodeIteratorVt_83063B50 lbl_8217E898;

extern void fn_82810328(float *a, float *b, float *out);
extern void fn_82810558(const float *a, const float *b, float t, float *out);
extern void fn_83061548(void *vertices, int capacity);
extern void fn_830677A0(void *log, int total, const char *message);
extern void fn_830679A8(void *log);
extern void fn_830678C8(void *log);
extern PolygonNode_83063B50 *fn_83065E60(void);
extern void fn_8305E0F8(void *polygon, void *vertices);
extern void fn_8305EC98(void *polygon, void *source);
extern void fn_8305D5F0(void *polygon);
extern void *fn_8305D7C8(void *polygon);
extern void fn_830639B0(Splitter_83063B50 *self, BspNode_83063B50 *root, void *vertices, Vec3_83063B50 *lo,
                        Vec3_83063B50 *hi);
extern void fn_83063228(Splitter_83063B50 *self, BspNode_83063B50 *node, PolygonNode_83063B50 *polygon);

void fn_83063B50(Splitter_83063B50 *self, const Vec3_83063B50 *boundsMin, const Vec3_83063B50 *boundsMax,
                 void *log)
{
    Vec3_83063B50 lo = *boundsMin;
    Vec3_83063B50 hi = *boundsMax;
    Vec3_83063B50 extent;
    NodeIterator_83063B50 it;

    fn_82810328(&hi.x, &lo.x, &extent.x);
    fn_82810558(&extent.x, &lo.x, -0.2f, &lo.x);
    fn_82810558(&extent.x, &hi.x, 0.2f, &hi.x);
    fn_83061548(self->vertices, 0);
    if (log != 0) {
        fn_830677A0(log, self->nodeCount - self->solidCount, "Generating leaf polygons");
    }
    it.vt = &lbl_8217E898;
    it.current = self->tree;
    it.root = it.current;
    while (it.current != 0) {
        BspNode_83063B50 *node = it.current;
        PolygonNode_83063B50 *polygon = fn_83065E60();

        fn_8305E0F8(polygon->polygon, self->vertices);
        fn_830639B0(self, node, polygon->polygon, &lo, &hi);
        if (node->back == 0) {
            fn_83063228(self, node->front, polygon);
        } else if (node->front == 0) {
            fn_83063228(self, node->back, polygon);
        } else {
            PolygonNode_83063B50 *copy = fn_83065E60();

            fn_8305D5F0(copy->polygon);
            fn_8305E0F8(copy->polygon, fn_8305D7C8(polygon->polygon));
            fn_8305EC98(copy->polygon, polygon->polygon);
            fn_83063228(self, node->front, polygon);
            fn_83063228(self, node->back, copy);
        }
        it.current = it.vt->next(&it, it.current);
        if (log != 0) {
            fn_830679A8(log);
        }
    }
    if (log != 0) {
        fn_830678C8(log);
    }
}
