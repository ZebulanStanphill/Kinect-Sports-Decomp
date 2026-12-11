// hkgpMesh: allocates a triangle on three vertices, unlinked and without a set, and lets the mesh
// compute its plane.
typedef struct Triangle_82D25C48 {
    int pad0[2];
    int vertices[3];
    int links[3];
    int plane[4];
    int index;
} Triangle_82D25C48;

extern Triangle_82D25C48 *fn_82D2D400(int pool, void *value);
extern void fn_82D1EB20(int self, int a, int b, int c, int *plane, int flag);

Triangle_82D25C48 *fn_82D25C48(int self, int a, int b, int c)
{
    unsigned char value[80];
    Triangle_82D25C48 *triangle = fn_82D2D400(self + 0x20, value);
    {
        int *index = &triangle->index;
        *index = -1;
    }
    triangle->links[0] = 0;
    triangle->links[1] = 0;
    triangle->links[2] = 0;
    triangle->vertices[0] = a;
    triangle->vertices[1] = b;
    triangle->vertices[2] = c;
    fn_82D1EB20(self, a + 0x10, b + 0x10, c + 0x10, triangle->plane, 1);
    return triangle;
}
