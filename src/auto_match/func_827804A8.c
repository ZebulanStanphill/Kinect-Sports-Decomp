typedef struct {
    int index;
    float y;
} Edge_827804A8;

typedef struct {
    unsigned char pad0[0x110];
    Edge_827804A8 **edges; /* 0x110 */
    unsigned char pad1[0x5c];
    Edge_827804A8 **active; /* 0x170 */
} Raster_827804A8;

typedef struct {
    unsigned int flags;
    int index; /* 0x04 */
    unsigned char pad[0x0c];
    unsigned int pending; /* 0x14 */
} Path_827804A8;

typedef struct {
    unsigned int flags;
    Path_827804A8 *path; /* 0x04 */
} Cursor_827804A8;

typedef struct {
    float y;
    unsigned int reserved;
    int right; /* 0x08 */
    int left;  /* 0x0c */
    unsigned int flags;
    unsigned int done; /* 0x14 */
} Scan_827804A8;

extern void fn_8277DB10(Raster_827804A8 *, Path_827804A8 *);
extern void fn_8277F4F0(Raster_827804A8 *, Path_827804A8 *, int);
extern void fn_8277FF98(Raster_827804A8 *, Cursor_827804A8 *, Scan_827804A8 *);
extern void fn_8277FB80(Raster_827804A8 *, Cursor_827804A8 *, Scan_827804A8 *, int);
extern void fn_8277FDC0(Raster_827804A8 *, Cursor_827804A8 *, Scan_827804A8 *, int);

static __forceinline int ActiveEdge(Raster_827804A8 *self, const Cursor_827804A8 *cursor)
{
    int index = cursor->path->index;

    if (index != -1)
        return self->active[(unsigned int)index >> 10][index & 0x3ff].index;
    return -1;
}

void fn_827804A8(Raster_827804A8 *self, Cursor_827804A8 *cursor, Scan_827804A8 *scan)
{
    int edge;
    unsigned int i;
    int index;

    if (cursor != 0 && cursor->path != 0) {
        edge = ActiveEdge(self, cursor);
        scan->right = -1;
        scan->left = -1;
        i = 0;
        do {
            if (edge == -1)
                break;
            index = edge & ~0x40000000;
            if (self->edges[(unsigned int)index >> 10][index & 0x3ff].y < scan->y)
                break;
            if (edge & 0x40000000)
                scan->right = index;
            else
                scan->left = edge;
            fn_8277DB10(self, cursor->path);
            edge = ActiveEdge(self, cursor);
            ++i;
        } while (i < 2);
        if (cursor->path->pending != 0) {
            fn_8277FF98(self, cursor, scan);
            return;
        }
        if (edge == -1) {
            int saved = scan->left;
            if (saved != -1) {
                scan->left = -1;
            } else {
                saved = scan->right;
                if (saved == -1)
                    goto setup;
                scan->right = -1;
            }
            edge = saved;
            fn_8277F4F0(self, cursor->path, saved);
        }
    setup:
        if ((edge & 0x40000000) != 0)
            fn_8277FB80(self, cursor, scan, edge & ~0x40000000);
        else
            fn_8277FDC0(self, cursor, scan, edge);
    }
    scan->done = 0;
}
