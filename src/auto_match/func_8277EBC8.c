typedef struct Vec2_8277EBC8 { float x, y; } Vec2_8277EBC8;

typedef struct Chunked_8277EBC8 {
    int f0, f4, f8, fC, f10;
    Vec2_8277EBC8 **blocks;
} Chunked_8277EBC8;

typedef struct Range_8277EBC8 {
    Chunked_8277EBC8 *arr;
    unsigned int count;
    unsigned int start;
    int first;
    int last;
} Range_8277EBC8;

typedef struct Span_8277EBC8 {
    int start;
    int end;
    int first;
    int last;
} Span_8277EBC8;

typedef struct Obj_8277EBC8 {
    unsigned char pad0[0x30];
    int points;
    unsigned char pad34[0xc];
    int spans;
    unsigned char pad44[0x38];
    int f7c;
    unsigned char pad80[0x60];
    float minX, minY, maxX, maxY;
} Obj_8277EBC8;

extern void fn_8277E770(int *a, int *b);
extern void fn_8277E590(int *a, Vec2_8277EBC8 *b);
extern void fn_8277E600(int *a, Span_8277EBC8 *b);
void fn_8277EBC8(Obj_8277EBC8 *self, Range_8277EBC8 *r, int base)
{
    Span_8277EBC8 span;
    int idx;
    Vec2_8277EBC8 v;
    int *points;
    unsigned int i;
    unsigned int k;

    if (r->count >= 2) {
        points = &self->points;
        span.start = self->points;
        for (i = 0; i < r->count; i++) {
            k = i + r->start;
            idx = *points;
            { unsigned int hi = k >> 8; unsigned int lo = k & 0xff; v = r->arr->blocks[hi][lo]; }
            fn_8277E770(&self->f7c, &idx);
            fn_8277E590(points, &v);
            if (v.x < self->minX) {
                self->minX = v.x;
            }
            if (v.y < self->minY) {
                self->minY = v.y;
            }
            if (v.x > self->maxX) {
                self->maxX = v.x;
            }
            if (v.y > self->maxY) {
                self->maxY = v.y;
            }
        }
        span.end = *points - 1;
        span.first = r->first + base;
        span.last = r->last + base;
        fn_8277E600(&self->spans, &span);
    }
}
