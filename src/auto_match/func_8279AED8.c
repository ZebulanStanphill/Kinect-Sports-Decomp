typedef struct BigNote_8279AED8 {
    unsigned big : 1;
    unsigned pad0 : 31;
    char pad4[0x10 - 0x4];
    int start;                      /* 0x10 */
    short pad14;
    unsigned short length;          /* 0x16 */
    char pad18[0x1d - 0x18];
    signed char offset;             /* 0x1d */
} BigNote_8279AED8;

typedef struct SmallNote_8279AED8 {
    unsigned big : 1;
    unsigned pad0 : 31;
    char pad4[0x10 - 0x4];
    int start;                      /* 0x10 */
    int pad14;
    unsigned int length;            /* 0x18 */
    char pad1c[0x28 - 0x1c];
    short offset;                   /* 0x28 */
} SmallNote_8279AED8;

typedef union Note_8279AED8 {
    BigNote_8279AED8 b;
    SmallNote_8279AED8 s;
} Note_8279AED8;

typedef struct Vec_8279AED8 {
    Note_8279AED8 **data;
    unsigned int size;
} Vec_8279AED8;

typedef struct Track_8279AED8 {
    char pad0[0x24];
    Vec_8279AED8 notes;             /* 0x24 */
    char pad2c[0x40 - 0x2c];
    float lead;                     /* 0x40 */
    int pad44;
    float time;                     /* 0x48 */
} Track_8279AED8;

extern unsigned int fn_8279AE60(Track_8279AED8 *self, int index);

static __forceinline int GetStart(Note_8279AED8 *n) { return (unsigned char)n->b.big ? n->b.start : n->s.start; }
static __forceinline int GetLength(Note_8279AED8 *n) { return n->b.big ? n->b.length : n->s.length; }
static __forceinline int GetOffset(Note_8279AED8 *n) { return n->b.big ? n->b.offset : n->s.offset; }

unsigned int fn_8279AED8(Track_8279AED8 *self, unsigned int index)
{
    Vec_8279AED8 *v;
    unsigned char bad;
    Note_8279AED8 *n;
    int length;
    int offset;
    float limit;
    int i;
    int j;

    if (index >= self->notes.size)
        index = self->notes.size - 1;
    v = &self->notes;
    i = index;
    j = index;
    bad = v == 0 || index >= v->size || (int)index < 0;
    if (!bad) {
        n = v->data[index];
        length = GetLength(n);
        offset = GetOffset(n);
        limit = (float)(GetStart(n) + (length + (offset > 0 ? offset : 0))) - self->time + self->lead;
        while (i >= 0) {
            bad = (unsigned int)j >= v->size || j < 0;
            if (bad)
                break;
            if ((float)GetStart(v->data[j]) < limit)
                break;
            index = i;
            i--;
            if (j >= 0)
                j--;
        }
        return fn_8279AE60(self, index);
    }
    return 0;
}
