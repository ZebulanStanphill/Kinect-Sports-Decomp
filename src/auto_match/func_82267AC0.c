typedef struct Point_82267AC0 {
    float x;
    float y;
} Point_82267AC0;

typedef struct Corners_82267AC0 {
    Point_82267AC0 points[4];
} Corners_82267AC0;

typedef struct View_82267AC0 {
    unsigned char pad00[0x94];
    unsigned char parameters[0x60];
    int copied;
} View_82267AC0;

typedef struct Layout_82267AC0 {
    unsigned char pad00[0xc];
    View_82267AC0 **begin;
    View_82267AC0 **end;
} Layout_82267AC0;

typedef struct Item_82267AC0 {
    unsigned char pad00[0x40];
    void *definition;
    unsigned char pad44[0x98];
    int dirty;
    unsigned char padE0[0x464];
    unsigned char parameters[0x60];
} Item_82267AC0;

typedef struct Node_82267AC0 {
    struct Node_82267AC0 *next;
    struct Node_82267AC0 *previous;
    Item_82267AC0 *item;
} Node_82267AC0;

typedef struct State_82267AC0 {
    Node_82267AC0 *head;
    unsigned char pad04[0x14];
    Layout_82267AC0 *layout;
} State_82267AC0;

extern int fn_82266000(Item_82267AC0 *, Point_82267AC0 *, Point_82267AC0 *);
extern void fn_8227E638(Layout_82267AC0 *, void *, const Point_82267AC0 *, const Point_82267AC0 *);
extern void fn_8227E790(Layout_82267AC0 *, unsigned int, const Corners_82267AC0 *);
extern void fn_82265CC8(Item_82267AC0 *);
extern void XMemCpy(void *, const void *, unsigned int);

void fn_82267AC0(State_82267AC0 *self)
{
    Node_82267AC0 *node = self->head->next;
    unsigned int index = 0;

    while (node != self->head) {
        Point_82267AC0 minimum;
        Point_82267AC0 extent;
        Point_82267AC0 maximum;
        Corners_82267AC0 corners;
        Item_82267AC0 *item = node->item;

        if (fn_82266000(item, &minimum, &maximum)) {
            float minX = minimum.x;
            float minY = minimum.y;
            float maxX = maximum.x;
            void *definition = item->definition;
            float maxY = maximum.y;
            extent.x = maxX - minX;
            extent.y = maxY - minY;
            fn_8227E638(self->layout, definition, &minimum, &extent);

            corners.points[1] = minimum;
            corners.points[3] = minimum;
            corners.points[1].x += extent.x;
            corners.points[0] = minimum;
            corners.points[2] = corners.points[1];
            corners.points[3].y += extent.y;
            corners.points[2].y += extent.y;
            fn_8227E790(self->layout, index, &corners);

            if (index < (unsigned int)(self->layout->end - self->layout->begin)) {
                View_82267AC0 *view = self->layout->begin[index];
                XMemCpy(view->parameters, item->parameters, sizeof(view->parameters));
                view->copied = 1;
            }
            ++index;
        }
        if (item->dirty)
            fn_82265CC8(item);
        node = node->next;
    }
}
