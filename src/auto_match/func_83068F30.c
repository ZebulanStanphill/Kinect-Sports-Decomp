typedef struct Point_83068F30 {
    float coordinates[3];
    int polygon;
} Point_83068F30;

typedef struct Node_83068F30 {
    int pad0;
    struct Node_83068F30 *next; /* 0x04 */
    char pad8[8];
    int polygon[1]; /* 0x10 */
} Node_83068F30;

typedef struct Mesh_83068F30 {
    Node_83068F30 *head;
    int pad4;
    int count; /* 0x08 */
} Mesh_83068F30;

extern void *fn_83065B90(unsigned int);
extern void fn_83065BA8(void *);
extern void fn_8305D6B8(int, Point_83068F30 *);
extern unsigned int fn_8305D680(int);
extern int fn_8305D6A0(int, int);
extern float fn_82809CB0(float);
extern void fn_82F65FE0(void *, unsigned int, unsigned int, int (*)(const void *, const void *));
extern int fn_83068B78(const void *, const void *);
extern int fn_83068BA8(const void *, const void *);
extern int fn_83068BD8(const void *, const void *);
extern void fn_83066690(float *, float, float, float, float);
extern void fn_830666A8(unsigned int *, unsigned int *);
extern int fn_83066810(float *, int, float, unsigned char *);

int fn_83068F30(Mesh_83068F30 *mesh, void *context, const float *epsilon, float *out)
{
    int count = mesh->count;
    int bestCost = -1;
    int bestAxis = -1;
    Point_83068F30 *points = (Point_83068F30 *)fn_83065B90(count * sizeof(Point_83068F30));
    Point_83068F30 *point;
    Node_83068F30 *node;
    Point_83068F30 *median;
    int axis;
    int medianIndex;
    float plane[6];

    node = mesh->head;
    if (node != 0) {
        point = points;
        do {
            int polygon = (int)node->polygon;
            fn_8305D6B8(polygon, point);
            point->polygon = polygon;
            ++point;
            node = node->next;
        } while (node != 0);
    }

    medianIndex = count / 2;
    median = &points[medianIndex];
    for (axis = 0; axis < 3; ++axis) {
        int polygon;
        int closest;
        int i;
        int cost;
        float reference;
        float distance;
        float near;

        switch ((unsigned int)axis) {
        case 2:
            fn_82F65FE0(points, count, sizeof(*points), fn_83068BD8);
            break;
        case 1:
            fn_82F65FE0(points, count, sizeof(*points), fn_83068BA8);
            break;
        case 0:
            fn_82F65FE0(points, count, sizeof(*points), fn_83068B78);
            break;
        }

        polygon = median->polygon;
        near = -1.0f;
        closest = -1;
        distance = -1.0f;
        reference = ((float *)points)[medianIndex * 4 + axis];
        for (i = 0; i < (int)fn_8305D680(polygon); ++i) {
            float vertex = ((const float *)fn_8305D6A0(polygon, i))[axis];
            float error = fn_82809CB0(vertex - reference);
            if (closest == -1 || error < distance) {
                near = vertex;
                closest = i;
                distance = error;
            }
        }

        switch ((unsigned int)axis) {
        case 2:
            fn_83066690(plane, 0.0f, 0.0f, 1.0f, -near);
            break;
        case 1:
            fn_83066690(plane, 0.0f, 1.0f, 0.0f, -near);
            break;
        case 0:
            fn_83066690(plane, 1.0f, 0.0f, 0.0f, -near);
            break;
        }

        cost = 0;
        for (node = mesh->head; node != 0; node = node->next) {
            int side = fn_83066810(plane, (int)node->polygon, *epsilon, 0);
            if (side != 1 && side != 2) {
                ++cost;
            }
        }
        if (bestAxis == -1 || cost < bestCost) {
            bestCost = cost;
            bestAxis = axis;
            fn_830666A8((unsigned int *)out, (unsigned int *)plane);
        }
    }
    fn_83065BA8(points);
    return 1;
}
