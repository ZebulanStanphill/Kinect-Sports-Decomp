typedef struct Rect_82C001C0 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82C001C0;

typedef struct Vertex_82C001C0 {
    float x;
    float y;
    float z;
    float u;
    float v;
} Vertex_82C001C0;

typedef struct Quad_82C001C0 {
    char pad00[0x50];
    Rect_82C001C0 rect;     /* 0x50 */
    Rect_82C001C0 viewport; /* 0x60 */
    int useViewport;        /* 0x70 */
    char pad74[0x7c - 0x74];
    unsigned int targetWidth;  /* 0x7c */
    unsigned int targetHeight; /* 0x80 */
    float width;               /* 0x84 */
    float height;              /* 0x88 */
    float aspect;              /* 0x8c */
    Vertex_82C001C0 v[6];      /* 0x90 */
} Quad_82C001C0;

extern int fn_82BFFF08(Quad_82C001C0 *quad);

int fn_82C001C0(Quad_82C001C0 *quad)
{
    float left;
    float top;
    float right;
    float bottom;
    float aspect = quad->aspect;
    float width = quad->width;
    float height = quad->height;
    float scaled = width * aspect;
    float targetWidth = (float)quad->targetWidth;
    float targetHeight = (float)quad->targetHeight;
    float size;

    if (scaled / height > targetWidth / targetHeight) {
        size = targetWidth * height / (float)quad->targetHeight / aspect;
        left = (width - size) * 0.5f;
        right = left + size;
        top = 0.0f;
        bottom = height;
    } else {
        top = (height - targetHeight * scaled / (float)quad->targetWidth) * 0.5f;
        bottom = targetHeight * scaled / (float)quad->targetWidth + top;
        left = 0.0f;
        right = width;
    }
    quad->viewport.left = (int)left;
    quad->viewport.top = (int)top;
    quad->viewport.bottom = (int)bottom;
    quad->viewport.right = (int)right;
    quad->v[0].x = (float)quad->viewport.left;
    quad->v[0].y = (float)quad->viewport.top;
    quad->v[1].x = (float)quad->viewport.right;
    quad->v[1].y = (float)quad->viewport.top;
    quad->v[2].x = (float)quad->viewport.left;
    quad->v[2].y = (float)quad->viewport.bottom;
    quad->v[3].x = (float)quad->viewport.left;
    quad->v[3].y = (float)quad->viewport.bottom;
    quad->v[4].x = (float)quad->viewport.right;
    quad->v[4].y = (float)quad->viewport.top;
    quad->v[5].x = (float)quad->viewport.right;
    quad->v[5].y = (float)quad->viewport.bottom;
    quad->v[0].u = 0.0f;
    quad->v[0].v = 0.0f;
    quad->v[1].u = 1.0f;
    quad->v[1].v = 0.0f;
    quad->v[2].u = 0.0f;
    quad->v[2].v = 1.0f;
    quad->v[3].u = 0.0f;
    quad->v[3].v = 1.0f;
    quad->v[4].u = 1.0f;
    quad->v[4].v = 0.0f;
    quad->v[5].u = 1.0f;
    quad->v[5].v = 1.0f;
    fn_82BFFF08(quad);
    return 0;
}
