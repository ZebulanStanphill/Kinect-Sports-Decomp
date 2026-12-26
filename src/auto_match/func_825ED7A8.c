typedef struct __declspec(align(16)) State_825ED7A8 {
    int *target;            /* 0x00 */
    unsigned int pad04;     /* 0x04 */
    unsigned int pad08;     /* 0x08 */
    unsigned int index;     /* 0x0c */
    unsigned int pad10[14]; /* 0x10 */
    int last;               /* 0x48 */
    int pad4c;              /* 0x4c */
} State_825ED7A8;

typedef struct Ctx_825ED7A8 {
    char pad00[0x0c];
    int a;           /* 0x0c */
    int slot;        /* 0x10 */
    int pad14;       /* 0x14 */
    int b;           /* 0x18 */
    int pad1c;       /* 0x1c */
    unsigned int id; /* 0x20 */
} Ctx_825ED7A8;

typedef struct Info_825ED7A8 {
    char pad00[0x74];
    unsigned int id;       /* 0x74 */
    unsigned int flags[2]; /* 0x78 */
    unsigned int filter;   /* 0x80 */
    int pad84;             /* 0x84 */
    int last;              /* 0x88 */
} Info_825ED7A8;

extern int fn_825E74C0(int, int, unsigned int);
extern int fn_82622F28(Ctx_825ED7A8 *, Info_825ED7A8 *, State_825ED7A8 *);
extern int fn_82622F78(Ctx_825ED7A8 *, Info_825ED7A8 *, State_825ED7A8 *);
extern int fn_82623030(Ctx_825ED7A8 *, Info_825ED7A8 *, State_825ED7A8 *);
extern void fn_82638698(int, unsigned int);
extern float lbl_82193C20[];

void fn_825ED7A8(Ctx_825ED7A8 *ctx, Info_825ED7A8 *info, State_825ED7A8 *state)
{
    State_825ED7A8 loc;

    union {
        float value;
        unsigned int bits;
    } fv;

    if (info->filter == 0 || info->filter == state->index + 1) {
        if (ctx->id != info->id || (int)ctx->id == -1) {
            fn_825E74C0(ctx->a, ctx->b, info->id);
            ctx->id = info->id;
        }
        if ((info->flags[ctx->slot] & 0x2000) != 0) {
            fv.value = lbl_82193C20[0x28];
            fn_82638698(*state->target, fv.bits);
        }
        fn_82622F78(ctx, info, state);
        loc = *state;
        loc.last = info->last;
        fn_82622F28(ctx, info, &loc);
        if ((info->flags[ctx->slot] & 0x2000) != 0) {
            fn_82638698(*loc.target, 0);
        }
        fn_82623030(ctx, info, &loc);
    }
}
