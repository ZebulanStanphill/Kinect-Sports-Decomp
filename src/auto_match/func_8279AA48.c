typedef struct Line_8279AA48 {
    unsigned int isData8 : 1; /* 0x00 */
    unsigned int pad0 : 31;
    int pad4; /* 0x04 */

    union {
        unsigned char length8; /* 0x08 */
        int pad8;
    } u8;

    int padC;               /* 0x0c */
    int offsetY;            /* 0x10 */
    unsigned short pad14;   /* 0x14 */
    unsigned short height8; /* 0x16 */
    int height32;           /* 0x18 */
    int pad1C;              /* 0x1c */
    unsigned int length32;  /* 0x20 */
} Line_8279AA48;

typedef struct LineArray_8279AA48 {
    Line_8279AA48 **data; /* 0x00 */
    unsigned int size;    /* 0x04 */
} LineArray_8279AA48;

typedef struct LineIter_8279AA48 {
    LineArray_8279AA48 *lines;
    int index;
} LineIter_8279AA48;

typedef struct Format_8279AA48 {
    char pad0[0x68];
    unsigned short flags; /* 0x68 */
} Format_8279AA48;

typedef struct TextView_8279AA48 {
    char pad0[0x24];
    LineArray_8279AA48 lines; /* 0x24 */
    char pad2C[0x40 - 0x2c];
    float viewHeight;   /* 0x40 */
    int pad44;          /* 0x44 */
    float bottomMargin; /* 0x48 */
    char pad4C[0x10c - 0x4c];
    unsigned int maxScroll;     /* 0x10c */
    unsigned short cachedStamp; /* 0x110 */
    char pad112[0x114 - 0x112];
    int format; /* 0x114 */
    char pad118[0x138 - 0x118];
    unsigned short stamp; /* 0x138 */
    char pad13A[0x13f - 0x13a];
    unsigned char dirty; /* 0x13f */
} TextView_8279AA48;

extern void fn_8279FB38(TextView_8279AA48 *self);

static __forceinline unsigned int LineLength(Line_8279AA48 *line)
{
    if ((unsigned char)line->isData8) {
        return line->u8.length8;
    }
    return line->length32;
}

static __forceinline int LineHeight(Line_8279AA48 *line)
{
    if ((unsigned char)line->isData8) {
        return line->height8;
    }
    return line->height32;
}

static __forceinline int LineOffsetY(Line_8279AA48 *line)
{
    if ((unsigned char)line->isData8) {
        return line->offsetY;
    }
    return line->offsetY;
}

static __forceinline void IterInitLast(LineIter_8279AA48 *it, LineArray_8279AA48 *lines)
{
    it->lines = lines;
    it->index = lines->size - 1;
}

static __forceinline unsigned char IterFinished(LineIter_8279AA48 *it)
{
    return (unsigned int)it->index >= it->lines->size || it->index < 0;
}

static __forceinline void IterPrev(LineIter_8279AA48 *it)
{
    if (it->index >= 0) {
        it->index--;
    }
}

static __forceinline unsigned char SkipsEmptyLast(TextView_8279AA48 *self)
{
    return self->format == 0 || (((Format_8279AA48 *)self->format)->flags & 1);
}

unsigned int fn_8279AA48(TextView_8279AA48 *self)
{
    unsigned int count;
    unsigned int result;
    unsigned int skipped;
    LineIter_8279AA48 it;
    Line_8279AA48 *line;
    float limit;

    if (self->dirty & 3) {
        fn_8279FB38(self);
        self->dirty &= ~3;
    }
    if (self->cachedStamp != self->stamp) {
        count = self->lines.size;
        if (count == 0) {
            result = 0;
        } else {
            IterInitLast(&it, &self->lines);
            line = it.lines->data[it.index];
            skipped = 0;
            if (SkipsEmptyLast(self) && LineLength(line) == 0) {
                IterPrev(&it);
                skipped = 1;
            }
            if (!IterFinished(&it)) {
                line = it.lines->data[it.index];
                limit = (float)(LineHeight(line) + LineOffsetY(line)) - self->bottomMargin + self->viewHeight;
                while (!IterFinished(&it)) {
                    line = it.lines->data[it.index];
                    if (skipped != 0 && (float)LineOffsetY(line) < limit) {
                        break;
                    }
                    IterPrev(&it);
                    skipped++;
                }
                result = count - skipped;
            } else {
                result = 0;
            }
        }
        self->maxScroll = result;
        self->cachedStamp = self->stamp;
    }
    return self->maxScroll;
}
