typedef struct Point_82781330 {
    float x;
    float y;
} Point_82781330;

typedef struct Triangle_82781330 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Triangle_82781330;

typedef struct Mesh_82781330 {
    char pad0[0x110];
    Point_82781330 **pages;     /* 0x110 */
    char pad114[0x70];
    char triangles[1];          /* 0x184 */
} Mesh_82781330;

extern void fn_8277E9F8(void *list, const Triangle_82781330 *triangle);

int fn_82781330(Mesh_82781330 *self, unsigned int a, unsigned int b, unsigned int c)
{
    Triangle_82781330 triangle;
    Point_82781330 *pa;
    Point_82781330 *pb;
    Point_82781330 *pc;
    float cross;

    triangle.a = a & ~0x40000000;
    triangle.b = b & ~0x40000000;
    triangle.c = c & ~0x40000000;
    pc = &self->pages[triangle.c >> 10][triangle.c & 0x3ff];
    pa = &self->pages[triangle.a >> 10][triangle.a & 0x3ff];
    pb = &self->pages[triangle.b >> 10][triangle.b & 0x3ff];
    cross = (pb->y - pa->y) * (pc->x - pb->x) - (pc->y - pb->y) * (pb->x - pa->x);
    if (cross != 0.0f) {
        if (cross > 0.0f) {
            return 0;
        }
        fn_8277E9F8(self->triangles, &triangle);
    }
    return 1;
}
