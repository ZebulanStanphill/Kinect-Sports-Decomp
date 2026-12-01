typedef struct Float3_82810B78 {
    float x;
    float y;
    float z;
} Float3_82810B78;

typedef struct Polygon_8305DD78 {
    char pad00[0x28];
    void *vertices;
    int *indices;
    int count;
    Float3_82810B78 normal;
} Polygon_8305DD78;

extern void fn_82810240(float *, float *, float *);
extern float fn_82810280(float *, float *);
extern void fn_82810328(float *, float *, float *);
extern void fn_82810558(const float *, const float *, float, float *);
extern void fn_82810B78(const Float3_82810B78 *, Float3_82810B78 *);
extern const Float3_82810B78 *fn_8305F7A0(void *, int);
extern int fn_83060570(void *, const Float3_82810B78 *);

void fn_8305DD78(Polygon_8305DD78 *self, float distance, Polygon_8305DD78 *source)
{
    Float3_82810B78 current;
    Float3_82810B78 next;
    Float3_82810B78 previous;
    Float3_82810B78 firstEdge;
    Float3_82810B78 result;
    Float3_82810B78 secondEdge;
    Float3_82810B78 firstOffset;
    Float3_82810B78 secondOffset;
    int i;
    int last;

    if (source == 0) {
        source = self;
    }
    previous = *fn_8305F7A0(source->vertices, source->indices[self->count - 2]);
    last = self->count - 1;
    current = *fn_8305F7A0(source->vertices, source->indices[last]);
    for (i = 0; i < self->count; ++i) {
        float numerator;
        float denominator;
        int destination;

        next = *fn_8305F7A0(source->vertices, source->indices[i]);
        fn_82810328(&current.x, &previous.x, &firstEdge.x);
        fn_82810328(&next.x, &current.x, &secondEdge.x);
        fn_82810B78(&firstEdge, &firstEdge);
        fn_82810B78(&secondEdge, &secondEdge);
        fn_82810240(&firstEdge.x, &self->normal.x, &firstOffset.x);
        fn_82810240(&secondEdge.x, &self->normal.x, &secondOffset.x);
        numerator = 1.0f - fn_82810280(&firstOffset.x, &secondOffset.x);
        denominator = fn_82810280(&firstEdge.x, &secondOffset.x);
        if (denominator < 0.00001f) {
            fn_82810558(&firstOffset.x, &current.x, distance, &result.x);
        } else {
            fn_82810558(&firstOffset.x, &current.x, distance, &result.x);
            fn_82810558(&firstEdge.x, &result.x, (numerator / denominator) * distance, &result.x);
        }
        destination = i == 0 ? self->count - 1 : i - 1;
        self->indices[destination] = fn_83060570(self->vertices, &result);
        previous = current;
        current = next;
    }
}
