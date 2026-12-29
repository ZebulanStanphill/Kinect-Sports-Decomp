typedef struct Glyph_827AF5B8 {
    unsigned short index, advance;
    unsigned short length : 4;
    unsigned short size : 12;
    unsigned short flags : 9;
    unsigned short negative : 1;
    unsigned short low : 6;
} Glyph_827AF5B8;

typedef struct GlyphIt_827AF5B8 {
    Glyph_827AF5B8 *current, *end;
    char pad8[0x58];
} GlyphIt_827AF5B8;

typedef struct Line_827AF5B8 {
    unsigned compact : 1;
    unsigned flags : 31;
    unsigned count, position;

    union {
        struct {
            int x, y;
        } large;

        struct {
            int x, y;
        } small;
    } origin;

    union {
        struct {
            unsigned short width, height;
            char pad18[5];
            signed char leading;
        } small;

        struct {
            int width, height;
            char pad1c[12];
            short leading;
        } large;
    } info;
} Line_827AF5B8;

typedef struct Lines_827AF5B8 {
    Line_827AF5B8 **data;
    unsigned count;
} Lines_827AF5B8;

typedef struct LineIt_827AF5B8 {
    Lines_827AF5B8 *list;
    unsigned pad4, index, padc[2];
} LineIt_827AF5B8;

typedef struct Highlights_827AF5B8 {
    void *data;
    unsigned count;
} Highlights_827AF5B8;

typedef struct RangeIt_827AF5B8 {
    Highlights_827AF5B8 *list;
    unsigned pad4, index, padc[3], start, length, pad20, color, pad28[2];
    unsigned char flags;
    unsigned end;
} RangeIt_827AF5B8;

typedef struct Rect_827AF5B8 {
    float left, top, right, bottom;
} Rect_827AF5B8;

typedef union Color_827AF5B8 {
    unsigned value;

    struct {
        unsigned char a, r, g, b;
    } channels;
} Color_827AF5B8;

extern void fn_82758568(void *);
extern void fn_827586D8(void *, int);
extern void fn_827AF310(RangeIt_827AF5B8 *, Highlights_827AF5B8 *, unsigned, unsigned);
extern void fn_827A9228(LineIt_827AF5B8 *, void *, unsigned);
extern unsigned char fn_827A24F0(void *, int);
extern void fn_82756F70(GlyphIt_827AF5B8 *, Line_827AF5B8 *);
extern void fn_827555D8(GlyphIt_827AF5B8 *);
extern void fn_82756488(GlyphIt_827AF5B8 *);
extern void fn_827AEE78(RangeIt_827AF5B8 *);
extern void fn_82758C40(void *, unsigned);
extern void fn_82758408(void *, float, float);
extern void fn_82758448(void *, float, float);
extern void fn_82758700(void *);

static __forceinline unsigned char lineEnd(LineIt_827AF5B8 *it)
{
    return !it->list || it->index >= it->list->count || (int)it->index < 0;
}

static __forceinline unsigned char glyphEnd(GlyphIt_827AF5B8 *it)
{
    return !it->current || it->current >= it->end;
}

static __forceinline unsigned char compact(Line_827AF5B8 *line)
{
    return line->compact;
}

static __forceinline unsigned position(Line_827AF5B8 *line)
{
    unsigned pos;
    if (compact(line)) {
        pos = line->position & 0xffffff;
        if (pos == 0xffffff)
            pos = ~0u;
    } else
        pos = line->position;
    return pos;
}

static __forceinline int advance(Glyph_827AF5B8 *g)
{
    return (unsigned char)g->negative ? -g->advance : g->advance;
}

static __forceinline unsigned char empty(Rect_827AF5B8 *r)
{
    return r->left >= r->right || r->top >= r->bottom;
}

static __forceinline void draw(void *shape, Rect_827AF5B8 *r, Rect_827AF5B8 *clip, unsigned char flags,
                               unsigned color, unsigned *last)
{
    float x1 = clip->left, x2 = clip->right, y1 = clip->top, y2 = clip->bottom;
    unsigned char intersects = r->bottom >= y1 && y2 >= r->top && x2 >= r->left && r->right >= x1;
    if (!intersects) {
        r->left = r->top = r->right = r->bottom = 0;
    } else {
        if (r->left <= x1)
            r->left = x1;
        if (r->right > x2)
            r->right = x2;
        if (r->top <= y1)
            r->top = y1;
        if (r->bottom > y2)
            r->bottom = y2;
    }
    if (!empty(r)) {
        Color_827AF5B8 fill, clear, *selected;
        if (flags & 8) {
            fill.value = color;
            selected = &fill;
        } else {
            clear.channels.r = 0;
            clear.channels.g = 0;
            clear.channels.b = 0;
            clear.channels.a = 0;
            selected = &clear;
        }
        if (selected->value != *last) {
            *last = selected->value;
            fn_82758C40(shape, *last);
        }
        fn_82758408(shape, r->left, r->top);
        fn_82758448(shape, r->right, r->top);
        fn_82758448(shape, r->right, r->bottom);
        fn_82758448(shape, r->left, r->bottom);
        fn_82758448(shape, r->left, r->top);
        fn_82758700(shape);
    }
}

