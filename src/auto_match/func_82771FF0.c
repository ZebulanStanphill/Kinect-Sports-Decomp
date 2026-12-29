typedef struct Stream_82771FF0 {
    char pad00[0x15];
    unsigned char bits;
    char pad16[0x16];
    int pos, end;
    char pad34[8];
    unsigned char *buffer;
} Stream_82771FF0;

typedef struct Loader_82771FF0 {
    char pad00[0x20];
    void *resources;
    char pad24[4];
    Stream_82771FF0 stream;
    char pad68[0x2ac];
    Stream_82771FF0 *alternate;
} Loader_82771FF0;

typedef struct Record_82771FF0 {
    unsigned ratio, color;
} Record_82771FF0;

typedef struct Gradient_82771FF0 {
    void *vtable;
    int refs;
    unsigned char linear, type;
    unsigned short count;
    Record_82771FF0 *records;
    float focal;
} Gradient_82771FF0;

typedef union Value_82771FF0 {
    unsigned color;
    Gradient_82771FF0 *gradient;
} Value_82771FF0;

typedef struct Fill_82771FF0 {
    unsigned char type;
    Value_82771FF0 value;
    unsigned bitmap[2];
    float matrix[6];
} Fill_82771FF0;

extern void *lbl_831E7E64;
extern void *fn_8267B890(void *, unsigned, void *);
extern void fn_826C8C70(Stream_82771FF0 *, const char *, ...);
extern void fn_826D6290(unsigned *, unsigned *);
extern void fn_826DC448(void *, unsigned *, unsigned *);
extern void fn_826E7800(Stream_82771FF0 *, int);
extern void fn_826E7990(Stream_82771FF0 *);
extern void fn_826E8AF0(Stream_82771FF0 *, float *);
extern void fn_826E9188(Stream_82771FF0 *, unsigned *);
extern void fn_826E9200(Stream_82771FF0 *, unsigned *);
extern void fn_827590B0(Record_82771FF0 *, Loader_82771FF0 *, int);
extern Gradient_82771FF0 *fn_8275A528(void *, int, int, unsigned char);

static __forceinline unsigned char readByte(Stream_82771FF0 *s)
{
    s->bits = 0;
    if (s->end - s->pos < 1)
        fn_826E7990(s);
    return s->buffer[s->pos++];
}

static __forceinline unsigned short readWord(Stream_82771FF0 *s)
{
    unsigned char *p;
    unsigned short value;
    s->bits = 0;
    if (s->end - s->pos < 2)
        fn_826E7800(s, 2);
    p = &s->buffer[s->pos];
    value = (p[1] << 8) | p[0];
    s->pos += 2;
    return value;
}

static __forceinline void logColor(Stream_82771FF0 *s, unsigned color)
{
    fn_826E9200(s, &color);
}

void fn_82771FF0(void *self, Loader_82771FF0 *loader, int tag, Fill_82771FF0 *begin, Fill_82771FF0 *end)
{
    Stream_82771FF0 *s = loader->alternate;
    unsigned char type;
    if (!s)
        s = &loader->stream;
    type = readByte(s);
    begin->type = type;
    end->type = type;
    fn_826C8C70(s, "morph fill style type = 0x%X\n", begin->type);
    if (!begin->type) {
        unsigned first, last;
        fn_826E9188(s, &first);
        fn_826E9188(s, &last);
        begin->value.color = first;
        end->value.color = last;
        fn_826C8C70(s, "morph fill style begin color: ");
        logColor(s, first);
        fn_826C8C70(s, "morph fill style end color: ");
        logColor(s, last);
    } else if (begin->type & 0x10) {
        unsigned char count, linear;
        unsigned i;
        void *mem;
        fn_826E8AF0(s, begin->matrix);
        fn_826E8AF0(s, end->matrix);
        count = readByte(s);
        linear = 0;
        if (tag == 84 || begin->type == 0x13) {
            if (count & 0x10)
                linear = 1;
            count &= 15;
        }
        mem = fn_8267B890(lbl_831E7E64, sizeof(Gradient_82771FF0), 0);
        begin->value.gradient = mem ? fn_8275A528(mem, begin->type, count, linear) : 0;
        mem = fn_8267B890(lbl_831E7E64, sizeof(Gradient_82771FF0), 0);
        end->value.gradient = mem ? fn_8275A528(mem, end->type, count, linear) : 0;
        if (begin->value.gradient && end->value.gradient) {
            for (i = 0; i < count; ++i) {
                fn_827590B0(&begin->value.gradient->records[i], loader, tag);
                fn_827590B0(&end->value.gradient->records[i], loader, tag);
            }
            fn_826C8C70(s, "morph fsr: numGradients = %d\n", count);
            if (begin->type == 0x13) {
                begin->value.gradient->focal = (short)readWord(s) / 256.0f;
                end->value.gradient->focal = (short)readWord(s) / 256.0f;
            }
        } else {
            begin->type = 0;
            end->type = 0;
        }
    } else if (begin->type & 0x40) {
        unsigned bitmap = readWord(s);
        unsigned id;
        fn_826C8C70(s, "morph fsr BitmapChar = %d\n", bitmap);
        id = bitmap;
        fn_826DC448(loader->resources, begin->bitmap, &id);
        fn_826D6290(end->bitmap, begin->bitmap);
        fn_826E8AF0(s, begin->matrix);
        fn_826E8AF0(s, end->matrix);
    }
}
