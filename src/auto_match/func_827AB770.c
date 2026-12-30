typedef struct Glyph_827AB770 {
    unsigned short index;   /* 0x00 */
    unsigned short advance; /* 0x02 */
    unsigned short unk04;   /* 0x04 */
    unsigned short flags;   /* 0x06 */
} Glyph_827AB770;

typedef struct GlyphIter_827AB770 {
    Glyph_827AB770 *cur;       /* 0x00 */
    Glyph_827AB770 *end;       /* 0x04 */
    unsigned char pad08[0x58]; /* 0x08..0x5f */
} GlyphIter_827AB770;

typedef struct LineData8_827AB770 {
    unsigned int flags;     /* 0x00 */
    int unk04;              /* 0x04 */
    int unk08;              /* 0x08 */
    int offsetX;            /* 0x0c */
    int offsetY;            /* 0x10 */
    unsigned short width;   /* 0x14 */
    unsigned short height;  /* 0x16 */
    unsigned short unk18;   /* 0x18 */
    unsigned short leading; /* 0x1a */
    unsigned char unk1c;    /* 0x1c */
    signed char baseLine;   /* 0x1d */
} LineData8_827AB770;

typedef struct Size_827AB770 {
    int width;
    int height;
} Size_827AB770;

typedef struct LineData32_827AB770 {
    unsigned int flags; /* 0x00 */
    int unk04;          /* 0x04 */
    int unk08;          /* 0x08 */
    int offsetX;        /* 0x0c */
    int offsetY;        /* 0x10 */
    Size_827AB770 size; /* 0x14 */
    unsigned char pad1c[0x0a];
    unsigned short leading; /* 0x26 */
    short baseLine;         /* 0x28 */
} LineData32_827AB770;

typedef union Line_827AB770 {
    LineData8_827AB770 d8;
    LineData32_827AB770 d32;
} Line_827AB770;

typedef struct Flags_827AB770 {
    unsigned char pad00[0x60];
    unsigned char flags; /* 0x60 */
} Flags_827AB770;

typedef struct Lines_827AB770 {
    Line_827AB770 **data; /* 0x00 */
    unsigned int count;   /* 0x04 */
    unsigned char pad08[0x0c];
    Flags_827AB770 state; /* 0x14 */
} Lines_827AB770;

extern void fn_82756F70(GlyphIter_827AB770 *it, Line_827AB770 *line);
extern void fn_827555D8(GlyphIter_827AB770 *it);
extern void fn_82756488(GlyphIter_827AB770 *it);
extern float fn_82755588(Glyph_827AB770 *glyph);
extern void fn_82755510(Glyph_827AB770 *glyph, float size);

static __forceinline unsigned char LineIterDone(Lines_827AB770 *lines, int index)
{
    return lines == 0 || (unsigned int)index >= lines->count || index < 0;
}

static __forceinline unsigned char GlyphIterDone(GlyphIter_827AB770 *it)
{
    return it->cur == 0 || it->cur >= it->end;
}

static __forceinline int IsShort(Line_827AB770 *line)
{
    return line->d32.flags >> 31;
}

static __forceinline int GetBaseLine(Line_827AB770 *line)
{
    return IsShort(line) ? (int)line->d8.baseLine : (int)line->d32.baseLine;
}

static __forceinline int GetWidth(Line_827AB770 *line)
{
    return IsShort(line) ? (int)line->d8.width : line->d32.size.width;
}

static __forceinline int GetHeight(Line_827AB770 *line)
{
    return IsShort(line) ? (int)line->d8.height : line->d32.size.height;
}

static __forceinline float GetLeading(Line_827AB770 *line)
{
    return IsShort(line) ? (float)line->d8.leading : (float)line->d32.leading;
}

static __forceinline void SetBaseLine(Line_827AB770 *line, int v)
{
    if (IsShort(line)) {
        line->d8.baseLine = (signed char)v;
    } else {
        line->d32.baseLine = (short)v;
    }
}

static __forceinline void SetDimensions(Size_827AB770 *size, int w, int h)
{
    size->width = w;
    size->height = h;
}

static __forceinline void SetSize(Line_827AB770 *line, int w, int h)
{
    if (IsShort(line)) {
        line->d8.width = (unsigned short)w;
        line->d8.height = (unsigned short)h;
    } else {
        SetDimensions(&line->d32.size, w, h);
    }
}

static __forceinline void SetLeading(Line_827AB770 *line, float v)
{
    if (IsShort(line)) {
        line->d8.leading = (unsigned short)v;
    } else {
        line->d32.leading = (unsigned short)v;
    }
}

static __forceinline int GetOffsetX(Line_827AB770 *line)
{
    return IsShort(line) ? line->d8.offsetX : line->d32.offsetX;
}

static __forceinline int GetOffsetY(Line_827AB770 *line)
{
    return IsShort(line) ? line->d8.offsetY : line->d32.offsetY;
}

static __forceinline void SetOffsetX(Line_827AB770 *line, int v)
{
    if (IsShort(line)) {
        line->d8.offsetX = v;
    } else {
        line->d32.offsetX = v;
    }
}

static __forceinline void SetOffsetY(Line_827AB770 *line, int v)
{
    if (IsShort(line)) {
        line->d8.offsetY = v;
    } else {
        line->d32.offsetY = v;
    }
}

static __forceinline int Abs(int v)
{
    return v >= 0 ? v : -v;
}

static __forceinline void Invalidate(Flags_827AB770 *state)
{
    state->flags |= 1;
}

static __forceinline void SetAdvance(Glyph_827AB770 *glyph, int scaled)
{
    if (scaled >= 0) {
        glyph->flags &= ~0x40;
        glyph->advance = (unsigned short)scaled;
    } else {
        glyph->flags |= 0x40;
        glyph->advance = (unsigned short)Abs(scaled);
    }
}

void fn_827AB770(Lines_827AB770 *self, float scale)
{
    int index = 0;
    unsigned int off = 0;

    while (!LineIterDone(self, index)) {
        Line_827AB770 *line = *(Line_827AB770 **)((char *)self->data + off);
        GlyphIter_827AB770 it;

        float baseLine = (float)GetBaseLine(line) * scale;
        float width = (float)GetWidth(line) * scale;
        float height = (float)GetHeight(line) * scale;

        SetBaseLine(line, (int)baseLine);
        SetSize(line, (int)width, (int)height);
        SetLeading(line, GetLeading(line) * scale);
        SetOffsetX(line, (int)((float)GetOffsetX(line) * scale));
        SetOffsetY(line, (int)((float)GetOffsetY(line) * scale));

        fn_82756F70(&it, line);
        while (!GlyphIterDone(&it)) {
            Glyph_827AB770 *glyph = it.cur;
            int advance =
                ((unsigned char)(it.cur->flags >> 6) & 1) ? -(int)it.cur->advance : (int)it.cur->advance;
            int scaled = (int)((float)advance * scale);

            SetAdvance(glyph, scaled);
            fn_82755510(glyph, fn_82755588(glyph) * scale);
            fn_827555D8(&it);
        }
        fn_82756488(&it);
        if ((unsigned int)index < self->count) {
            index++;
            off += sizeof(*self->data);
        }
    }
    Invalidate(&self->state);
}
