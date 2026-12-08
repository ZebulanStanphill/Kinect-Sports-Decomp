typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Range_82500A58 {
    __int64 a; /* 0x00 */
    __int64 b; /* 0x08 */
    __int64 c; /* 0x10 */
    int d;     /* 0x18 */
} Range_82500A58;

typedef struct Player_82500A58 {
    char pad0[0xB60];
    void *renderer; /* 0xB60 */
    char pad1[0xB69 - 0xB64];
    unsigned char ready;    /* 0xB69 */
    unsigned char hasRange; /* 0xB6A */
    char pad2;
    int index;                  /* 0xB6C */
    char buffer[0xF58 - 0xB70]; /* 0xB70 */
    Range_82500A58 range;       /* 0xF58 */
    char pad3[0xFEC - 0xF78];
    int fec; /* 0xFEC */
    int ff0;
    int mode;          /* 0xFF4 */
    unsigned char ff8; /* 0xFF8 */
    char pad4[3];
    float ffc;             /* 0xFFC */
    unsigned char started; /* 0x1000 */
} Player_82500A58;

typedef struct Settings_82500A58 {
    char pad0[0xD4];
    void *fd4; /* 0x0D4 */
    char pad1[0x5BC - 0xD8];
    int mode;   /* 0x5BC */
    int f5c0;   /* 0x5C0 */
    int f5c4;   /* 0x5C4 */
    int f5c8;   /* 0x5C8 */
    int f5cc;   /* 0x5CC */
    int f5d0;   /* 0x5D0 */
    int f5d4;   /* 0x5D4 */
    float f5d8; /* 0x5D8 */
    int f5dc;   /* 0x5DC */
} Settings_82500A58;

typedef union Color_82500A58 {
    __vector4 v;

    struct {
        float x;
        float y;
        float z;
        unsigned int w;
    } s;
} Color_82500A58;

extern void *memset(void *dst, int value, unsigned int size);
extern char lbl_831C2240[];
extern char lbl_831C2628[];
extern char lbl_831C2A10[];
extern void *lbl_83265988;

extern void fn_825010E8(Player_82500A58 *p, char *msg);
extern void *fn_828EB518(unsigned int index);
extern void fn_82A81B88(int a, int b, void *c, Range_82500A58 *d);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82F51A50(void *mem, int flags);
extern void fn_82F51EF0(void *renderer, unsigned char flag);
extern void fn_82F50D88(void *renderer, float r, float g, float b, __vector4 color, int flags);

static __forceinline void *Resolve(unsigned int index)
{
    if (index == 0xFF)
        return lbl_83265988;
    return fn_828EB518(index);
}

int fn_82500A58(Player_82500A58 *p, Settings_82500A58 *b)
{
    Range_82500A58 *s = &p->range;
    void *found;
    void *mem;
    void *renderer;
    Color_82500A58 color;

    p->ffc = b->f5d8;
    s->a = 0;
    s->b = 0;
    s->c = 0;
    s->d = 0;
    if (b->fd4 == 0) {
        switch (b->mode) {
        case 0:
            fn_825010E8(p, lbl_831C2A10);
            break;
        case 2:
            fn_825010E8(p, lbl_831C2628);
            break;
        case 3:
            if (b->f5dc >= 0) {
                found = Resolve(b->f5dc);
            } else {
                found = 0;
            }
            if (found != 0) {
                p->index = b->f5dc;
                p->ready = 1;
                break;
            }
            /* fall through */
        case 4:
            fn_82A81B88(3, 1, p->buffer, s);
            p->hasRange = 1;
            p->ready = 1;
            break;
        default:
            fn_825010E8(p, lbl_831C2240);
            break;
        }
    }
    p->mode = b->mode;
    p->ff8 = b->f5d4 != 0;
    p->fec = b->f5c0;
    mem = fn_8265C9E0(8);
    if (mem != 0) {
        renderer = fn_82F51A50(mem, 0);
    } else {
        renderer = 0;
    }
    p->renderer = renderer;
    fn_82F51EF0(renderer, b->f5c4 != 0);
    color.s.x = b->f5c8 != 0 ? 1.0f : 0.0f;
    color.s.y = 1.0f;
    color.s.z = b->f5d0 != 0 ? 1.0f : 0.0f;
    memset(&color.s.w, 0, sizeof(color.s.w));
    fn_82F50D88(p->renderer, 1.0f, 1.0f, 1.0f, color.v, 0);
    p->started = 1;
    return 1;
}
