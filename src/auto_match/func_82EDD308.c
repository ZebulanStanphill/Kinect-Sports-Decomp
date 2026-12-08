typedef struct Surface_82EDD308 {
    char pad0[0x10];
    int width;        /* 0x10 */
    int height;       /* 0x14 */
    int pad18[2];
    int width2;       /* 0x20 */
    int height2;      /* 0x24 */
    int extentX;      /* 0x28 */
    int extentY;      /* 0x2c */
    int extentX2;     /* 0x30 */
    int extentY2;     /* 0x34 */
} Surface_82EDD308;

typedef struct Handle_82EDD308 {
    Surface_82EDD308 *surface;
} Handle_82EDD308;

extern int fn_82EDD170(Handle_82EDD308 *handle, int x, int y, int w, int h, int x2, int y2, int w2, int h2);

int fn_82EDD308(Handle_82EDD308 handle, int w, int h, int w2, int h2)
{
    Surface_82EDD308 *s = handle.surface;

    s->width2 = w2;
    s->width = w;
    s->height = h;
    s->extentX = w;
    s->extentX2 = w2;
    s->extentY = h;
    s->height2 = h2;
    s->extentY2 = h2;
    return fn_82EDD170(&handle, 0, 0, w, h, 0, 0, w2, h2) != 0;
}
