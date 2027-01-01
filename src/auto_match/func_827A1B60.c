typedef unsigned char Bool;
typedef unsigned short U16;

typedef struct {
    float left, top, right, bottom;
} Rect;

typedef union {
    U16 bits;
    unsigned char bytes[2];
} GlyphFlags;

typedef struct {
    U16 index, advance, size;

    GlyphFlags flags;
} Glyph;
typedef struct Font Font;

typedef struct {
    void *pad[12];
    void (*bounds)(Font *, int, Rect *);
} FontOps;

struct Font {
    FontOps *ops;
    int pad;
    float ascent, descent;
};

typedef struct {
    char pad[12];
    Font *font;
} Handle;

typedef struct {
    char pad[20];
    Handle *handle;
} Style;

typedef struct {
    char pad[16];
    int x, y;
    unsigned width, height;
} Image;

typedef struct {
    Glyph *current, *end;
    char pad[0x44];
    Style *style;
    Image *image;
    unsigned state[2];
} GlyphIterator;

typedef union {
    struct {
        int x, y;
        char pad[6];
        U16 baseline;
    } compact;

    struct {
        int x, y;
        char pad[18];
        U16 baseline;
    } full;
} LineLayout;

typedef struct {
    unsigned header;
    unsigned length, position;

    LineLayout data;
} Line;

typedef struct {
    Line **lines;
    unsigned count;
} Lines;

typedef struct {
    Lines *buffer;
    int offset, index;
    float offsetY;
    Bool flags;
} Cursor;

typedef struct {
    char pad[8];
    void *text;
    char rest[0x18];
    Lines lines;
} Document;

extern float lbl_820153EC;
extern unsigned fn_827912D8(void *);
extern void fn_827A0BD0(Document *);
extern Cursor *fn_827A9228(Cursor *, Lines *, unsigned);
extern GlyphIterator *fn_82756F70(GlyphIterator *, Line *);
extern void fn_827555D8(GlyphIterator *);
extern float fn_82755588(Glyph *);
extern void fn_82756488(GlyphIterator *);

static __forceinline Bool invalid(Cursor *c)
{
    return !c->buffer || (unsigned)c->index >= c->buffer->count || c->index < 0;
}

static __forceinline Bool atEnd(GlyphIterator *it)
{
    return !it->current || it->current >= it->end;
}

static __forceinline int lineY(Line *line)
{
    return ((Bool)(line->header >> 31)) ? line->data.compact.y : line->data.full.y;
}

static __forceinline void offsetRect(Rect *r, float x, float y)
{
    r->left += x;
    r->right += x;
    r->top += y;
    r->bottom += y;
}

Bool fn_827A1B60(Document *doc, Rect *r, unsigned pos)
{
    unsigned length = fn_827912D8(doc->text);
    Cursor c;
    Bool found;
    if (!r || pos > length)
        return 0;
    fn_827A0BD0(doc);
    fn_827A9228(&c, &doc->lines, pos);
    found = 0;
    if (!invalid(&c)) {
        Line *line = c.buffer->lines[c.index];
        unsigned start;
        GlyphIterator it;
        unsigned i;
        int x;
        if (((Bool)(line->header >> 31))) {
            start = line->position & 0xffffff;
            if (start == 0xffffff)
                start = -1;
        } else
            start = line->position;
        pos -= start;
        fn_82756F70(&it, line);
        x = 0;
        for (i = 0; !atEnd(&it); ++i) {
            Glyph *g = it.current;
            if (i == pos) {
                found = 1;
                if (!((Bool)(g->flags.bits >> 11) & 1)) {
                    Handle *handle = it.style ? it.style->handle : 0;
                    float scale = fn_82755588(g) * lbl_820153EC;
                    unsigned index = g->index;
                    Font *font;
                    float height, baseline;
                    if (index >= 0xffff)
                        index = -1;
                    font = handle->font;
                    font->ops->bounds(font, index, r);
                    if (g->flags.bytes[0] & 1)
                        r->right = (r->right - r->left) * (1.0f / 3.0f) + r->left;
                    height = (handle->font->descent + handle->font->ascent) * scale;
                    r->left *= scale;
                    r->right *= scale;
                    baseline = ((Bool)(line->header >> 31)) ? (float)line->data.compact.baseline
                                                            : (float)line->data.full.baseline;
                    r->top = baseline - handle->font->ascent * scale + 40.0f;
                    r->bottom = r->top + height;
                    offsetRect(r, (float)x + 40.0f, (float)lineY(line));
                } else {
                    Image *image = it.image;
                    float left = -(float)image->x;
                    r->left = left;
                    r->top = -(float)image->y;
                    r->right = (float)image->width + left;
                    r->bottom = (float)image->height + r->top;
                    offsetRect(r, (float)x + 40.0f, (float)lineY(line) + 40.0f);
                }
                break;
            }
            x += ((Bool)(g->flags.bits >> 6) & 1) ? -g->advance : g->advance;
            fn_827555D8(&it);
        }
        fn_82756488(&it);
    }
    return found;
}
