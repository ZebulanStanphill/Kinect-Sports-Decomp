// Constructor of a rectangular touch area: copies its description, builds the rectangle's
// corners and a shape from them, and registers the shape with both shape groups.

#include <vector>

struct Vec2_8227F1A8 {
    float x;
    float y;
};

struct Desc_8227F1A8 {
    char pad0[0x8];
    Vec2_8227F1A8 position; /* 0x08 */
    Vec2_8227F1A8 size;     /* 0x10 */
    char pad18[0x58 - 0x18];
};

struct Links_8227F1A8 {
    int first;
    int second;

    void Clear()
    {
        first = 0;
        second = 0;
    }
};

struct Shape_8227F1A8 {
    Vec2_8227F1A8 corners[4]; /* 0x00 */
    Vec2_8227F1A8 offset;     /* 0x20 */
    Vec2_8227F1A8 velocity;   /* 0x28 */
    float scale;              /* 0x30 */
    int visible;              /* 0x34 */
    int kind;                 /* 0x38 */
    Links_8227F1A8 links;     /* 0x3c */

    __forceinline Shape_8227F1A8(const Vec2_8227F1A8 *points, Vec2_8227F1A8 zero)
        : offset(zero), velocity(zero), scale(1.0f), visible(1), kind(3)
    {
        for (int i = 0; i < 4; i++) {
            corners[i] = points[i];
        }
        links.Clear();
    }
};

struct Group_8227F1A8 {
    char pad0[0x4c];
    std::vector<Shape_8227F1A8 *> shapes; /* 0x4c */

    bool Contains(Shape_8227F1A8 *shape)
    {
        for (std::vector<Shape_8227F1A8 *>::iterator it = shapes.begin(); it != shapes.end(); ++it) {
            if (*it == shape) {
                return true;
            }
        }
        return false;
    }
};

extern "C" {
void fn_824FB6D8(void);
void *fn_8265C9E0(unsigned int size);
Group_8227F1A8 **fn_82275128(void);
}

struct Area_8227F1A8 {
    void (*handler)(void);   /* 0x00 */
    int f4;                  /* 0x04 */
    int f8;                  /* 0x08 */
    int owner;               /* 0x0c */
    int f10;                 /* 0x10 */
    Desc_8227F1A8 desc;      /* 0x14 */
    int f6c;                 /* 0x6c */
    Shape_8227F1A8 *shape;   /* 0x70 */
    Vec2_8227F1A8 corners[4]; /* 0x74 */

    Area_8227F1A8(const Desc_8227F1A8 *desc, int owner);
};

extern "C" void fn_8227F578(Area_8227F1A8 *self);

Area_8227F1A8::Area_8227F1A8(const Desc_8227F1A8 *source, int owner)
    : handler(fn_824FB6D8), f4(0), f8(0), owner(owner), f10(0), desc(*source), f6c(0)
{
    Vec2_8227F1A8 zero;
    void *memory;

    corners[0] = desc.position;
    corners[1] = desc.position;
    corners[1].x += desc.size.x;
    corners[2] = corners[1];
    corners[2].y += desc.size.y;
    corners[3] = desc.position;
    corners[3].y = desc.size.y + corners[3].y;
    zero.y = 0.0f;
    zero.x = 0.0f;
    memory = fn_8265C9E0(sizeof(Shape_8227F1A8));
    shape = memory != 0 ? new (memory) Shape_8227F1A8(corners, zero) : 0;
    fn_8227F578(this);
    for (int i = 0; i < 2; i++) {
        Group_8227F1A8 **groups = fn_82275128();
        Group_8227F1A8 *group = groups[i];
        Shape_8227F1A8 *added = shape;

        if (!group->Contains(added)) {
            group->shapes.push_back(added);
        }
    }
}
