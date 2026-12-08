struct Value_8269D548 {
    unsigned char type;
    double number;
};

struct Point_8269D548 {
    float x;
    float y;
};

struct Transform_8269D548 {
    float xx;
    float xy;
    float tx;
    float yx;
    float yy;
    float ty;
};

struct Movie_8269D548;
struct DragState_8269D548 {
    unsigned char reserved[0x958];
    Point_8269D548 position;
    unsigned char padding[0xa08 - 0x960];
    Movie_8269D548 *dragged;
    unsigned char lockCenter;
    unsigned char constrained;
    unsigned char padding0a0e[2];
    Point_8269D548 minimum;
    Point_8269D548 maximum;
    Point_8269D548 offset;
};

struct MovieVtable_8269D548 {
    void *first[5];
    void (*beforeMove)(Movie_8269D548 *, unsigned int);
    void *middle[10];
    DragState_8269D548 *(*getDragState)(Movie_8269D548 *);
    void *remaining[46];
    void (*setMember)(Movie_8269D548 *, unsigned int, Value_8269D548 *, unsigned int);
};

struct Movie_8269D548 {
    MovieVtable_8269D548 *vtable;
    unsigned char padding[0x1c];
    Movie_8269D548 *parent;
};

extern "C" void fn_8268CC00(Transform_8269D548 *transform);
extern "C" void fn_8269A240(Movie_8269D548 *parent, Transform_8269D548 *transform);
extern "C" void fn_8268D008(Transform_8269D548 *transform, Point_8269D548 *output,
                             const Point_8269D548 *input);
extern "C" void fn_82696330(Value_8269D548 *value);

extern "C" void fn_8269D548(Movie_8269D548 *movie)
{
    DragState_8269D548 *state = movie->vtable->getDragState(movie);
    float minX = state->minimum.x;
    float offsetX = state->offset.x;
    unsigned char constrained = state->constrained;
    float minY = state->minimum.y;
    float maxX = state->maximum.x;
    float maxY = state->maximum.y;
    float offsetY = state->offset.y;

    if (movie == state->dragged) {
        Point_8269D548 input;
        input.y = state->position.y;
        input.x = state->position.x;
        Point_8269D548 position;
        Transform_8269D548 transform;
        fn_8268CC00(&transform);
        Movie_8269D548 *parent = movie->parent;
        if (parent != 0) {
            Transform_8269D548 parentTransform;
            fn_8268CC00(&parentTransform);
            fn_8269A240(parent, &parentTransform);
            transform.xx = parentTransform.xx;
            transform.xy = parentTransform.xy;
            transform.tx = parentTransform.tx;
            transform.yx = parentTransform.yx;
            transform.yy = parentTransform.yy;
            transform.ty = parentTransform.ty;
        }
        fn_8268D008(&transform, &position, &input);
        position.x = offsetX + position.x;
        position.y = offsetY + position.y;

        if (constrained) {
            float x = position.x < maxX ? position.x : maxX;
            position.x = x < minX ? minX : x;
            float y = position.y < maxY ? position.y : maxY;
            position.y = y < minY ? minY : y;
        }

        movie->vtable->beforeMove(movie, 0);
        Value_8269D548 x;
        x.type = 3;
        x.number = position.x * 0.05;
        movie->vtable->setMember(movie, 0, &x, 0);
        fn_82696330(&x);
        Value_8269D548 y;
        y.number = position.y * 0.05;
        y.type = 3;
        movie->vtable->setMember(movie, 1, &y, 0);
        fn_82696330(&y);
    }
}