void fn_827AF5B8(Highlights_827AF5B8 *highlights, void *shape, void *lines, Rect_827AF5B8 *clip,
                 unsigned first, float scrollX, float scrollY)
{
    unsigned last;
    RangeIt_827AF5B8 range;
    fn_82758568(shape);
    last = 0;
    fn_82758568(shape);
    fn_827586D8(shape, 1);
    fn_827AF310(&range, highlights, first, ~0u);
    for (;;) {
        Highlights_827AF5B8 *list = range.list;
        unsigned start = range.start, length = range.length;
        unsigned slot;
        unsigned char done;
    checkRange:
        slot = range.index;
        done = slot >= list->count || !length;
        if (done)
            break;
        {
            LineIt_827AF5B8 it;
            Rect_827AF5B8 current, previous;
            unsigned remaining, color;
            unsigned char flags;
            fn_827A9228(&it, lines, start);
            flags = range.flags;
            color = range.color;
            remaining = length;
            current.left = 0;
            current.top = 0;
            current.right = 0;
            current.bottom = 0;
            previous.left = 0;
            previous.top = 0;
            previous.right = 0;
            previous.bottom = 0;
            while (!lineEnd(&it) && remaining) {
                Line_827AF5B8 *line = it.list->data[it.index];
                if (fn_827A24F0(lines, (int)it.index >= 0 ? it.index : -1)) {
                    unsigned skip;
                    GlyphIt_827AF5B8 glyphs;
                    int x;
                    unsigned index;
                    if (position(line) < start) {
                        GlyphIt_827AF5B8 scan;
                        int delta;
                        fn_82756F70(&scan, line);
                        skip = 0;
                        delta = start - position(line);
                        while (delta > 0 && !glyphEnd(&scan)) {
                            unsigned length = scan.current->length;
                            if (length) {
                                delta -= length;
                                skip++;
                            }
                            fn_827555D8(&scan);
                        }
                        fn_82756488(&scan);
                    } else {
                        skip = 0;
                        remaining = start - position(line) + length;
                    }
                    fn_82756F70(&glyphs, line);
                    x = 0;
                    index = 0;
                    current.left = 0;
                    current.top = 0;
                    current.right = 0;
                    current.bottom = 0;
                    while (!glyphEnd(&glyphs) && remaining) {
                        Glyph_827AF5B8 *g = glyphs.current;
                        if (index >= skip) {
                            float width = (float)advance(g);
                            int height = compact(line) ? line->info.small.height : line->info.large.height;
                            int leading = compact(line) ? line->info.small.leading : line->info.large.leading;
                            float bottom = (float)(height + (leading > 0 ? leading : 0));
                            float left = (float)x, right = left + width;

                            if (index == skip) {
                                current.left = left;
                                current.top = 0;
                                current.right = right;
                                current.bottom = bottom;
                            } else {
                                if (current.left <= left)
                                    left = current.left;
                                if (current.right > right)
                                    right = current.right;
                                current.top = current.top <= 0.0f ? current.top : 0.0f;
                                if (current.bottom <= bottom)
                                    current.bottom = bottom;
                                current.right = right;
                                current.left = left;
                            }
                            remaining -= g->length;
                        }
                        x += advance(g);
                        if (g->length)
                            ++index;
                        fn_827555D8(&glyphs);
                    }
                    {
                        float dx = -scrollX, dy = -scrollY;
                        float y0 = (float)(compact(line) ? line->origin.small.y : line->origin.large.y);
                        float x0 = (float)(compact(line) ? line->origin.small.x : line->origin.large.x);
                        current.left += dx;
                        current.right += dx;
                        current.top += dy;
                        current.bottom += dy;
                        current.left += x0;
                        current.right += x0;
                        current.top += y0;
                        current.bottom += y0;
                        current.left += clip->left;
                        current.right += clip->left;
                        current.top += clip->top;
                        current.bottom += clip->top;
                    }
                    if (!empty(&previous)) {
                        if (current.top > previous.bottom && previous.bottom + 20.0f >= current.top &&
                            current.right >= previous.left && previous.right >= current.left)
                            previous.bottom = current.top;
                        draw(shape, &previous, clip, flags, color, &last);
                    }
                    previous.left = current.left;
                    previous.top = current.top;
                    previous.right = current.right;
                    previous.bottom = current.bottom;
                    fn_82756488(&glyphs);
                }
                if (it.index < it.list->count)
                    ++it.index;
            }
            if (!empty(&current))
                draw(shape, &current, clip, flags, color, &last);
            done = slot >= list->count || !length;
            if (done)
                goto checkRange;
            fn_827AEE78(&range);
        }
    }
}
