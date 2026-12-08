typedef struct Vec3_8305D120 {
    float x;
    float y;
    float z;
} Vec3_8305D120;

typedef struct BspNode_8305D120 {
    char pad0[0x20];
    struct BspNode_8305D120 *front; /* 0x20 */
    struct BspNode_8305D120 *back;  /* 0x24 */
    int id;                         /* 0x28 */
} BspNode_8305D120;

typedef struct NodeIterator_8305D120 NodeIterator_8305D120;

typedef struct NodeIteratorVt_8305D120 {
    void *dtor;
    BspNode_8305D120 *(*next)(NodeIterator_8305D120 *self, BspNode_8305D120 *node);
} NodeIteratorVt_8305D120;

struct NodeIterator_8305D120 {
    const NodeIteratorVt_8305D120 *vt;
    BspNode_8305D120 *root;
    BspNode_8305D120 *current;
};

typedef struct Vertices_8305D120 {
    int unused;
} Vertices_8305D120;

typedef struct Polygon_8305D120 Polygon_8305D120;

typedef struct PolygonVt_8305D120 {
    void (*destroy)(Polygon_8305D120 *self, int flags);
} PolygonVt_8305D120;

struct Polygon_8305D120 {
    const PolygonVt_8305D120 *vt;
    Polygon_8305D120 *next;     /* 0x4 */
    Polygon_8305D120 *prev;     /* 0x8 */
    void *owner;                /* 0xc */
    Vertices_8305D120 vertices; /* 0x10 */
};

typedef struct ListIterator_8305D120 {
    void *list;
    int pad4;
    struct ListIterator_8305D120 *next; /* 0x8 */
    void *current;                      /* 0xc */
} ListIterator_8305D120;

typedef struct PolygonList_8305D120 {
    Polygon_8305D120 *head;
    Polygon_8305D120 *tail;
    int count;
    int pad;
    ListIterator_8305D120 *iterators; /* 0x10 */
} PolygonList_8305D120;

typedef struct VertexPool_8305D120 {
    char data[0x30];
} VertexPool_8305D120;

typedef struct Clipper_8305D120 {
    int pad0;
    BspNode_8305D120 *tree; /* 0x4 */
    float epsilon;          /* 0x8 */
    char padC[0x34 - 0xc];
    Vec3_8305D120 boundsMin; /* 0x34 */
    Vec3_8305D120 boundsMax; /* 0x40 */
} Clipper_8305D120;

extern const NodeIteratorVt_8305D120 lbl_8217E6A0;
extern const NodeIteratorVt_8305D120 lbl_8217E6A8;

extern void fn_82810328(Vec3_8305D120 *a, Vec3_8305D120 *b, Vec3_8305D120 *out);
extern void fn_82810558(const Vec3_8305D120 *a, const Vec3_8305D120 *b, float t, Vec3_8305D120 *out);
extern void fn_8305D500(NodeIterator_8305D120 *it, BspNode_8305D120 *root);
extern void fn_83061508(VertexPool_8305D120 *pool);
extern void fn_83061F30(VertexPool_8305D120 *pool);
extern void *fn_8265C9E0(unsigned int size);
extern Polygon_8305D120 *fn_830670C8(void *memory);
extern void fn_8305E0F8(Vertices_8305D120 *vertices, void *pool);
extern void fn_8305ED48(Vertices_8305D120 *vertices, BspNode_8305D120 *node, Vec3_8305D120 *lo,
                        Vec3_8305D120 *hi);
extern void fn_8306AB38(PolygonList_8305D120 *list, Polygon_8305D120 *polygon);
extern void fn_8306AB80(PolygonList_8305D120 *list, Polygon_8305D120 *polygon);
extern void fn_8305F320(Vertices_8305D120 *source, BspNode_8305D120 *plane, Vertices_8305D120 *front,
                        Vertices_8305D120 *back, float epsilon);
extern int fn_8305D680(Vertices_8305D120 *vertices);
extern Vertices_8305D120 *fn_83065E50(void);
extern void fn_8305EC98(Vertices_8305D120 *vertices, Vertices_8305D120 *source);

void fn_8305D120(Clipper_8305D120 *self, int id, void *pool)
{
    NodeIterator_8305D120 up;
    NodeIterator_8305D120 nodes;
    Vec3_8305D120 hi;
    Vec3_8305D120 lo;
    Vec3_8305D120 extent;
    PolygonList_8305D120 list;
    VertexPool_8305D120 vertices;
    BspNode_8305D120 *leaf;
    Polygon_8305D120 *polygon;
    ListIterator_8305D120 *iterator;

    lo = self->boundsMin;
    hi = self->boundsMax;
    fn_82810328(&hi, &lo, &extent);
    fn_82810558(&extent, &lo, -0.2f, &lo);
    fn_82810558(&extent, &hi, 0.2f, &hi);
    nodes.vt = &lbl_8217E6A0;
    nodes.current = 0;
    fn_8305D500(&nodes, self->tree);
    while (nodes.current != 0) {
        if (nodes.current->id == id) {
            leaf = nodes.current;
            fn_83061508(&vertices);
            list.head = 0;
            list.tail = 0;
            list.count = 0;
            list.iterators = 0;
            up.vt = &lbl_8217E6A8;
            up.root = leaf;
            up.current = leaf;
            while ((up.current = up.vt->next(&up, up.current)) != 0) {
                void *memory = fn_8265C9E0(0x58);

                if (memory != 0)
                    polygon = fn_830670C8(memory);
                else
                    polygon = 0;
                fn_8305E0F8(&polygon->vertices, &vertices);
                fn_8305ED48(&polygon->vertices, up.current, &lo, &hi);
                fn_8306AB38(&list, polygon);
            }
            for (polygon = list.head; polygon != 0; polygon = polygon->next) {
                Vertices_8305D120 *source = &polygon->vertices;
                BspNode_8305D120 *child = leaf;

                up.root = leaf;
                up.current = leaf;
                while ((up.current = up.vt->next(&up, up.current)) != 0) {
                    BspNode_8305D120 *node = up.current;

                    if (node->front == child)
                        fn_8305F320(source, node, 0, source, self->epsilon);
                    else if (node->back == child)
                        fn_8305F320(source, node, source, 0, self->epsilon);
                    child = up.current;
                }
            }
            while (list.head != 0) {
                Vertices_8305D120 *source;

                polygon = list.head;
                source = &polygon->vertices;

                if (fn_8305D680(source) >= 3) {
                    Vertices_8305D120 *result = fn_83065E50();

                    fn_8305E0F8(result, pool);
                    fn_8305EC98(result, source);
                }
                fn_8306AB80(&list, polygon);
                if (polygon != 0)
                    polygon->vt->destroy(polygon, 1);
            }
            for (iterator = list.iterators; iterator != 0; iterator = iterator->next) {
                iterator->current = 0;
                iterator->list = 0;
            }
            fn_83061F30(&vertices);
        }
        nodes.current = nodes.vt->next(&nodes, nodes.current);
    }
}
