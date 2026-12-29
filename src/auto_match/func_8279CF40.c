typedef struct Glyph_8279CF40 {
    unsigned short id, advance;
    unsigned short length : 4, size : 12;
    unsigned short flags;
} Glyph_8279CF40;

typedef struct Buffer_8279CF40 {
    Glyph_8279CF40 *data;
    int reserved;
    unsigned count, capacity;
    char pad[8];
    unsigned pending;
    char pad1c[8];
} Buffer_8279CF40;

typedef struct Bounds_8279CF40 {
    float left, top, right, bottom;
} Bounds_8279CF40;
typedef struct Font_8279CF40 Font_8279CF40;

typedef struct FontOps_8279CF40 {
    void *pad[3];
    int (*glyph)(Font_8279CF40 *, int);
    void *pad10[4];
    float (*advance)(Font_8279CF40 *, int);
    void *pad24;
    float (*width)(Font_8279CF40 *, int);
    void *pad2c;
    Bounds_8279CF40 *(*bounds)(Font_8279CF40 *, int, Bounds_8279CF40 *);
} FontOps_8279CF40;

struct Font_8279CF40 {
    FontOps_8279CF40 *ops;
};

typedef struct Face_8279CF40 {
    char pad[12];
    Font_8279CF40 *font;
} Face_8279CF40;

typedef struct Style_8279CF40 {
    char pad[20];
    Face_8279CF40 *face;
} Style_8279CF40;

typedef struct List_8279CF40 {
    void *data;
    unsigned count;
} List_8279CF40;

typedef struct Iterator_8279CF40 {
    char pad[0x18];
    List_8279CF40 *list;
    unsigned index;
} Iterator_8279CF40;

typedef struct State_8279CF40 {
    Glyph_8279CF40 *last;
    Style_8279CF40 *style;
    int unused, id;
    float advance;
    int width;
    char pad18[0x1c];
    int x, end;
    char pad3c[0x10];
    Iterator_8279CF40 iter;
    char pad6c[0x18];
    Buffer_8279CF40 glyphs;
    unsigned length;
} State_8279CF40;

typedef struct Break_8279CF40 {
    unsigned short *text;
    unsigned size;
    float *positions;
    unsigned start, length;
    float lineWidth, currentWidth, proposedWidth, hyphenWidth;
    unsigned char alignment;
    unsigned split;
    unsigned char hyphen;
} Break_8279CF40;
typedef struct Listener_8279CF40 Listener_8279CF40;

typedef struct ListenerOps_8279CF40 {
    void *pad;
    unsigned char (*onBreak)(Listener_8279CF40 *, void *, Break_8279CF40 *);
} ListenerOps_8279CF40;

struct Listener_8279CF40 {
    ListenerOps_8279CF40 *ops;
};

typedef struct Owner_8279CF40 {
    int pad[2];
    void *allocator;
    int unused;
    Listener_8279CF40 *listener;
} Owner_8279CF40;

typedef struct Alloc_8279CF40 {
    char pad[0x1c];
    void *heap;
} Alloc_8279CF40;

typedef struct Source_8279CF40 {
    char pad[0x1c];
    unsigned start;
} Source_8279CF40;

typedef struct Format_8279CF40 {
    char pad[0x16];
    unsigned short flags;
} Format_8279CF40;

typedef struct Line_8279CF40 {
    unsigned compact : 1, reserved : 31;
    unsigned pad, start;
} Line_8279CF40;

typedef struct Layout_8279CF40 {
    Owner_8279CF40 *owner;
    Source_8279CF40 *source;
    Format_8279CF40 *format;
    Line_8279CF40 *line;
    State_8279CF40 current;
    char padbc[0x18];
    State_8279CF40 saved[3];
    float lineWidth;
    char pad2dc[8];
    unsigned skip;
    int mode;
    unsigned char hyphen;
    unsigned split;
    unsigned char enabled;
    char pad2f5[0x203];
    unsigned short *text;
    unsigned size;
    Face_8279CF40 *face;
    int unused;
    float scale;
    char pad50c[0x14];
    int x;
    float fontSize;
} Layout_8279CF40;

extern Alloc_8279CF40 *fn_82794B88(void *);
extern void *fn_8267B890(void *, unsigned, int);
extern void fn_8267BE38(void *);
extern void fn_827A96C0(Buffer_8279CF40 *, Buffer_8279CF40 *);
extern State_8279CF40 *fn_8279B930(State_8279CF40 *, State_8279CF40 *);
extern State_8279CF40 *fn_8279B4E0(State_8279CF40 *);
extern void fn_8279B858(State_8279CF40 *);
extern void fn_82755510(Glyph_8279CF40 *, float);

static __forceinline unsigned char finished(Iterator_8279CF40 *state)
{
    return !state->list || state->index >= state->list->count;
}

static __forceinline int getAdvance(Glyph_8279CF40 *glyph)
{
    return ((unsigned char)(glyph->flags >> 6) & 1) ? -glyph->advance : glyph->advance;
}

static __forceinline int roundWidth(float x)
{
    return x > 0.0f ? (int)(x + 0.5) : (int)(x - 0.5);
}

static __forceinline unsigned char full(Buffer_8279CF40 *buffer)
{
    return !buffer->data || buffer->count >= buffer->capacity;
}

