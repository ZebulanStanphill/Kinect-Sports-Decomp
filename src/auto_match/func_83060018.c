/* Cuts a convex polygon (a circular list of edges, each with its plane) with the
   given vertex: the edges that do not see the vertex below their plane form the
   visible run; the longest such run is replaced by two new edges to the vertex. */
typedef struct Vertex_83060018 {
    float x, y, z;
} Vertex_83060018;

typedef struct Plane_83060018 {
    float normal[3];
    float origin[3];
} Plane_83060018;

typedef struct Edge_83060018 {
    int from;             /* 0x00 */
    int to;               /* 0x04 */
    Plane_83060018 plane; /* 0x08 */
    char pad20[4];
    struct Edge_83060018 *prev; /* 0x24 */
    struct Edge_83060018 *next; /* 0x28 */
    unsigned char visible;      /* 0x2c */
} Edge_83060018;

typedef struct Hull_83060018 {
    Vertex_83060018 *vertices;
} Hull_83060018;

extern void fn_8305FFB8(Hull_83060018 *hull, void *context, Vertex_83060018 *from, Vertex_83060018 *to,
                        Plane_83060018 *plane);
extern int fn_83066788(Plane_83060018 *plane, Vertex_83060018 *point, float epsilon);
extern void *fn_83066770(void *context);
extern void *fn_83065B90(unsigned int size);
extern void fn_83065BA8(void *p);

static __forceinline void InitPlane_83060018(Hull_83060018 *hull, void *context, Vertex_83060018 *from,
                                             Vertex_83060018 *to, Plane_83060018 *plane)
{
    fn_8305FFB8(hull, fn_83066770(context), from, to, plane);
}

void fn_83060018(Hull_83060018 *hull, int index, void *context, float epsilon, int *count,
                 Edge_83060018 **head)
{
    Vertex_83060018 *point = &hull->vertices[index];
    Edge_83060018 *edge = *head;
    unsigned char any = 0;
    int i;

    for (i = 0; i < *count; i++) {
        edge->visible = fn_83066788(&edge->plane, point, epsilon) != 1;
        if (edge->visible) {
            any = 1;
        }
        edge = edge->next;
    }
    if (any) {
        Edge_83060018 *start = 0;
        Edge_83060018 *bestFirst = 0;
        Edge_83060018 *bestLast = 0;
        unsigned char inRun = 0;
        int bestLength = 0;
        int length = -1;
        Edge_83060018 *after;
        Edge_83060018 *before;
        Edge_83060018 *first;
        Edge_83060018 *second;
        Edge_83060018 *next;
        Vertex_83060018 *from;
        Vertex_83060018 *to;

        edge = *head;
        for (i = 0; i < *count; i++) {
            if (edge->visible) {
                length = 0;
                break;
            }
            edge = edge->next;
        }
        for (i = 0; i < *count; i++) {
            if (!edge->visible) {
                if (inRun) {
                    length++;
                    if (edge->next->visible) {
                        if (length > bestLength) {
                            bestLength = length;
                            bestFirst = start;
                            bestLast = edge;
                        }
                        inRun = 0;
                        length = 0;
                    }
                } else {
                    start = edge;
                    inRun = 1;
                    length = 1;
                    if (edge->next->visible) {
                        if (bestLength < 1) {
                            bestLength = 1;
                            bestFirst = edge;
                            bestLast = edge;
                        }
                        inRun = 0;
                        length = 0;
                    }
                }
            }
            edge = edge->next;
        }
        after = bestLast->next;
        before = bestFirst->prev;
        first = fn_83065B90(0x30);
        second = fn_83065B90(0x30);
        first->from = after->from;
        first->to = index;
        second->from = index;
        second->to = before->to;
        first->prev = after->prev;
        first->next = second;
        second->prev = first;
        second->next = before->next;
        InitPlane_83060018(hull, context, &hull->vertices[first->from], &hull->vertices[first->to],
                           &first->plane);
        InitPlane_83060018(hull, context, &hull->vertices[second->from], &hull->vertices[second->to],
                           &second->plane);
        after->prev->next = first;
        before->next->prev = second;
        *count += 2;
        edge = after;
        do {
            if (edge == before) {
                next = 0;
            } else {
                next = edge->next;
            }
            fn_83065BA8(edge);
            (*count)--;
            edge = next;
        } while (edge != 0);
        *head = first;
    }
}
