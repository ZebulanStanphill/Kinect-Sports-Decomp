typedef struct Point_827579F0 {
    float x, y;
} Point_827579F0;

typedef struct Rect_827579F0 {
    float left, top, right, bottom;
} Rect_827579F0;

typedef struct Line_827579F0 {
    unsigned compact : 1;
    unsigned reserved : 31;

    union {
        struct {
            unsigned count, length : 8, start : 24;
            int left, top;
            unsigned short width, height;
        } small;

        struct {
            unsigned count, start;
            int left, top, width, height;
        } full;
    } data;
} Line_827579F0;

typedef struct Lines_827579F0 {
    Line_827579F0 **items;
    unsigned count;
} Lines_827579F0;

typedef struct Cursor_827579F0 {
    Lines_827579F0 *lines;
    int reserved;
    unsigned index;
    float y;
    unsigned char flags;
} Cursor_827579F0;

typedef struct Glyph_827579F0 {
    unsigned short index, advance, chars, flags : 10, reserved : 6;
} Glyph_827579F0;

typedef struct Iterator_827579F0 {
    Glyph_827579F0 *current, *end;
    char state[0x4c];
} Iterator_827579F0;

typedef struct Text_827579F0 {
    char pad[0x44];
    char matrix[0x28];
    char lines[24];
    Rect_827579F0 bounds;
} Text_827579F0;

typedef struct Entry_827579F0 {
    Text_827579F0 *text;
    int length;
} Entry_827579F0;

typedef struct List_827579F0 {
    Entry_827579F0 *items;
    unsigned count;
} List_827579F0;

extern void fn_8268D008(void *, Point_827579F0 *, Point_827579F0 *);
extern void fn_82755FA8(Point_827579F0 *, Rect_827579F0 *, Point_827579F0 *);
extern void fn_827A9470(Cursor_827579F0 *, void *, Point_827579F0 *);
extern void fn_82756F70(Iterator_827579F0 *, Line_827579F0 *);
extern void fn_827555D8(Iterator_827579F0 *);
extern void fn_82756488(Iterator_827579F0 *);
extern double sqrt(double);

static __forceinline unsigned char glyphFlags(Glyph_827579F0 *g)
{
    return g->flags;
}

static __forceinline unsigned char isCompact(Line_827579F0 *l)
{
    return l->compact;
}

int fn_827579F0(List_827579F0 *list, float x, float y, float radius)
{
    Point_827579F0 query, best, local, relative;
    Text_827579F0 *selected = 0;
    int offset = 0, base = 0;
    float distance = 3.402823466e+38F;
    unsigned i;
    query.x = x;
    query.y = y;
    best.x = 0;
    best.y = 0;
    for (i = 0; i < list->count; i++) {
        Text_827579F0 *text = list->items[i].text;
        Rect_827579F0 *r;
        float px, py;
        Point_827579F0 nearest;
        float dx, dy, d;
        unsigned char inside;
        fn_8268D008(text->matrix, &local, &query);
        r = &text->bounds;
        inside = local.x <= r->right && local.x >= r->left && local.y <= r->bottom && local.y >= r->top;
        px = local.x;
        py = local.y;
        if (inside) {
            selected = text;
            best.x = px;
            base = offset;
            best.y = py;
            break;
        }
        fn_82755FA8(&nearest, r, &local);
        dy = nearest.y - py;
        dx = nearest.x - px;
        d = (float)sqrt(dx * dx + dy * dy);
        if (d < radius && d < distance) {
            selected = text;
            distance = d;
            base = offset;
            best.x = nearest.x;
            best.y = nearest.y;
        }
        offset += list->items[i].length;
    }
    if (selected) {
        Cursor_827579F0 cursor;
        unsigned char invalid;
        float localX = best.x - selected->bounds.left;
        float localY = best.y - selected->bounds.top;
        relative.x = localX;
        relative.y = localY;
        fn_827A9470(&cursor, selected->lines, &relative);
        invalid = !cursor.lines || cursor.index >= cursor.lines->count || (int)cursor.index < 0;
        if (!invalid) {
            Line_827579F0 *line = cursor.lines->items[cursor.index];
            unsigned compact = line->compact;
            float left = (float)(compact ? line->data.small.left : line->data.full.left);
            float pos = localX;
            if (pos >= left &&
                pos <= left + (float)(compact ? line->data.small.width : line->data.full.width)) {
                Iterator_827579F0 iter;
                int advance = 0, chars;
                unsigned start;
                pos -= left;
                fn_82756F70(&iter, line);
                chars = 0;
                while (!(unsigned char)(!iter.current || iter.current >= iter.end)) {
                    Glyph_827579F0 *glyph = iter.current;
                    advance += (glyphFlags(glyph) & 1) ? -glyph->advance : glyph->advance;
                    if ((float)advance > pos)
                        break;
                    chars += glyph->chars >> 12;
                    fn_827555D8(&iter);
                }
                if (isCompact(line)) {
                    start = line->data.small.start;
                    if (start == 0xffffff)
                        start = -1;
                } else
                    start = line->data.full.start;
                fn_82756488(&iter);
                return start + chars + base;
            }
        }
    }
    return -1;
}
