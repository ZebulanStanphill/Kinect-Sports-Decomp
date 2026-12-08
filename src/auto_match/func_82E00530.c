typedef struct __declspec(passinreg) __declspec(align(16)) __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Point_82E00530 {
    float x;
    float unused;
    float z;
    char pad0c[0x1c];
} Point_82E00530;

typedef struct Segment_82E00530 {
    char pad00[0x20];
    float y;
    char pad24[0xc];
} Segment_82E00530;

typedef struct Points_82E00530 {
    char pad00[0x8c];
    Point_82E00530 *data;
} Points_82E00530;

typedef struct Segments_82E00530 {
    char pad00[8];
    Segment_82E00530 *data;
} Segments_82E00530;

typedef struct Input_82E00530 {
    char pad00[0x1c];
    Points_82E00530 *points;
    char pad20[0x14];
    Segments_82E00530 *segments;
} Input_82E00530;

typedef struct Transform_82E00530 {
    __vector4 basis[3];
    __vector4 origin;
    __vector4 extra[2];
} Transform_82E00530;

typedef struct State_82E00530 {
    char pad00[0x10];
    char *transforms;
} State_82E00530;

extern void fn_82D401F8(Transform_82E00530 *self, const __vector4 *position, const __vector4 *axis,
                        float radius, __vector4 *out);

void fn_82E00530(State_82E00530 *self, const Input_82E00530 *input, unsigned char index, __vector4 *out)
{
    const Points_82E00530 *points = input->points;
    const Segments_82E00530 *segments = input->segments;
    char *transforms = self->transforms;
    const Point_82E00530 *point = &points->data[index];
    const Segment_82E00530 *segment = &segments->data[index];
    __vector4 p;
    __vector4 a;
    __vector4 axis;
    __vector4 position;

    p.vector4_f32[3] = 0.0f;
    a.vector4_f32[0] = 0.0f;
    a.vector4_f32[2] = 0.0f;
    a.vector4_f32[3] = 0.0f;
    p.vector4_f32[0] = point->x;
    p.vector4_f32[2] = 0.5f * point->z;
    p.vector4_f32[1] = 0.5f * (segment->y + point->x);
    position = p;
    a.vector4_f32[1] = -p.vector4_f32[1];
    axis = a;
    fn_82D401F8((Transform_82E00530 *)(transforms + index * sizeof(Transform_82E00530) + 0x10), &position,
                &axis, 0.0f, out);
}
