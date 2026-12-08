typedef struct PolygonIterator_83062FE0 {
    int state[4];
} PolygonIterator_83062FE0;

typedef struct BspBuilder_83062FE0 {
    char pad0[0x30];
    float planeEpsilon;
    char vertices[0xC4 - 0x34];
    int polygonCount;
    int vertexCount;
} BspBuilder_83062FE0;

typedef struct BspNode_83062FE0 {
    char pad0[0x10];
    char polygon[1];
} BspNode_83062FE0;

extern int fn_830604F0(void *mesh);
extern int fn_8305F770(void *vertices);
extern void *fn_8305F7A0(void *vertices, int index);
extern void fn_83060570(void *vertices, void *vertex);
extern void fn_8306BF60(void);
extern void fn_83060380(PolygonIterator_83062FE0 *it, void *mesh);
extern void fn_83060CB0(PolygonIterator_83062FE0 *it);
extern unsigned char fn_830603C0(PolygonIterator_83062FE0 *it);
extern void *fn_830603D0(PolygonIterator_83062FE0 *it);
extern void fn_83060CD0(PolygonIterator_83062FE0 *it);
extern BspNode_83062FE0 *fn_83065E60(void);
extern void fn_8305E0F8(void *polygon, void *vertices);
extern void fn_8305EC98(void *polygon, void *source);
extern unsigned char fn_8305E6F8(void *polygon, float epsilon);
extern unsigned char fn_8305DC18(void *polygon);
extern unsigned char fn_8305D990(void *polygon);
extern void fn_8306AAF0(void *root, BspNode_83062FE0 *node);
extern void fn_8305D620(void *polygon, int vertexBase);
extern void fn_83065C58(BspNode_83062FE0 *node);
extern void fn_83067658(void *log, const char *category, const char *message);

unsigned char fn_83062FE0(BspBuilder_83062FE0 *builder, void *mesh, void *root, void *log)
{
    if (mesh != 0) {
        PolygonIterator_83062FE0 it;
        int vertexBase;
        int i;

        builder->polygonCount += fn_830604F0(mesh);
        builder->vertexCount += fn_8305F770(mesh);
        vertexBase = fn_8305F770(builder->vertices);
        for (i = 0; i < fn_8305F770(mesh); i++) {
            fn_83060570(builder->vertices, fn_8305F7A0(mesh, i));
        }
        fn_8306BF60();
        fn_83060380(&it, mesh);
        fn_83060CB0(&it);
        while (!fn_830603C0(&it)) {
            void *source = fn_830603D0(&it);
            BspNode_83062FE0 *node = fn_83065E60();
            void *polygon = node->polygon;

            fn_8305E0F8(polygon, builder->vertices);
            fn_8305EC98(polygon, source);
            if (!fn_8305E6F8(polygon, builder->planeEpsilon)) {
                if (log != 0) {
                    fn_83067658(log, "Warning",
                                "Non-coplanar polygons found while building BSP tree. "
                                "Aborting visibility build.\n");
                }
                return 0;
            }
            if (!fn_8305DC18(polygon)) {
                if (log != 0) {
                    fn_83067658(log, "Warning",
                                "Non-convex polygons found while building BSP tree. "
                                "Aborting visibility build.\n");
                }
                return 0;
            }
            if (fn_8305D990(polygon)) {
                fn_8306AAF0(root, node);
                if (vertexBase != 0) {
                    fn_8305D620(polygon, vertexBase);
                }
            } else {
                fn_83065C58(node);
            }
            fn_83060CD0(&it);
        }
    }
    return 1;
}
