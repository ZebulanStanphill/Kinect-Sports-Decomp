typedef struct Glyph_827A1070 {
    unsigned short index;      /* 0x0 */
    unsigned short advance;    /* 0x2 */
    unsigned short length : 4; /* 0x4 */
    unsigned short fontSize : 12;
    unsigned short flagsHigh : 7; /* 0x6 */
    unsigned short noLength : 1;
    unsigned short link : 1;
    unsigned short negativeAdvance : 1;
    unsigned short flagsLow : 6;
} Glyph_827A1070;

typedef struct Line_827A1070 {
    unsigned int isShort : 1; /* 0x0 */
    unsigned int rest : 31;
    int unk4;                  /* 0x4 */
    unsigned int textPosition; /* 0x8 */

    union {
        struct {
            int offsetX; /* 0xc */
            int unk10;   /* 0x10 */
            int width;   /* 0x14 */
        } longForm;

        struct {
            int offsetX;          /* 0xc */
            int unk10;            /* 0x10 */
            unsigned short width; /* 0x14 */
        } shortForm;
    } u;
} Line_827A1070;

typedef struct LineArray_827A1070 {
    Line_827A1070 **data;
    unsigned int count;
} LineArray_827A1070;

typedef struct LineIter_827A1070 {
    LineArray_827A1070 *lines;
    int unk4;
    unsigned int index;
    int pad[5];
} LineIter_827A1070;

typedef struct GlyphIter_827A1070 {
    Glyph_827A1070 *current;
    Glyph_827A1070 *end;
    int pad[22];
} GlyphIter_827A1070;

typedef struct TextView_827A1070 {
    char pad00[8];
    void *document;
    char pad0c[0x18];
    char lineBuffer[0x18];
    float originX;
    float originY;
    char pad44[8];
    unsigned scroll;
    char pad50[0xf0 - 0x50];
    float viewX;
    float viewY;
} TextView_827A1070;

extern void fn_827A0BD0(TextView_827A1070 *view);
extern unsigned int fn_827A8770(void *lineBuffer);
extern void fn_827A9328(LineIter_827A1070 *out, void *lineBuffer, float y);
extern void fn_82756F70(GlyphIter_827A1070 *it, Line_827A1070 *line);
extern void fn_827555D8(GlyphIter_827A1070 *it);
extern void fn_82756488(GlyphIter_827A1070 *it);

static __forceinline unsigned char LineIsShort(Line_827A1070 *line)
{
    return line->isShort;
}

static __forceinline int LineOffsetX(Line_827A1070 *line)
{
    return LineIsShort(line) ? line->u.shortForm.offsetX : line->u.longForm.offsetX;
}

static __forceinline int LineWidth(Line_827A1070 *line)
{
    return LineIsShort(line) ? line->u.shortForm.width : line->u.longForm.width;
}

static __forceinline unsigned int LineTextPosition(Line_827A1070 *line)
{
    unsigned int position;

    if (LineIsShort(line)) {
        position = line->textPosition & 0xffffff;
        if (position == 0xffffff) {
            position = 0xffffffff;
        }
    } else {
        position = line->textPosition;
    }
    return position;
}

static __forceinline unsigned char LineIterFinished(LineIter_827A1070 *it)
{
    return it->lines == 0 || it->index >= it->lines->count || (int)it->index < 0;
}

static __forceinline unsigned char GlyphIterFinished(GlyphIter_827A1070 *it)
{
    return it->current == 0 || it->current >= it->end;
}

static __forceinline unsigned char GlyphAdvanceIsNegative(Glyph_827A1070 *glyph)
{
    return glyph->negativeAdvance;
}

static __forceinline int GlyphAdvance(Glyph_827A1070 *glyph)
{
    return !GlyphAdvanceIsNegative(glyph) ? glyph->advance : -glyph->advance;
}

typedef struct Range_827A1070 {
    unsigned start, length;
} Range_827A1070;

typedef struct Format_827A1070 {
    char pad[0x10];
    unsigned url;
    char pad14[0x16];
    unsigned short flags;
} Format_827A1070;

typedef struct Paragraph_827A1070 {
    char pad0[0x1c];
    unsigned start;
} Paragraph_827A1070;

typedef struct ParagraphList_827A1070 {
    Paragraph_827A1070 **data;
    int count;
} ParagraphList_827A1070;

typedef struct ParagraphIt_827A1070 {
    ParagraphList_827A1070 *list;
    int index;
} ParagraphIt_827A1070;