unsigned char fn_8279CF40(Layout_8279CF40 *s)
{
    State_8279CF40 tmp;
    if (!(int)s->current.style)
        return 0;
    if (s->mode == 1 && s->enabled) {
        Break_8279CF40 request;
        float local[256], *positions;

        Face_8279CF40 *face;
        unsigned split, start, i, j, count;
        Glyph_8279CF40 *glyphs;
        float width;
        int hyphen;
        unsigned char accepted;
        Buffer_8279CF40 *buf;
        Style_8279CF40 *style;
        if (finished(&s->saved[2].iter)) {
            width = (float)s->current.x;
            style = s->current.style;
            split = s->current.length;
        } else {
            width = (float)s->saved[2].x;
            style = s->saved[2].style;
            split = s->saved[2].length;
        }
        request.text = s->text;
        request.size = s->size;
        face = style->face;
        start = s->line->start;
        if ((unsigned char)s->line->compact) {
            start &= 0xffffff;
            if (start == 0xffffff)
                start = -1;
        }
        request.start = start - s->source->start;
        request.length = s->current.length;
        switch ((s->format->flags >> 9) & 3) {
        case 0:
            request.alignment = 0;
            break;
        case 1:
            request.alignment = 1;
            break;
        case 2:
            request.alignment = 3;
            break;
        case 3:
            request.alignment = 2;
            break;
        }
        request.proposedWidth = width;
        request.lineWidth = s->lineWidth;
        request.currentWidth = (float)s->current.x;
        hyphen = face->font->ops->glyph(face->font, 45);
        if (hyphen > 0)
            request.hyphenWidth = face->font->ops->width(face->font, hyphen);
        request.split = split;
        positions = local;
        if (request.length + 1 > 256) {
            Alloc_8279CF40 *allocator = fn_82794B88(s->owner->allocator);
            positions = fn_8267B890(allocator->heap, (request.length + 1) * 4, 0);
        }
        buf = &s->current.glyphs;
        count = buf->count;
        glyphs = buf->data;
        width = 0;
        for (i = 0; i < count; ++i) {
            Glyph_8279CF40 *g = &glyphs[i];
            if (g->length)
                break;
            width += getAdvance(g);
        }
        request.positions = positions;
        request.lineWidth -= width;
        request.currentWidth -= width;
        request.proposedWidth -= width;
        width = 0;
        j = 0;
        for (; i < count; ++i) {
            Glyph_8279CF40 *g = &glyphs[i];
            unsigned n, k;
            positions[j] = width;
            width += getAdvance(g);
            n = g->length;
            if (n > 1)
                for (k = 0; k < n; ++k) {
                    s->text[j + k] = 0xa0;
                    positions[j + k] = 0.0f;
                }
            j += n;
        }
        positions[j] = width;
        request.hyphen = 0;
        accepted = s->owner->listener->ops->onBreak(s->owner->listener, s->owner, &request);
        if (accepted) {
            s->hyphen = request.hyphen;
            if (request.split != split) {
                if (!finished(&s->saved[2].iter) && request.split > s->saved[2].length) {
                    fn_827A96C0(buf, &s->saved[2].glyphs);
                    fn_8279B930(&s->current, &s->saved[2]);
                } else if (!finished(&s->saved[1].iter) && request.split > s->saved[1].length) {
                    fn_827A96C0(buf, &s->saved[1].glyphs);
                    fn_8279B930(&s->current, &s->saved[1]);
                } else {
                    fn_827A96C0(buf, &s->saved[0].glyphs);
                    fn_8279B930(&s->current, &s->saved[0]);
                }
                s->mode = 2;
                s->skip = 0;
                s->split = request.split;
            }
        }
        if (positions != local) {
            fn_82794B88(s->owner->allocator);
            fn_8267BE38(positions);
        }
        fn_8279B930(&s->saved[0], fn_8279B930(&s->saved[1], fn_8279B4E0(&tmp)));
        fn_8279B858(&tmp);
        if (accepted && s->mode == 2)
            return 1;
    } else if (s->mode == 2) {
        fn_8279B930(&s->saved[2], fn_8279B4E0(&tmp));
        fn_8279B858(&tmp);
        s->mode = 1;
    }
    if (s->hyphen) {
        Buffer_8279CF40 *buf = &s->current.glyphs;
        Glyph_8279CF40 *g = buf->data + buf->count;
        Glyph_8279CF40 *prev;
        int advance, id;
        float width, bound;
        Font_8279CF40 *font;
        Bounds_8279CF40 rect;
        g->flags = 0;
        g->length = 0;
        g->size = 0;
        advance = roundWidth(s->current.advance);
        prev = s->current.last;
        if (prev) {
            if (advance >= 0) {
                prev->flags &= ~0x40;
                prev->advance = (unsigned short)advance;
            } else {
                prev->flags |= 0x40;
                prev->advance = (unsigned short)(advance < 0 ? -advance : advance);
            }
        }
        font = s->current.style->face->font;
        id = font->ops->glyph(font, 45);
        g->id = (unsigned short)id;
        g->length = 0;
        fn_82755510(g, s->fontSize);
        s->current.x = s->x;
        font = s->current.style->face->font;
        width = font->ops->advance(font, id);
        rect.right = 0.0f;
        width = s->scale * width;
        rect.bottom = 0.0f;
        rect.top = 0.0f;
        rect.left = 0.0f;
        font = s->face->font;
        bound = font->ops->bounds(font, id, &rect)->right;
        bound = s->scale * bound + 20.0f;
        advance = roundWidth(width < bound ? bound : width);
        font = s->current.style->face->font;
        font->ops->width(font, id);
        s->current.id = id;
        s->current.glyphs.pending = 0;
        s->current.width = advance;
        s->hyphen = 0;
        s->current.last = g;
        s->current.end = s->x + advance;
        s->current.advance = (float)advance;
        if (!full(buf))
            ++buf->count;
    }
    return 0;
}
