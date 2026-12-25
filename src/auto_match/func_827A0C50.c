typedef struct Glyph_827A0C50 {
    unsigned short index;      /* 0x0 */
    unsigned short advance;    /* 0x2 */
    unsigned short length : 4; /* 0x4 */
    unsigned short fontSize : 12;
    unsigned short flagsHigh : 7; /* 0x6 */
    unsigned short noLength : 1;
    unsigned short flag7 : 1;
    unsigned short negativeAdvance : 1;
    unsigned short flagsLow : 6;
} Glyph_827A0C50;

typedef struct Line_827A0C50 {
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
} Line_827A0C50;

typedef struct LineArray_827A0C50 {
    Line_827A0C50 **data;
    unsigned int count;
} LineArray_827A0C50;

typedef struct LineIter_827A0C50 {
    LineArray_827A0C50 *lines;
    int unk4;
    unsigned int index;
    int pad[5];
} LineIter_827A0C50;

typedef struct GlyphIter_827A0C50 {
    Glyph_827A0C50 *current;
    Glyph_827A0C50 *end;
    int pad[22];
} GlyphIter_827A0C50;

typedef struct TextView_827A0C50 {
    char pad00[0x24];
    char lineBuffer[0x18];
    float originX;
    float originY;
    char pad44[0xf0 - 0x44];
    float viewX;
    float viewY;
} TextView_827A0C50;

extern void fn_827A0BD0(TextView_827A0C50 *view);
extern unsigned int fn_827A8770(void *lineBuffer);
extern void fn_827A9328(LineIter_827A0C50 *out, void *lineBuffer, float y);
extern void fn_82756F70(GlyphIter_827A0C50 *it, Line_827A0C50 *line);
extern void fn_827555D8(GlyphIter_827A0C50 *it);
extern void fn_82756488(GlyphIter_827A0C50 *it);

static __forceinline unsigned char LineIsShort(Line_827A0C50 *line)
{
    return line->isShort;
}

static __forceinline int LineOffsetX(Line_827A0C50 *line)
{
    return LineIsShort(line) ? line->u.shortForm.offsetX : line->u.longForm.offsetX;
}

static __forceinline int LineWidth(Line_827A0C50 *line)
{
    return LineIsShort(line) ? line->u.shortForm.width : line->u.longForm.width;
}

static __forceinline unsigned int LineTextPosition(Line_827A0C50 *line)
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

static __forceinline unsigned char LineIterFinished(LineIter_827A0C50 *it)
{
    return it->lines == 0 || it->index >= it->lines->count || (int)it->index < 0;
}

static __forceinline unsigned char GlyphIterFinished(GlyphIter_827A0C50 *it)
{
    return it->current == 0 || it->current >= it->end;
}

static __forceinline unsigned char GlyphAdvanceIsNegative(Glyph_827A0C50 *glyph)
{
    return glyph->negativeAdvance;
}

static __forceinline int GlyphAdvance(Glyph_827A0C50 *glyph)
{
    return !GlyphAdvanceIsNegative(glyph) ? glyph->advance : -glyph->advance;
}

int fn_827A0C50(TextView_827A0C50 *view, float x, float y)
{
    LineIter_827A0C50 lineIt;
    GlyphIter_827A0C50 glyphIt;
    Line_827A0C50 *line;
    void *lineBuffer;
    float startX;
    int sum;
    int count;
    unsigned int position;

    fn_827A0BD0(view);
    x = x - (view->originX - view->viewX);
    y = y - (view->originY - view->viewY);
    lineBuffer = view->lineBuffer;
    fn_827A9328(&lineIt, lineBuffer, (float)fn_827A8770(lineBuffer) + y);
    if (!LineIterFinished(&lineIt)) {
        line = lineIt.lines->data[lineIt.index];
        startX = (float)LineOffsetX(line);
        if (x >= startX && x <= (float)LineWidth(line) + startX) {
            x = x - startX;
            sum = 0;
            fn_82756F70(&glyphIt, line);
            count = 0;
            while (!GlyphIterFinished(&glyphIt)) {
                Glyph_827A0C50 *glyph = glyphIt.current;
                sum += GlyphAdvance(glyph);
                if ((float)sum > x) {
                    break;
                }
                count += glyph->length;
                fn_827555D8(&glyphIt);
            }
            position = LineTextPosition(line);
            fn_82756488(&glyphIt);
            return position + count;
        }
    }
    return -1;
}
