typedef struct Edge_82789E08 {
    int from;  /* 0x00 */
    int to;    /* 0x04 */
    int index; /* 0x08 */
} Edge_82789E08;

typedef struct Triangle_82789E08 {
    int vertices[3];           /* 0x00 */
    int corners[3];            /* 0x0c */
    int edgeBase;              /* 0x18 */
    int neighbours[3];         /* 0x1c */
    int links[3];              /* 0x28 */
    unsigned char visited[3];  /* 0x34 */
    int material;              /* 0x38 */
} Triangle_82789E08;

typedef struct Mesh_82789E08 {
    char pad00[0x10];
    int edges[4];             /* 0x10 */
    int triangles[4];         /* 0x20 */
    char pad30[0x7c - 0x30];
    int material;             /* 0x7c */
} Mesh_82789E08;

extern void fn_82789C80(int *edges, Edge_82789E08 *edge);
extern void fn_82789CF8(int *triangles, Triangle_82789E08 *triangle);

void fn_82789E08(Mesh_82789E08 *self, int a, int b, int c, int material)
{
    Edge_82789E08 edge;
    Triangle_82789E08 triangle;
    int index = self->triangles[0] * 4;

    edge.to = b;
    triangle.vertices[1] = b;
    edge.from = a;
    triangle.vertices[0] = a;
    edge.index = index;
    triangle.corners[0] = a;
    triangle.vertices[2] = c;
    triangle.corners[1] = b;
    triangle.corners[2] = c;
    triangle.edgeBase = self->edges[0];
    triangle.neighbours[2] = -1;
    triangle.neighbours[1] = -1;
    triangle.neighbours[0] = -1;
    triangle.links[2] = -1;
    triangle.links[1] = -1;
    triangle.links[0] = -1;
    triangle.visited[2] = 0;
    triangle.visited[1] = 0;
    triangle.visited[0] = 0;
    triangle.material = material;
    fn_82789C80(self->edges, &edge);
    index++;
    edge.index = index;
    edge.from = b;
    edge.to = c;
    fn_82789C80(self->edges, &edge);
    edge.index = index + 1;
    edge.from = c;
    edge.to = a;
    fn_82789C80(self->edges, &edge);
    fn_82789CF8(self->triangles, &triangle);
    self->material = material;
}
