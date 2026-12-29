typedef struct Rect_827701A8 {
    int pad[2], index;
    unsigned page;
    float x1, y1, x2, y2;
    float dx, dy;
} Rect_827701A8;

typedef struct Placement_827701A8 {
    unsigned x, y, id;
} Placement_827701A8;

typedef struct Page_827701A8 {
    unsigned start, count;
} Page_827701A8;

typedef struct Packer_827701A8 {
    unsigned width, height;
    char pad[12];
    unsigned inputCount;
    char pad1[12];
    unsigned placementCount;
    char pad2[8];
    Placement_827701A8 **placements;
    unsigned pageCount;
    char pad3[8];
    Page_827701A8 **pages;
    unsigned nodeCount;
    char pad4[12];
    unsigned failedCount;
} Packer_827701A8;

typedef struct Atlas_827701A8 {
    char pad[0x30];
    Packer_827701A8 packer;
} Atlas_827701A8;

extern double fn_82F6B2A8(double);
extern double fn_82F68918(double);
extern void fn_827700E8(Packer_827701A8 *, unsigned, unsigned, unsigned);
extern void fn_827B5330(Packer_827701A8 *);

static __forceinline float roundUp(float x)
{
    return (float)fn_82F6B2A8(x);
}

static __forceinline float roundDown(float x)
{
    return (float)fn_82F68918(x);
}

static __forceinline float extent(float *start, float *end)
{
    return roundUp(*end) - roundDown(*start);
}

unsigned fn_827701A8(Atlas_827701A8 *atlas, Rect_827701A8 **rects, unsigned start, unsigned end,
                     unsigned firstPage)
{
    unsigned i, j;
    Packer_827701A8 *p = &atlas->packer;
    p->inputCount = 0;
    p->placementCount = 0;
    p->pageCount = 0;
    p->nodeCount = 0;
    p->failedCount = 0;
    for (i = start; i < end; i++) {
        Rect_827701A8 *r = &(*rects)[i];
        if (r->index == -1) {
            int width = (int)extent(&r->x1, &r->x2);
            int height = (int)extent(&r->y1, &r->y2);
            fn_827700E8(p, width, height, i);
        }
    }
    fn_827B5330(p);
    for (i = 0; i < atlas->packer.pageCount; i++) {
        Page_827701A8 *page = &atlas->packer.pages[i >> 4][i & 15];
        for (j = 0; j < page->count; j++) {
            unsigned index = page->start + j;
            Placement_827701A8 *pos = &atlas->packer.placements[index >> 8][index & 255];
            Rect_827701A8 *r = &(*rects)[pos->id];
            unsigned width = (unsigned)extent(&r->x1, &r->x2);
            unsigned height = (unsigned)extent(&r->y1, &r->y2);
            r->dx = (float)pos->x - r->x1;
            r->dy = (float)pos->y - r->y1;
            r->x1 = (float)pos->x;
            r->y1 = (float)pos->y;
            r->x2 = (float)(pos->x + width);
            r->y2 = (float)(pos->y + height);
            r->page = i + firstPage;
        }
    }
    return atlas->packer.pageCount + firstPage;
}
