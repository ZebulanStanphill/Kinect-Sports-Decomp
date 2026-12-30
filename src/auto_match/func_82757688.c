extern double cos(double x);
extern double sin(double x);

typedef struct Rect_82757688 {
    float left;   /* 0x00 */
    float top;    /* 0x04 */
    float right;  /* 0x08 */
    float bottom; /* 0x0c */
} Rect_82757688;

typedef struct Matrix2D_82757688 {
    float m[2][3]; /* 0x00..0x17 */
} Matrix2D_82757688;

typedef struct Glyph_82757688 {
    unsigned short index;   /* 0x00 */
    unsigned short advance; /* 0x02 */
    unsigned short unk04;   /* 0x04 */
    unsigned short flags;   /* 0x06 */
} Glyph_82757688;

typedef struct FontVtable_82757688 {
    void *slots[12];
    void (*getGlyphBounds)(void *font, int glyphIndex, Rect_82757688 *out); /* 0x30 */
} FontVtable_82757688;

typedef struct Font_82757688 {
    FontVtable_82757688 *vtable; /* 0x00 */
} Font_82757688;

typedef struct FontHolder_82757688 {
    unsigned char pad00[0x0c];
    Font_82757688 *font; /* 0x0c */
} FontHolder_82757688;

typedef struct FontRef_82757688 {
    unsigned char pad00[0x14];
    FontHolder_82757688 *holder; /* 0x14 */
} FontRef_82757688;

typedef struct GlyphIter_82757688 {
    Glyph_82757688 *cur;       /* 0x00 */
    Glyph_82757688 *end;       /* 0x04 */
    unsigned char pad08[0x38]; /* 0x08..0x3f */
    unsigned int color;        /* 0x40 */
    unsigned char pad44[0x08]; /* 0x44..0x4b */
    FontRef_82757688 *fontRef; /* 0x4c */
    unsigned char pad50[0x10]; /* 0x50..0x5f */
} GlyphIter_82757688;

typedef struct Line_82757688 {
    unsigned int flags;         /* 0x00 */
    unsigned char pad04[0x08];  /* 0x04..0x0b */
    int offsetX;                /* 0x0c */
    int offsetY;                /* 0x10 */
    unsigned char pad14[0x09];  /* 0x14..0x1c */
    signed char shortBaseLine;  /* 0x1d */
    unsigned char pad1e[0x0a];  /* 0x1e..0x27 */
    short longBaseLine;         /* 0x28 */
} Line_82757688;

static __forceinline int GetLineOffsetX(Line_82757688 *l)
{
    return (l->flags >> 31) ? l->offsetX : l->offsetX;
}

static __forceinline int GetLineOffsetY(Line_82757688 *l)
{
    return (l->flags >> 31) ? l->offsetY : l->offsetY;
}

static __forceinline int GetLineBaseLine(Line_82757688 *l)
{
    return (l->flags >> 31) ? (int)l->shortBaseLine : (int)l->longBaseLine;
}

typedef struct LineArray_82757688 {
    Line_82757688 **data; /* 0x00 */
    unsigned int size;    /* 0x04 */
} LineArray_82757688;

typedef struct DocPage_82757688 {
    unsigned char pad00[0x44];
    Matrix2D_82757688 matrix; /* 0x44..0x5b */
    unsigned char pad5c[0x10];
    LineArray_82757688 lines; /* 0x6c */
} DocPage_82757688;

typedef struct PageEntry_82757688 {
    DocPage_82757688 *page; /* 0x00 */
    unsigned int unk04;     /* 0x04 */
} PageEntry_82757688;

typedef struct DocView_82757688 {
    PageEntry_82757688 *pages; /* 0x00 */
    unsigned int pageCount;    /* 0x04 */
} DocView_82757688;

typedef struct VisitorVtable_82757688 {
    void *slot00;
    void (*visit)(void *self); /* 0x04 */
} VisitorVtable_82757688;

typedef struct Visitor_82757688 {
    VisitorVtable_82757688 *vtable; /* 0x00 */
    Matrix2D_82757688 matrix;       /* 0x04..0x1b */
    Rect_82757688 bounds;           /* 0x1c..0x2b */
    unsigned int unk2c;             /* 0x2c */
    Font_82757688 *font;            /* 0x30 */
    int glyphOrdinal;               /* 0x34 */
    float scale;                    /* 0x38 */
    unsigned int color;             /* 0x3c */
    unsigned char selected;         /* 0x40 */
} Visitor_82757688;

extern void fn_82756F70(GlyphIter_82757688 *iter, Line_82757688 *line);
extern float fn_82755588(Glyph_82757688 *glyph);
extern void fn_8268CC00(Matrix2D_82757688 *mat);
extern double fn_8268CEB0(Matrix2D_82757688 *mat);
extern void fn_8268CF60(Matrix2D_82757688 *mat, Matrix2D_82757688 *rot);
extern void fn_8268D280(Matrix2D_82757688 *mat, Rect_82757688 *out, Rect_82757688 *in);
extern unsigned char fn_82755AE0(DocView_82757688 *doc, unsigned int start, unsigned int end);
extern void fn_827555D8(GlyphIter_82757688 *iter);
extern void fn_82756488(GlyphIter_82757688 *iter);

