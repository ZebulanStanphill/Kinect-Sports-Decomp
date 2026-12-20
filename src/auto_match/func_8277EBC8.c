typedef struct Vec2_8277EBC8 {
    float x;
    float y;
} Vec2_8277EBC8;

typedef struct Chunked_8277EBC8 {
    char pad0[0x14];
    Vec2_8277EBC8 **blocks; /* 0x14 */
} Chunked_8277EBC8;

typedef struct Range_8277EBC8 {
    Chunked_8277EBC8 *points; /* 0x00 */
    unsigned int count;       /* 0x04 */
    unsigned int start;       /* 0x08 */
    int first;                /* 0x0c */
    int last;                 /* 0x10 */
} Range_8277EBC8;

typedef struct Span_8277EBC8 {
    int start;
    int end;
    int first;
    int last;
} Span_8277EBC8;

typedef struct List_8277EBC8 {
    int count;
    char pad4[0xc];
} List_8277EBC8;

typedef struct Shape_8277EBC8 {
    char pad0[0x30];
    List_8277EBC8 points; /* 0x30 */
    List_8277EBC8 spans;  /* 0x40 */
    char pad50[0x7c - 0x50];
    List_8277EBC8 indices; /* 0x7c */
    char pad8c[0xe0 - 0x8c];
    Vec2_8277EBC8 min; /* 0xe0 */
    Vec2_8277EBC8 max; /* 0xe8 */
} Shape_8277EBC8;

extern void fn_8277E770(List_8277EBC8 *list, int *index);
extern void fn_8277E590(List_8277EBC8 *list, Vec2_8277EBC8 *point);
extern void fn_8277E600(List_8277EBC8 *list, Span_8277EBC8 *span);

static __forceinline Vec2_8277EBC8 PointAt_8277EBC8(Chunked_8277EBC8 *points, unsigned int index)
{
    return points->blocks[index >> 8][index & 0xff];
}

void fn_8277EBC8(Shape_8277EBC8 *self, Range_8277EBC8 *range, int base)
{
    Span_8277EBC8 span;
    unsigned int i;

    if (range->count < 2)
        return;
    span.start = self->points.count;
    for (i = 0; i < range->count; i++) {
        int index = self->points.count;
        Vec2_8277EBC8 point = PointAt_8277EBC8(range->points, range->start + i);

        fn_8277E770(&self->indices, &index);
        fn_8277E590(&self->points, &point);
        if (point.x < self->min.x)
            self->min.x = point.x;
        if (point.y < self->min.y)
            self->min.y = point.y;
        if (point.x > self->max.x)
            self->max.x = point.x;
        if (point.y > self->max.y)
            self->max.y = point.y;
    }
    span.end = self->points.count - 1;
    span.first = range->first + base;
    span.last = range->last + base;
    fn_8277E600(&self->spans, &span);
}
