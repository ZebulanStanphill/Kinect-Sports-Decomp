typedef struct Vertex {
    float x, y, z;
} Vertex;

typedef struct Plane {
    Vertex normal, origin;
    int pad;
} Plane;

typedef struct Hull {
    Vertex *vertices;
    char pad[20];
    int count;
} Hull;

typedef struct Edge {
    unsigned from, to;
    Plane plane;

    struct Edge *prev, *next;
    unsigned char visible;
} Edge;

extern unsigned char fn_8305FC10(Hull *);
extern void fn_8305FC88(Hull *, int *, int *);
extern Vertex *fn_83066770(void *);
extern void fn_8305FFB8(Hull *, Vertex *, Vertex *, Vertex *, Plane *);
extern float fn_83066DD8(Plane *, Vertex *);
extern float fn_82809CB0(float);
extern void fn_82810328(Vertex *, Vertex *, Vertex *);
extern void fn_82810240(Vertex *, Vertex *, Vertex *);
extern float fn_82810280(Vertex *, Vertex *);
extern void *fn_83065B90(unsigned);
extern void fn_83065BA8(void *);
extern void *memset(void *, int, unsigned);
extern void fn_83060018(Hull *, int, void *, float, int *, Edge **);
extern void fn_8305E3E8(void *, int);
extern Hull *fn_8305D7C8(void *);
extern void fn_8305D660(void *, int, int);
extern int fn_83060570(Hull *, Vertex *);
extern void fn_8305D5F8(void *, Vertex *);

static __forceinline void initPlane(Hull *hull, void *context, Vertex *a, Vertex *b, Plane *p)
{
    fn_8305FFB8(hull, fn_83066770(context), a, b, p);
}

unsigned char fn_830608F8(Hull *hull, void *context, float epsilon, void *out)
{
    int i, a, b, c;
    Plane plane;
    Vertex ab, bc, cross;
    Edge *edges[3], *edge;
    unsigned char *unused;
    if (hull->count < 3 || !fn_8305FC10(hull))
        return 0;
    {
        int first, second;

        float maxDistance, area;

        fn_8305FC88(hull, &first, &second);
        if (first < 0 || second < 0)
            return 0;
        a = first;
        b = second;

        initPlane(hull, context, &hull->vertices[a], &hull->vertices[b], &plane);
        c = -1;
        maxDistance = 0.0f;
        for (i = 0; i < hull->count; i++) {
            float distance = fn_82809CB0(fn_83066DD8(&plane, &hull->vertices[i]));
            if (distance > maxDistance) {
                maxDistance = distance;
                c = i;
            }
        }
        if (c < 0 || c == a || c == b)
            return 0;
        fn_82810328(&hull->vertices[b], &hull->vertices[a], &ab);
        fn_82810328(&hull->vertices[c], &hull->vertices[b], &bc);
        fn_82810240(&ab, &bc, &cross);
        area = fn_82810280(&cross, fn_83066770(context));
        if (fn_82809CB0(area) < epsilon)
            return 0;
        if (area < 0.0f) {
            int swap = b;
            b = c;
            c = swap;
        }
    }
    unused = fn_83065B90(hull->count);
    memset(unused, 1, hull->count);
    unused[a] = 0;
    unused[b] = 0;
    unused[c] = 0;
    edges[0] = fn_83065B90(sizeof(Edge));
    edges[1] = fn_83065B90(sizeof(Edge));
    edges[2] = fn_83065B90(sizeof(Edge));
    edges[0]->to = b;
    edges[0]->from = a;
    edges[1]->from = b;
    edges[1]->to = c;
    edges[2]->from = c;
    edges[2]->to = a;
    edges[0]->prev = edges[2];
    edges[0]->next = edges[1];
    edges[1]->prev = edges[0];
    edges[1]->next = edges[2];
    edges[2]->prev = edges[1];
    edges[2]->next = edges[0];
    for (i = 0; i < 3; i++) {
        edge = edges[i];
        initPlane(hull, context, &hull->vertices[edge->from], &hull->vertices[edge->to], &edge->plane);
    }
    {
        Edge *head, *start = edges[0];
        int count, total = 3;
        for (i = 0; i < hull->count; i++)
            if (unused[i])
                fn_83060018(hull, i, context, epsilon, &total, &start);
        count = total;
        head = start;
        fn_8305E3E8(out, count);
        if (fn_8305D7C8(out) == hull) {
            edge = head;
            for (i = 0; i < count; i++, edge = edge->next)
                fn_8305D660(out, i, edge->from);
        } else {
            Hull *dest = fn_8305D7C8(out);
            edge = head;
            for (i = 0; i < count; i++, edge = edge->next)
                fn_8305D660(out, i, fn_83060570(dest, &hull->vertices[edge->from]));
        }
        fn_8305D5F8(out, fn_83066770(context));
        edge = head;
        for (i = 0; i < count; i++) {
            Edge *next = edge->next;
            fn_83065BA8(edge);
            edge = next;
        }
    }
    fn_83065BA8(unused);
    return 1;
}
