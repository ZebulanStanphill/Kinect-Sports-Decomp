typedef struct Node Node;

typedef struct Observer {
    void *target;
    int pad;
    struct Observer *next;
    int active;
} Observer;

typedef struct List {
    Node *head, *tail;
    int count, pad;
    Observer *observers;
} List;

typedef struct Region {
    char pad[0x38];
    int index;
} Region;

typedef struct Link {
    void *vt;
    struct Link *next;
    int pad[4];
    Region *a, *b;
} Link;

typedef struct Polygon {
    char data[0x44];
} Polygon;

typedef struct Plane {
    char data[0x1c];
} Plane;

typedef struct Vtable {
    void (*destroy)(Node *, int);
} Vtable;

struct Node {
    Vtable *vt;
    Node *next;
    int pad[2];
    Polygon *polygon;
    unsigned char removed;
    int index;
    Link *links;
    char pad20[16];
    int a, b;
    char hull[0x30];
    List refs;
};
typedef struct Portal Portal;

typedef struct Cell {
    int index, count;
    Portal **portals;
    int pad;
} Cell;

struct Portal {
    int index;
    Polygon polygon;
    Cell *a, *b;
    int pad;
};

typedef struct World {
    void *vt;
    Cell *cells;
    Portal *portals;
    int cellCount, portalCount;
    char hull[0x30];
} World;

extern void fn_8306AB80(List *, Node *);
extern void fn_8306AAF0(List *, Node *);
extern void fn_830688E0(List *);
extern void *fn_8265CA60(unsigned);
extern void fn_8305F2E8(Polygon *);
extern void fn_8305F258(Polygon *);
extern void fn_8305E0F8(Polygon *, void *);
extern int fn_8305D7D0(Polygon *, Plane *);
extern void fn_83061BC8(void *, float);
extern unsigned char fn_830608F8(void *, Plane *, float, Polygon *);
extern void fn_8305EC98(Polygon *, Polygon *);
extern void fn_83068358(List *, List *);

static __forceinline Portal *allocPortals(unsigned count)
{
    unsigned size;
    unsigned *base;
    Portal *array;
    int i;
    size = count <= 0x30c30c3u ? count * sizeof(Portal) : -1;
    base = fn_8265CA60(size <= 0xfffffffbu ? size + 4 : -1);
    if (base) {
        i = count - 1;
        *base = count;
        array = (Portal *)(base + 1);
        for (; i >= 0; i--, array++)
            fn_8305F2E8(&array->polygon);
        return (Portal *)(base + 1);
    } else
        return 0;
}

void fn_83067AE8(World *world, List *list, float epsilon)
{
    Node *node, *next;
    Polygon temp;
    Plane plane;
    int i;
    for (node = list->head; node; node = next) {
        int a = -1, b = -1;
        unsigned char valid = 1;
        Link *link;
        next = node->next;
        if (!node->removed) {
            for (link = node->links; link; link = link->next) {
                if (a < 0)
                    a = link->a->index;
                else if (a != link->a->index)
                    valid = 0;
                if (b < 0)
                    b = link->b->index;
                else if (b != link->b->index)
                    valid = 0;
            }
            if (a == b) {
                fn_8306AB80(list, node);
                fn_830688E0(&node->refs);
            } else if (valid) {
                node->b = b;
                node->a = a;
                continue;
            } else
                fn_8306AB80(list, node);
        } else
            fn_8306AB80(list, node);
        node->vt->destroy(node, 1);
    }
    world->portalCount = list->count;
    world->portals = allocPortals(list->count);
    i = 0;
    node = list->head;
    while (node) {

        fn_8305F2E8(&temp);
        world->portals[i].a = &world->cells[node->a];
        world->portals[i].b = &world->cells[node->b];
        node->index = i;
        world->portals[i].index = i;
        fn_8305E0F8(&temp, world->hull);
        fn_8305D7D0(node->polygon, &plane);
        fn_83061BC8(node->hull, epsilon);
        fn_8305E0F8(&world->portals[i].polygon, world->hull);
        if (fn_830608F8(node->hull, &plane, epsilon, &temp))
            fn_8305EC98(&world->portals[i].polygon, &temp);
        else
            fn_8305EC98(&world->portals[i].polygon, node->polygon);
        i++;
        node = node->next;
        fn_8305F258(&temp);
    }
    for (i = 0; i < world->cellCount; i++) {
        Cell *cell = &world->cells[i];
        List matches;
        Observer *observer;
        matches.head = 0;
        matches.tail = 0;
        matches.count = 0;
        matches.observers = 0;
        for (node = list->head; node; node = next) {
            next = node->next;
            if (node->b == cell->index || node->a == cell->index) {
                fn_8306AB80(list, node);
                fn_8306AAF0(&matches, node);
            }
        }
        cell->count = matches.count;
        if (matches.count > 0) {
            unsigned count = matches.count;
            unsigned size = count * 4;
            int j = 0;
            if (count > 0x3fffffff)
                size = -1;
            cell->portals = fn_8265CA60(size);
            for (node = matches.head; node; node = node->next)
                cell->portals[j++] = &world->portals[node->index];
        }
        fn_83068358(list, &matches);
        for (observer = matches.observers; observer; observer = observer->next) {
            observer->active = 0;
            observer->target = 0;
        }
    }
}
