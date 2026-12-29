typedef struct Stop_8275AB40 {
    unsigned char ratio;
    unsigned int color;
} Stop_8275AB40;

typedef struct Gradient_8275AB40 {
    void *vtable;
    int refs;
    unsigned char linear, type;
    unsigned short count;
    Stop_8275AB40 *stops;
    float focus;
} Gradient_8275AB40;

typedef struct Fill_8275AB40 {
    unsigned char type, flags;

    union {
        unsigned int color;
        Gradient_8275AB40 *gradient;
    } data;

    char map[8];
    float matrix[6];
} Fill_8275AB40;

extern void *lbl_831E7E64;
extern void *fn_8267B890(void *, unsigned int, void *);
extern void fn_8267C4F0(void *);
extern Gradient_8275AB40 *fn_8275A528(void *, int, int, unsigned char);
extern unsigned int *fn_82779470(unsigned int *, unsigned int *, unsigned int *, float);
extern void fn_82759580(void *, void *);
extern void fn_826D6290(void *, void *);
extern void fn_8268CC30(void *, void *, void *, float);

void fn_8275AB40(Fill_8275AB40 *out, Fill_8275AB40 *a, Fill_8275AB40 *b, float t)
{
    unsigned int result;
    out->type = a->type;
    if (out->type == 0) {
        unsigned int right = b->data.color;
        unsigned int left = a->data.color;
        out->data.color = *fn_82779470(&result, &left, &right, t);
    } else {
        if (out->type & 0x10) {
            Gradient_8275AB40 *first = a->data.gradient;
            Gradient_8275AB40 *second = b->data.gradient;
            void *mem;
            if (out->data.gradient)
                fn_8267C4F0(out->data.gradient);
            mem = fn_8267B890(lbl_831E7E64, 20, 0);
            out->data.gradient = mem ? fn_8275A528(mem, a->type, first->count, a->flags & 1) : 0;
            if (out->data.gradient) {
                unsigned int i;
                for (i = 0; i < out->data.gradient->count; ++i) {
                    unsigned int secondColor, firstColor;
                    Stop_8275AB40 *dest;
                    float x = first->stops[i].ratio;
                    float y = second->stops[i].ratio;
                    out->data.gradient->stops[i].ratio = (unsigned char)(int)(x + (y - x) * t + 0.5f);
                    secondColor = second->stops[i].color;
                    firstColor = first->stops[i].color;
                    dest = &out->data.gradient->stops[i];
                    dest->color = *fn_82779470(&result, &firstColor, &secondColor, t);
                }
            }
            out->data.gradient->focus = first->focus + (second->focus - first->focus) * t;
            fn_82759580(out->map, 0);
        } else if (out->type & 0x40) {
            fn_826D6290(out->map, a->map);
        }
        fn_8268CC30(out->matrix, a->matrix, b->matrix, t);
    }
}
