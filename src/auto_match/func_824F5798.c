extern unsigned int lbl_8320A898;

extern void fn_82637B30(unsigned int device, int flags);
extern void fn_8263CBB0(unsigned int device, int group, unsigned int value, unsigned __int64 mask);
extern void fn_82640058(unsigned int device, int slot, int stride, void *data, int count);
extern void fn_8263FB38(unsigned int device, int type, unsigned int start, unsigned int vertices, unsigned int count,
                        int a, int b, int c, float depth, int d, int e);

typedef struct Geometry_824F5798 {
    char pad[8];
    unsigned int indices;  /* 0x08 */
    unsigned int vertices; /* 0x0c */
} Geometry_824F5798;

typedef struct QuadVertex_824F5798 {
    float x;
    float y;
    float u;
    float v;
} QuadVertex_824F5798;

/* Draws a full-screen rectangle (three corners, texture coordinates 0..1). */
void fn_824F5798(Geometry_824F5798 *self)
{
    QuadVertex_824F5798 corners[3] = {{-1.0f, 1.0f, 0.0f, 0.0f}, {1.0f, 1.0f, 1.0f, 0.0f}, {-1.0f, -1.0f, 0.0f, 1.0f}};

    fn_82637B30(lbl_8320A898, 0);
    fn_8263CBB0(lbl_8320A898, 0, self->indices, 0x80000000);
    fn_82640058(lbl_8320A898, 8, 3, corners, 16);
    fn_8263FB38(lbl_8320A898, 0, 0, self->vertices, 0, 0, 0, 0, 1.0f, 0, 0);
}
