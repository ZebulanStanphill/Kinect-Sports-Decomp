struct BspNode_83069D38 {
    char pad0[0x30];
    unsigned int front; /* 0x30 */
    unsigned int back;  /* 0x34 */
};

struct Context_83069D38 {
    char pad0[0x10];
    int polygon; /* 0x10 */
    char pad14[0x54];
    char vertices[0x30]; /* 0x68 */
    char results[1];     /* 0x98 */
};

struct Vec3_83069D38 {
    float x;
    float y;
    float z;
};

struct Plane_83069D38 {
    float values[6];
};

struct Polygon_83069D38 {
    void *vtbl;
    char pad4[0x40];
    BspNode_83069D38 *owner; /* 0x44 */

    Polygon_83069D38();
    static void *operator new(unsigned int size);
};

extern "C" {
unsigned char fn_83068418(BspNode_83069D38 *node);
void fn_8305D6B8(int polygon, Vec3_83069D38 *centroid);
int fn_8305D680(int polygon);
void fn_8305D830(int polygon, int index, Plane_83069D38 *plane);
int fn_83066928(Plane_83069D38 *plane, void *target, float epsilon, int flags);
void *fn_8265C9E0(unsigned int size);
void fn_8305F2E8(Polygon_83069D38 *polygon);
void fn_8305E0F8(Polygon_83069D38 *polygon, void *vertices);
void fn_8305EC98(Polygon_83069D38 *polygon, void *source);
void fn_8257A9F0(void *list, Polygon_83069D38 **item);
extern char lbl_8217E6BC[];
}

__forceinline void *Polygon_83069D38::operator new(unsigned int size)
{
    return fn_8265C9E0(size);
}

__forceinline Polygon_83069D38::Polygon_83069D38()
{
    fn_8305F2E8(this);
    vtbl = lbl_8217E6BC;
}

extern "C" int fn_83069D38(BspNode_83069D38 *self, void *source, float epsilon, Context_83069D38 *context)
{
    int polygon;
    int i;
    unsigned char inside;
    Vec3_83069D38 centroid;

    if (fn_83068418(self) == 0 && (self->back == 0 || self->front == 0)) {
        return 0;
    }

    polygon = context->polygon;
    fn_8305D6B8(polygon, &centroid);
    inside = 1;
    for (i = 0; i < fn_8305D680(polygon); i++) {
        Plane_83069D38 plane;

        fn_8305D830(polygon, i, &plane);
        if (fn_83066928(&plane, source, epsilon, 0) == 5) {
            inside = 0;
            break;
        }
    }

    if (inside) {
        Polygon_83069D38 *copy = new Polygon_83069D38();

        fn_8305E0F8(copy, context->vertices);
        fn_8305EC98(copy, source);
        copy->owner = self;
        fn_8257A9F0(context->results, &copy);
    }
    return 1;
}
