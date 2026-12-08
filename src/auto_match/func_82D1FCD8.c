typedef struct Triangle_82D1FCD8 {
    struct Triangle_82D1FCD8 *next; /* 0x0 */
    int unknown4;                   /* 0x4 */
    unsigned int vertices[3];       /* 0x8 */
} Triangle_82D1FCD8;

typedef struct Edge_82D1FCD8 {
    Triangle_82D1FCD8 *triangle; /* 0x0 */
    int index;                   /* 0x4 */
} Edge_82D1FCD8;

typedef struct Mesh_82D1FCD8 {
    char unknown0[0x2c];
    Triangle_82D1FCD8 *triangles; /* 0x2c */
} Mesh_82D1FCD8;

extern Edge_82D1FCD8 lbl_8323B6BC;
extern unsigned int lbl_8323B6C4;

void fn_82D1FCD8(Edge_82D1FCD8 *out, Mesh_82D1FCD8 *self, unsigned int start, unsigned int end)
{
    Triangle_82D1FCD8 *triangle;
    unsigned int *vertex;
    int previous;
    int i;

    for (triangle = self->triangles; triangle != 0; triangle = triangle->next) {
        previous = 2;
        i = 0;
        vertex = triangle->vertices;
        do {
            if (triangle->vertices[previous] == start && *vertex == end) {
                out->triangle = triangle;
                out->index = previous;
                return;
            }
            previous = i;
            i++;
            vertex++;
        } while (i < 3);
    }
    if ((lbl_8323B6C4 & 1) == 0) {
        lbl_8323B6C4 |= 1;
        lbl_8323B6BC.triangle = 0;
        lbl_8323B6BC.index = 0;
    }
    *out = lbl_8323B6BC;
}
