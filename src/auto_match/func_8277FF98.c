typedef struct Range_8277FF98 {
    float y;
    unsigned style, key, end, start, count;
    int alternate;
} Range_8277FF98;

typedef struct Path_8277FF98 {
    void *head;
    int index, prev, before;
    unsigned style;
    Range_8277FF98 *pending;
} Path_8277FF98;

typedef struct Edge_8277FF98 {
    unsigned key;
    Path_8277FF98 *path;
} Edge_8277FF98;

typedef struct Scan_8277FF98 {
    void *chain;
    Path_8277FF98 *path;
    unsigned key;
} Scan_8277FF98;

typedef struct Table_8277FF98 {
    unsigned count;
    char pad[8];
    Edge_8277FF98 **pages;
} Table_8277FF98;

typedef struct Raster_8277FF98 {
    char pad[0x24];
    unsigned char *active;
    char pad1[0x100];
    Scan_8277FF98 *scans;
    char pad2[8];
    unsigned count;
    char pad3[8];
    Range_8277FF98 **ranges;
    Table_8277FF98 edges;
} Raster_8277FF98;

typedef struct EdgeIter_8277FF98 {
    Table_8277FF98 *table;
    unsigned index, remaining, end;
    Edge_8277FF98 *cur;
    unsigned key, nextKey, style;
    unsigned char first;
} EdgeIter_8277FF98;

typedef struct ScanIter_8277FF98 {
    Scan_8277FF98 **table;
    unsigned index, remaining, end;
    Scan_8277FF98 *cur;
    unsigned key, nextKey, style;
    unsigned char first;
} ScanIter_8277FF98;

extern unsigned fn_8277BA68(Edge_8277FF98 *);
extern unsigned fn_8277BA88(Scan_8277FF98 *);
extern unsigned char fn_8277D1C8(EdgeIter_8277FF98 *, unsigned (*)(Edge_8277FF98 *));
extern unsigned char fn_8277BB80(ScanIter_8277FF98 *, unsigned (*)(Scan_8277FF98 *));
extern void fn_8277F650(Raster_8277FF98 *, void *, unsigned);
extern void fn_8277F4F0(Raster_8277FF98 *, Path_8277FF98 *, unsigned);
extern Path_8277FF98 *fn_8277F5D8(Raster_8277FF98 *, unsigned);

static __forceinline void append(Raster_8277FF98 *r, Path_8277FF98 *path, unsigned left, unsigned right)
{
    if (left != -1)
        fn_8277F4F0(r, path, left | 0x40000000);
    if (right != -1)
        fn_8277F4F0(r, path, right & ~0x40000000);
}

static __forceinline void update(Raster_8277FF98 *r, Scan_8277FF98 *scan, unsigned style, unsigned left,
                                 unsigned right, unsigned original)
{
    if (style != original || !scan->path) {
        if (!r->active[style]) {
            scan->path = 0;
        } else {
            fn_8277F650(r, scan, style);
            append(r, scan->path, left, right);
        }
    }
}

static __forceinline void initScan(ScanIter_8277FF98 *it, Raster_8277FF98 *r, Range_8277FF98 *range,
                                   Scan_8277FF98 *scan)
{
    it->style = range->style;
    it->index = range->start;
    it->remaining = range->count;
    it->cur = scan;
    it->key = range->key;
    it->nextKey = r->scans[it->index].key;
    it->table = &r->scans;
    it->end = range->end;
    it->first = 1;
}

void fn_8277FF98(Raster_8277FF98 *r, Scan_8277FF98 *scan, Range_8277FF98 *range)
{
    Edge_8277FF98 start;
    ScanIter_8277FF98 s;
    EdgeIter_8277FF98 e;
    Range_8277FF98 *pending = scan->path->pending;
    unsigned original = scan->path->style;
    unsigned stop, last, key;
    Edge_8277FF98 *edge;
    Scan_8277FF98 *cur;
    unsigned left, right, remaining, low, high, style;

    scan->path->pending = 0;

    start.key = pending->key;
    start.path = scan->path;
    e.table = &r->edges;
    e.index = pending->start;
    e.remaining = remaining = pending->count;
    e.end = pending->end;
    e.cur = edge = &start;
    e.key = left = pending->key;
    e.nextKey = right = r->edges.pages[e.index >> 4][e.index & 15].key;
    e.style = pending->style;
    e.first = 1;
    initScan(&s, r, range, scan);
    cur = s.cur;
    low = s.key;
    high = s.nextKey;
    style = s.style;
    stop = e.remaining < s.remaining;
    for (;;) {
        unsigned char skip =
            (left == right && (low == -1 || high == -1)) || (low == high && (left == -1 || right == -1));
        if (!skip && (left != right || low != high)) {
            if (e.style != original) {
                fn_8277F650(r, edge, original);
                append(r, edge->path, left, right);
            }
            append(r, edge->path, low, high);
            cur->path = edge->path;
        }
        update(r, cur, style, low, high, original);
        if (remaining == stop)
            break;
        fn_8277D1C8(&e, fn_8277BA68);
        fn_8277BB80(&s, fn_8277BA88);
        edge = e.cur;
        remaining = e.remaining;
        left = e.key;
        style = s.style;
        right = e.nextKey;
        high = s.nextKey;
        low = s.key;
        cur = s.cur;
    }

    key = left;
    if (right != -1)
        key = right;
    if (s.remaining && key != -1) {
        Path_8277FF98 *saved = 0;
        fn_8277D1C8(&e, fn_8277BA68);
        fn_8277BB80(&s, fn_8277BA88);
        edge = e.cur;
        if (edge->path && edge->path->style == original) {
            Path_8277FF98 *path;
            saved = fn_8277F5D8(r, original);
            *saved = *edge->path;
            path = edge->path;
            path->head = 0;
            path->index = -1;
            path->prev = -1;
            path->before = -1;
            path->style = original;
            path->pending = 0;
        }
        left = e.key;
        right = e.nextKey;
        do {
            cur = s.cur;
            if (!s.remaining) {
                cur->path = saved;
                if (!saved) {
                    cur->path = fn_8277F5D8(r, original);
                    append(r, cur->path, left, right);
                    low = s.key;
                    high = s.nextKey;
                    append(r, cur->path, low, high);
                } else {
                    low = s.key;
                    high = s.nextKey;
                    append(r, cur->path, low, high);
                }
            } else {
                low = s.key;
                high = s.nextKey;
                if (low - high != 0) {
                    fn_8277F650(r, cur, original);
                    append(r, cur->path, key, key);
                    append(r, cur->path, low, high);
                }
            }
            update(r, cur, s.style, low, high, original);
        } while (fn_8277BB80(&s, fn_8277BA88));
    }
    last = r->count - 1;
    if (pending == &r->ranges[last >> 4][last & 15]) {
        Table_8277FF98 *edges = e.table;
        if (pending->start < edges->count)
            edges->count = pending->start;
        if (r->count)
            --r->count;
    }
    range->count = 0;
}