static __forceinline unsigned char LineIterDone(LineArray_82757688 *arr, int index)
{
    return arr == 0 || (unsigned int)index >= arr->size || index < 0;
}

static __forceinline unsigned char GlyphIterDone(GlyphIter_82757688 *iter)
{
    return iter->cur == 0 || iter->cur >= iter->end;
}

void fn_82757688(DocView_82757688 *self, Visitor_82757688 *visitor, unsigned int startPos,
                 unsigned int endPos)
{
    unsigned int charPos;
    Rect_82757688 glyphBounds;
    Matrix2D_82757688 mat;

    if (visitor == 0) {
        return;
    }

    charPos = 0;
    if (self->pageCount != 0) {
        unsigned int rem = self->pageCount;
        unsigned int pageIdx = 0;
        do {
            DocPage_82757688 *page = self->pages[pageIdx].page;
            float curX = 0.0f;
            float curY = 0.0f;
            Matrix2D_82757688 *pageMat = &page->matrix;
            LineArray_82757688 *lines = &page->lines;
            float baseX = (pageMat->m[0][1] + pageMat->m[0][0]) * 0.0f + pageMat->m[0][2];
            float baseY = (pageMat->m[1][1] + pageMat->m[1][0]) * 0.0f + pageMat->m[1][2];
            int lineIdx = 0;

            while (!LineIterDone(lines, lineIdx)) {
                Line_82757688 *line = lines->data[lineIdx];
                int glyphOrd = 0;
                float lineX = (float)GetLineOffsetX(line);
                GlyphIter_82757688 glyphIt;
                FontHolder_82757688 *holder;

                if (lineX < curX) {
                    curX = lineX;
                }
                curY = (float)(GetLineOffsetY(line) + GetLineBaseLine(line));

                fn_82756F70(&glyphIt, line);
                holder = glyphIt.fontRef != 0 ? glyphIt.fontRef->holder : 0;
                visitor->font = holder->font;
                { unsigned int *pColor = &visitor->color; *pColor = glyphIt.color; }

                while (!GlyphIterDone(&glyphIt)) {
                    Glyph_82757688 *glyph = glyphIt.cur;

                    if (charPos >= startPos && charPos < endPos) {
                        Matrix2D_82757688 rot;
                        Rect_82757688 outBounds;
                        float angle;
                        float c;
                        float s;
                        unsigned int glyphIndex;

                        visitor->glyphOrdinal = glyphOrd;
                        visitor->scale = fn_82755588(glyph);
                        fn_8268CC00(&mat);
                        angle = (float)fn_8268CEB0(pageMat);
                        c = (float)cos(angle);
                        s = (float)sin(angle);
                        rot.m[1][0] = s;
                        rot.m[0][0] = c;
                        rot.m[0][2] = 0.0f;
                        rot.m[1][1] = c;
                        rot.m[1][2] = 0.0f;
                        rot.m[0][1] = -s;
                        fn_8268CF60(&mat, &rot);

                        glyphBounds.left = 0.0f;
                        glyphBounds.top = 0.0f;
                        glyphBounds.right = 0.0f;
                        glyphBounds.bottom = 0.0f;

                        mat.m[0][2] = (baseX + curX) + mat.m[0][2];
                        mat.m[1][2] = (baseY + curY) + mat.m[1][2];

                        visitor->matrix.m[0][0] = mat.m[0][0];
                        visitor->matrix.m[0][1] = mat.m[0][1];
                        visitor->matrix.m[0][2] = mat.m[0][2];
                        visitor->matrix.m[1][0] = mat.m[1][0];
                        visitor->matrix.m[1][1] = mat.m[1][1];
                        visitor->matrix.m[1][2] = mat.m[1][2];

                        glyphIndex = (glyph->index >= 0xffffU) ? ~0U : (unsigned int)glyph->index;
                        holder->font->vtable->getGlyphBounds(holder->font, (int)glyphIndex,
                                                             &glyphBounds);

                        outBounds.left = 0.0f;
                        outBounds.top = 0.0f;
                        outBounds.right = 0.0f;
                        outBounds.bottom = 0.0f;
                        fn_8268D280(&mat, &outBounds, &glyphBounds);
                        visitor->bounds.left = outBounds.left;
                        visitor->bounds.top = outBounds.top;
                        visitor->bounds.right = outBounds.right;
                        visitor->bounds.bottom = outBounds.bottom;
                        visitor->selected = fn_82755AE0(self, charPos, charPos + 1);
                        visitor->vtable->visit(visitor);
                        glyphOrd++;
                    }

                    curX += (float)(((unsigned char)(glyph->flags >> 6) & 1) ? -(int)glyph->advance
                                                                             : (int)glyph->advance);
                    charPos++;
                    fn_827555D8(&glyphIt);
                }

                fn_82756488(&glyphIt);
                if ((unsigned int)lineIdx < lines->size) {
                    lineIdx++;
                }
            }
            pageIdx++;
            rem--;
        } while (rem != 0);
    }
}
