typedef struct Observer {
    void *target;
    int pad;
    struct Observer *next;
    int active;
} Observer;

typedef struct List {
    void *head, *tail;
    int count, pad;
    Observer *observers;
} List;

typedef struct Vertex {
    float x, y, z;
} Vertex;

typedef struct Plane {
    Vertex normal, origin;
    int pad;
} Plane;
typedef struct Polygon Polygon;
typedef struct Node Node;

struct Node {
    char pad[16];
    Plane plane;
    Node *parent, *front, *back;
    char pad38[12];
    List polygons;
};
typedef struct Splitter Splitter;

struct Splitter {
    void *vt;
    void (*notify)(Splitter *, void *, int, Node *);
    void *user;
    unsigned flags;
    char pad[32];
    float epsilon;
};

typedef unsigned char (*Filter)(Node *, Polygon *, float, void *);
extern unsigned char fn_83068418(Node *);
extern void fn_8305D7D0(Polygon *, Plane *);
extern int fn_83064008(Splitter *, Plane *, List *, List *, List *);
extern Node *fn_83065E70(void);
extern void fn_83068358(List *, List *);
extern int fn_83066928(Plane *, Polygon *, float, unsigned char *);
extern Polygon *fn_83065E50(void);
extern void fn_8305D5F0(Polygon *);
extern void *fn_8305D7C8(Polygon *);
extern void fn_8305E0F8(Polygon *, void *);
extern void *fn_8305D618(Polygon *);
extern void fn_8305D5F8(Polygon *, void *);
extern void fn_8305F320(Polygon *, Plane *, Polygon *, Polygon *, float);
extern Vertex *fn_83066778(Plane *);
extern Vertex *fn_83066770(Plane *);
extern void fn_82810558(Vertex *, Vertex *, float, Vertex *);
extern void fn_83066F18(Plane *, Vertex *, Vertex *);
extern void fn_828102A8(Vertex *, Vertex *, float);
extern void fn_8305D740(Polygon *, Vertex *);
extern void fn_83065C40(Polygon *);

static __forceinline void clearList(List *list)
{
    list->head = 0;
    list->tail = 0;
    list->count = 0;
    list->observers = 0;
}

static __forceinline void detach(List *list)
{
    Observer *o;
    for (o = list->observers; o; o = o->next) {
        o->active = 0;
        o->target = 0;
    }
}

static __forceinline void notify(Splitter *self, int mask, Node *node)
{
    int event = self->flags & mask;
    if (event && self->notify)
        self->notify(self, self->user, event, node);
}

void fn_830641D8(Splitter *self, Node *node, Polygon *polygon, Filter filter, void *data)
{
    List frontList, backList;
    Plane frontPlane, backPlane;
    Vertex frontPoint, backPoint, frontMove, backMove;
    unsigned char coplanar;
    if (fn_83068418(node)) {
        Node *front, *back;
        if (filter && !filter(node, polygon, self->epsilon, data))
            return;
        clearList(&frontList);
        clearList(&backList);
        notify(self, 4, node);
        fn_8305D7D0(polygon, &node->plane);
        fn_83064008(self, &node->plane, &node->polygons, &frontList, &backList);
        front = fn_83065E70();
        front->parent = node;
        fn_83068358(&front->polygons, &frontList);
        back = fn_83065E70();
        back->parent = node;
        fn_83068358(&back->polygons, &backList);
        node->front = front;
        node->back = back;
        notify(self, 1, back);
        notify(self, 1, front);
        detach(&backList);
        detach(&frontList);
    } else {
        Plane *plane = &node->plane;
        Polygon *front = 0, *back = 0, *tempFront, *tempBack;
        int side = fn_83066928(plane, polygon, self->epsilon, &coplanar);
        if (coplanar) {
            if (filter)
                filter(node, polygon, self->epsilon, data);
            notify(self, 8, node);
            return;
        }
        tempFront = 0;
        tempBack = 0;
        if (side == 3) {
            tempFront = front = fn_83065E50();
            tempBack = back = fn_83065E50();
            fn_8305D5F0(front);
            fn_8305D5F0(back);
            fn_8305E0F8(front, fn_8305D7C8(polygon));
            fn_8305E0F8(back, fn_8305D7C8(polygon));
            fn_8305D5F8(front, fn_8305D618(polygon));
            fn_8305D5F8(back, fn_8305D618(polygon));
            fn_8305F320(polygon, plane, back, front, self->epsilon);
        } else if (side == 5) {
            front = polygon;
            tempBack = back = fn_83065E50();
            fn_8305D5F0(back);
            fn_8305E0F8(back, fn_8305D7C8(polygon));
            fn_8305D5F8(back, fn_8305D618(polygon));
            fn_82810558(fn_83066770(plane), fn_83066778(plane), self->epsilon * 10.0f, &backPoint);
            fn_83066F18(&backPlane, fn_83066770(plane), &backPoint);
            fn_8305F320(polygon, &backPlane, back, 0, self->epsilon);
            fn_828102A8(fn_83066770(plane), &backMove, self->epsilon * 10.0f);
            fn_8305D740(back, &backMove);
        } else if (side == 6) {
            tempFront = front = fn_83065E50();
            back = polygon;
            fn_8305D5F0(front);
            fn_8305E0F8(front, fn_8305D7C8(polygon));
            fn_8305D5F8(front, fn_8305D618(polygon));
            fn_82810558(fn_83066770(plane), fn_83066778(plane), self->epsilon * -10.0f, &frontPoint);
            fn_83066F18(&frontPlane, fn_83066770(plane), &frontPoint);
            fn_8305F320(polygon, &frontPlane, 0, front, self->epsilon);
            fn_828102A8(fn_83066770(plane), &frontMove, self->epsilon * 10.0f);
            fn_8305D740(front, &frontMove);
        } else if (side == 1)
            front = polygon;
        else if (side == 2)
            back = polygon;
        else
            return;
        if (front && node->front)
            fn_830641D8(self, node->front, front, filter, data);
        if (back && node->back)
            fn_830641D8(self, node->back, back, filter, data);
        if (tempFront)
            fn_83065C40(tempFront);
        if (tempBack)
            fn_83065C40(tempBack);
    }
}
