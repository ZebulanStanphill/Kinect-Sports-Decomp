typedef struct Glyph_827A1930 {
    unsigned short reserved00;
    unsigned short advance; /* 0x2 */
    unsigned short reserved04;
    unsigned short flags; /* 0x6 */
} Glyph_827A1930;

typedef struct Iterator_827A1930 {
    const Glyph_827A1930 *position; /* 0x0 */
    const Glyph_827A1930 *end;      /* 0x4 */
    char state[0x60];
} Iterator_827A1930;

typedef struct Run_827A1930 {
    unsigned int flags; /* 0x0 */
    int reserved04;
    unsigned int start; /* 0x8 */

    int reserved0c;
    int baseline; /* 0x10 */
    short reserved14;
    unsigned short shortHeight; /* 0x16 */
    int height;                 /* 0x18 */
} Run_827A1930;

typedef struct Runs_827A1930 {
    Run_827A1930 **entries; /* 0x0 */
    unsigned int count;     /* 0x4 */
} Runs_827A1930;

typedef struct Search_827A1930 {
    Runs_827A1930 *runs; /* 0x0 */
    unsigned int reserved04;
    int index; /* 0x8 */
    float reserved0c;
    unsigned char flags; /* 0x10 */
} Search_827A1930;

typedef struct Layout_827A1930 {
    char pad00[8];
    void *text; /* 0x8 */
    char pad0c[0x18];
    Runs_827A1930 runs; /* 0x24 */
} Layout_827A1930;

extern void fn_827555D8(Iterator_827A1930 *);
extern void fn_82756488(Iterator_827A1930 *);
extern Iterator_827A1930 *fn_82756F70(Iterator_827A1930 *, Run_827A1930 *);
extern unsigned int fn_827912D8(void *);
extern int fn_827A0BD0(Layout_827A1930 *);
extern Search_827A1930 *fn_827A9228(Search_827A1930 *, Runs_827A1930 *, unsigned int);

static __forceinline unsigned char IsInvalid(const Search_827A1930 *search)
{
    return !search->runs || (unsigned int)search->index >= search->runs->count || search->index < 0;
}

static __forceinline unsigned char IsEnd(const Iterator_827A1930 *iterator)
{
    return !iterator->position || iterator->position >= iterator->end;
}

int fn_827A1930(Layout_827A1930 *self, float *bounds, unsigned int index)
{
    Search_827A1930 search;
    Iterator_827A1930 iterator;
    Run_827A1930 *run;
    int result;

    unsigned int i;
    int x;

    if (!bounds || index >= fn_827912D8(self->text)) {
        return 0;
    }
    fn_827A0BD0(self);
    fn_827A9228(&search, &self->runs, index);
    result = 0;
    if (!IsInvalid(&search)) {
        unsigned int start;
        run = search.runs->entries[search.index];
        start = run->start;
        if ((unsigned char)(run->flags >> 31)) {
            start &= 0xffffff;
            if (start == 0xffffff) {
                start = ~0u;
            }
        }
        index -= start;
        fn_82756F70(&iterator, run);
        x = 0;
        i = 0;
        while (!IsEnd(&iterator)) {
            int advance;
            const Glyph_827A1930 *glyph = iterator.position;

            if (i == index) {
                if (!(*(const unsigned char *)&glyph->flags & 1)) {
                    int height;
                    float baseline;
                    result = 1;
                    bounds[0] = 0.0f;
                    bounds[1] = 0.0f;
                    bounds[2] = 0.0f;
                    bounds[3] = 0.0f;
                    advance = glyph->advance;
                    if ((unsigned char)((glyph->flags >> 6) & 1)) {
                        advance = -advance;
                    }
                    bounds[1] = 40.0f;
                    bounds[2] = (float)advance;
                    height = (unsigned char)(run->flags >> 31) ? run->shortHeight : run->height;
                    bounds[3] = (float)height;
                    baseline = (float)run->baseline;
                    bounds[0] = (float)x + 40.0f;
                    bounds[1] = baseline + 40.0f;
                    bounds[2] = (float)advance + bounds[0];
                    bounds[3] = (float)height + baseline;
                }
                break;
            }
            advance = glyph->advance;
            if ((unsigned char)((glyph->flags >> 6) & 1)) {
                advance = -advance;
            }
            x += advance;
            fn_827555D8(&iterator);
            ++i;
        }
        fn_82756488(&iterator);
    }
    return result;
}
