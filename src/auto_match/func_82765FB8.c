typedef struct Rect_82765FB8 {
    float left, top, right, bottom;
} Rect_82765FB8;

typedef struct Shape_82765FB8 {
    void (**vtable)(void *, Rect_82765FB8 *);
    Rect_82765FB8 bounds;
    char pad[16];
    unsigned char flags;
} Shape_82765FB8;

typedef struct Cache_82765FB8 {
    char pad[0x66];
    unsigned char flags;
} Cache_82765FB8;

typedef struct Path_82765FB8 {
    char data[0x74];
} Path_82765FB8;

extern void *fn_8269AC18(Cache_82765FB8 *, float);
extern void fn_8270D8E0(void *);
extern Rect_82765FB8 *fn_8270E1B8(Rect_82765FB8 *, void *, const Rect_82765FB8 *);
extern void fn_8267C498(void *);
extern unsigned char fn_8269A590(Cache_82765FB8 *, float, float);
extern void fn_82760648(Path_82765FB8 *, Shape_82765FB8 *);
extern unsigned char fn_82764348(Shape_82765FB8 *, Path_82765FB8 *, void *, float, float);
extern void fn_8269A5C8(Cache_82765FB8 *, float, float, unsigned char);

unsigned char fn_82765FB8(Shape_82765FB8 *self, const float *point, unsigned char precise,
                          Cache_82765FB8 *cache)
{
    void *transform = 0;
    Rect_82765FB8 rect, temp;
    Path_82765FB8 path;
    unsigned char inside;
    if (cache && (cache->flags & 1)) {
        transform = fn_8269AC18(cache, 1.0f);
        if (transform)
            fn_8270D8E0(transform);
    }
    rect.left = self->bounds.left;
    rect.top = self->bounds.top;
    rect.right = self->bounds.right;
    rect.bottom = self->bounds.bottom;
    if (!(self->flags & 16))
        self->vtable[5](self, &rect);
    if (transform) {
        Rect_82765FB8 *result = fn_8270E1B8(&temp, transform, &rect);
        float bottom = result->bottom;
        float right = result->right;
        float top = result->top;
        rect.left = result->left;
        rect.top = top;
        rect.right = right;
        rect.bottom = bottom;
    }
    inside =
        point[0] <= rect.right && point[0] >= rect.left && point[1] <= rect.bottom && point[1] >= rect.top;
    if (!inside) {
        if (transform)
            fn_8267C498(transform);
        return 0;
    }
    if (!precise) {
        if (transform)
            fn_8267C498(transform);
        return 1;
    }
    if (cache && !transform && fn_8269A590(cache, point[0], point[1]))
        return (cache->flags >> 3) & 1;
    fn_82760648(&path, self);
    inside = fn_82764348(self, &path, transform, point[0], point[1]);
    if (cache)
        fn_8269A5C8(cache, point[0], point[1], inside);
    if (transform)
        fn_8267C498(transform);
    return inside;
}