typedef struct Run_827A1070 {
    void *text;
    unsigned start, length;
    Format_827A1070 *format;
} Run_827A1070;

typedef struct RunIt_827A1070 {
    Run_827A1070 run;
    char pad10[12];
    LineArray_827A1070 *list;
    unsigned index;
    char pad24[12];
} RunIt_827A1070;

extern void fn_82791070(ParagraphIt_827A1070 *, void *, unsigned, unsigned *);
extern Format_827A1070 *fn_82793530(void *, Paragraph_827A1070 *, unsigned, unsigned);
extern void fn_8278CD58(Format_827A1070 *, Format_827A1070 *, int);
extern void fn_826FDF58(Format_827A1070 *);
extern void fn_82791BA8(RunIt_827A1070 *, Paragraph_827A1070 *);
extern Run_827A1070 *fn_82791CF0(RunIt_827A1070 *);
extern void fn_82791DF0(RunIt_827A1070 *);
extern void fn_8267C4F0(void *);
extern unsigned fn_8268ACE8(unsigned *);
extern int strcmp(const char *, const char *);

static __forceinline unsigned char hasLink(Format_827A1070 *f)
{
    return (f->flags & 256) && fn_8268ACE8(&f->url);
}

static __forceinline const char *url(Format_827A1070 *f)
{
    return (const char *)(f->url & ~3u) + 8;
}

static __forceinline int equal(Format_827A1070 *a, Format_827A1070 *b)
{
    return !strcmp(url(a), url(b));
}

unsigned char fn_827A1070(TextView_827A1070 *view, float x, float y, Range_827A1070 *out)
{
    LineIter_827A1070 lineIt;
    GlyphIter_827A1070 glyphIt;
    Line_827A1070 *line;
    float startX;
    unsigned sum, count;
    unsigned char linked;
    fn_827A0BD0(view);
    x -= view->originX - view->viewX;
    y -= view->originY - view->viewY;
    fn_827A9328(&lineIt, view->lineBuffer, (float)fn_827A8770(view->lineBuffer) + y);
    linked = 0;
    if (!LineIterFinished(&lineIt)) {
        line = lineIt.lines->data[lineIt.index];
        startX = (float)LineOffsetX(line);
        if (x >= startX && x <= (float)LineWidth(line) + startX) {
            x = x - startX + (float)view->scroll;
            sum = 0;
            fn_82756F70(&glyphIt, line);
            count = 0;
            while (!GlyphIterFinished(&glyphIt)) {
                Glyph_827A1070 *g = glyphIt.current;
                unsigned next = sum + GlyphAdvance(g);
                if ((float)next > x) {
                    linked = g->link;
                    break;
                }
                sum = next;
                count += g->length;
                fn_827555D8(&glyphIt);
            }
            if (linked && out) {
                unsigned pos;

                struct {
                    unsigned offset, reserved;
                    ParagraphIt_827A1070 it;
                } lookup;

                unsigned char done;
                out->length = 0;
                out->start = 0;
                pos = LineTextPosition(line) + count;
                lookup.offset = 0;
                fn_82791070(&lookup.it, view->document, pos, &lookup.offset);
                done = !lookup.it.list || lookup.it.index < 0 || lookup.it.index >= lookup.it.list->count;
                if (!done) {
                    Paragraph_827A1070 *p = lookup.it.list->data[lookup.it.index];
                    Format_827A1070 format, temp;
                    RunIt_827A1070 runs;
                    fn_8278CD58(&format, fn_82793530(&temp, p, lookup.offset, lookup.offset + 1), 0);
                    fn_826FDF58(&temp);
                    fn_82791BA8(&runs, p);
                    while (runs.index < runs.list->count) {
                        Run_827A1070 *run = fn_82791CF0(&runs);
                        unsigned start = p->start + run->start;
                        if (hasLink(fn_82791CF0(&runs)->format) &&
                            equal(fn_82791CF0(&runs)->format, &format)) {
                            if (out->start + out->length < start) {
                                if (start > pos)
                                    break;
                                out->start = start;
                                out->length = fn_82791CF0(&runs)->length;
                            } else {
                                Run_827A1070 *more = fn_82791CF0(&runs);
                                out->length += more->length;
                            }
                        } else {
                            if (start > pos)
                                break;
                            out->start = 0;
                            out->length = 0;
                        }
                        fn_82791DF0(&runs);
                    }
                    if (runs.run.format)
                        fn_8267C4F0(runs.run.format);
                    fn_826FDF58(&format);
                }
            }
            fn_82756488(&glyphIt);
        }
    }
    return linked;
}
