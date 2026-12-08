/* Computes the bounds of the glyph at text position `pos`: finds its line, walks the line's
   glyph runs to the position, and returns the glyph's rectangle (left, top, right, bottom). */
typedef struct LineShort_827A3178 {
    unsigned int header; /* 0x0 */
    int pad4;
    unsigned int start;  /* 0x8 */
    int x;               /* 0xc */
    int y;               /* 0x10 */
    unsigned short width;  /* 0x14 */
    unsigned short height; /* 0x16 */
} LineShort_827A3178;

typedef struct LineLong_827A3178 {
    unsigned int header; /* 0x0 */
    int pad4;
    unsigned int start;  /* 0x8 */
    int x;               /* 0xc */
    int y;               /* 0x10 */
    int width;           /* 0x14 */
    int height;          /* 0x18 */
} LineLong_827A3178;

typedef union Line_827A3178 {
    struct {
        unsigned int isShort : 1;
        unsigned int unknown30 : 1;
        unsigned int align : 2;
        unsigned int unknown0 : 28;
    } flags;
    LineShort_827A3178 s;
    LineLong_827A3178 l;
} Line_827A3178;

typedef struct Glyph_827A3178 {
    unsigned short index;   /* 0x0 */
    unsigned short advance; /* 0x2 */
    unsigned short length;  /* 0x4 */
    unsigned short flags;   /* 0x6 */
} Glyph_827A3178;

typedef struct GlyphIterator_827A3178 {
    Glyph_827A3178 *cur; /* 0x0 */
    Glyph_827A3178 *end; /* 0x4 */
    unsigned int rest[24];
} GlyphIterator_827A3178;

typedef struct Document_827A3178 {
    char pad0[0x24];
    Line_827A3178 **lines; /* 0x24 */
} Document_827A3178;

typedef struct View_827A3178 {
    char pad0[0x8];
    Document_827A3178 *doc; /* 0x8 */
} View_827A3178;

typedef struct Rect_827A3178 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_827A3178;

extern void fn_827A0BD0(Document_827A3178 *doc);
extern int fn_827A1508(Document_827A3178 *doc, unsigned int pos);
extern void fn_82756F70(GlyphIterator_827A3178 *it, Line_827A3178 *line);
extern void fn_827555D8(GlyphIterator_827A3178 *it);
extern void fn_82756488(GlyphIterator_827A3178 *it);

static __inline unsigned char AtEnd_827A3178(const GlyphIterator_827A3178 *it)
{
    return it->cur == 0 || it->end <= it->cur;
}

static __inline unsigned char IsNegative_827A3178(const Glyph_827A3178 *glyph)
{
    return (glyph->flags >> 6) & 1;
}

static __inline unsigned char IsBreak_827A3178(const Glyph_827A3178 *glyph)
{
    return (glyph->flags >> 8) & 1;
}

static __inline unsigned char IsHidden_827A3178(const Glyph_827A3178 *glyph)
{
    return (glyph->flags >> 2) & 1;
}

static __inline int Advance_827A3178(const Glyph_827A3178 *glyph)
{
    int advance = glyph->advance;
    if (IsNegative_827A3178(glyph)) {
        advance = -advance;
    }
    return advance;
}

static __inline unsigned char IsShort_827A3178(const Line_827A3178 *line)
{
    return line->s.header >> 31;
}

static __inline unsigned int LineStart_827A3178(const Line_827A3178 *line)
{
    if (IsShort_827A3178(line)) {
        unsigned int start = line->s.start & 0xffffff;
        if (start == 0xffffff) {
            return -1;
        }
        return start;
    }
    return line->l.start;
}

static __inline int LineX_827A3178(const Line_827A3178 *line)
{
    return IsShort_827A3178(line) ? line->s.x : line->l.x;
}

static __inline int LineY_827A3178(const Line_827A3178 *line)
{
    return IsShort_827A3178(line) ? line->s.y : line->l.y;
}

static __inline int LineHeight_827A3178(const Line_827A3178 *line)
{
    return IsShort_827A3178(line) ? line->s.height : line->l.height;
}

unsigned char fn_827A3178(View_827A3178 *self, unsigned int pos, Rect_827A3178 *rect, int *outLine,
                          int *outGlyph, unsigned char skipHidden, unsigned int *outAlign)
{
    int lineIndex;
    Line_827A3178 *line;
    unsigned int offset;
    unsigned int count;
    int x;
    int glyphs;
    float width;
    GlyphIterator_827A3178 it;

    fn_827A0BD0(self->doc);
    lineIndex = fn_827A1508(self->doc, pos);
    if (lineIndex != -1) {
        line = self->doc->lines[lineIndex];
        if (outAlign != 0) {
            *outAlign = line->flags.align;
        }
        offset = pos - LineStart_827A3178(line);
        x = 0;
        fn_82756F70(&it, line);
        glyphs = 0;
        while (!AtEnd_827A3178(&it) && (it.cur->length & 0xf000) == 0 && !IsBreak_827A3178(it.cur)) {
            x += Advance_827A3178(it.cur);
            glyphs++;
            fn_827555D8(&it);
        }
        for (count = 0; count < offset;) {
            if (AtEnd_827A3178(&it)) {
                break;
            }
            x += Advance_827A3178(it.cur);
            if (!skipHidden || !IsHidden_827A3178(it.cur)) {
                count += it.cur->length >> 12;
            }
            glyphs++;
            fn_827555D8(&it);
        }
        width = 0.0f;
        if (!AtEnd_827A3178(&it)) {
            width = (float)Advance_827A3178(it.cur);
        }
        rect->left = (float)LineX_827A3178(line) + (float)x;
        rect->right = rect->left + width;
        rect->top = (float)LineY_827A3178(line);
        rect->bottom = (float)LineHeight_827A3178(line) + rect->top;
        if (outLine != 0) {
            *outLine = lineIndex;
        }
        if (outGlyph != 0) {
            *outGlyph = glyphs;
        }
        fn_82756488(&it);
        return 1;
    }
    return 0;
}
