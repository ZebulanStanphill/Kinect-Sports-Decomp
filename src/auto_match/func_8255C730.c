typedef struct Shape_8255C730 {
    unsigned short type; /* 0x00 */
    short pad2;          /* 0x02 */
    unsigned int flags;  /* 0x04 */
    char pad8[0x48];
} Shape_8255C730;

typedef struct ShapeList_8255C730 {
    int pad0;
    Shape_8255C730 *begin; /* 0x04 */
    Shape_8255C730 *end;   /* 0x08 */
} ShapeList_8255C730;

extern int fn_825BBFA8(Shape_8255C730 *shape, void *query, float *distance);
extern int fn_825BC0E0(Shape_8255C730 *shape, void *query, float *distance);
extern int fn_825BBD78(Shape_8255C730 *shape, void *query, int flags);

/* Returns the first shape (of the types in mask) that contains the query, else the nearest one. */
Shape_8255C730 *fn_8255C730(ShapeList_8255C730 *list, void *query, unsigned int mask)
{
    Shape_8255C730 *shape = list->begin;
    Shape_8255C730 *end = list->end;
    Shape_8255C730 *nearest = 0;
    float nearestDistance = 3.402823466e+38f;
    float distance = 0.0f;
    int hit;

    for (; shape < end; shape++) {
        if (mask != 0 && (shape->flags & mask) == 0) {
            continue;
        }
        hit = 0;
        switch (shape->type) {
        case 0:
            hit = fn_825BBFA8(shape, query, &distance);
            break;
        case 1:
            hit = fn_825BC0E0(shape, query, &distance);
            break;
        case 2:
            hit = fn_825BBD78(shape, query, 1);
            break;
        }
        if (hit != 0) {
            return shape;
        }
        if (nearest == 0 || distance < nearestDistance) {
            nearest = shape;
            nearestDistance = distance;
        }
    }
    return nearest;
}
