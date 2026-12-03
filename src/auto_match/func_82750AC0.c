typedef struct Movie_82750AC0 {
    char pad0[0xa0];
    char dropShadowProto[4]; /* 0xa0 */
    char glowProto[4];       /* 0xa4 */
    char blurProto[4];       /* 0xa8 */
    char padAC[0x29c - 0xac];
    void *heap; /* 0x29c */
} Movie_82750AC0;

typedef struct Owner_82750AC0 {
    char pad0[0x78];
    Movie_82750AC0 *movie; /* 0x78 */
} Owner_82750AC0;

typedef struct Filter_82750AC0 {
    unsigned char b0, b1, b2, b3;
    unsigned short h0, h1;
    unsigned int w;
} Filter_82750AC0;

typedef struct Object_82750AC0 {
    char pad0[0x30];
    Filter_82750AC0 filter; /* 0x30 */
} Object_82750AC0;

typedef struct Call_82750AC0 {
    int pad0;
    void *result;  /* 0x4 */
    char *thisPtr; /* 0x8 */
    char padC[0x18 - 0xc];
    Owner_82750AC0 *owner; /* 0x18 */
} Call_82750AC0;

extern unsigned char fn_82695468(void *, int);
extern void fn_826954C0(void *, const char *, int, int);
extern Object_82750AC0 *fn_826B32D0(Owner_82750AC0 *owner, void *heap, void *proto, int flags, int index);
extern void fn_82696BC8(void *result, void *object);
extern void fn_826824B0(void *);

void fn_82750AC0(Call_82750AC0 *call)
{
    Object_82750AC0 *src;
    Object_82750AC0 *dst;
    Movie_82750AC0 *movie;

    if (!fn_82695468(call, 0x27)) {
        fn_826954C0(call, "GlowFilter", 0, 0);
    } else {
        src = call->thisPtr != 0 ? (Object_82750AC0 *)(call->thisPtr - 0x10) : 0;
        if (src != 0) {
            Filter_82750AC0 *df;
            Filter_82750AC0 *sf;
            movie = call->owner->movie;
            dst = fn_826B32D0(call->owner, movie->heap, movie->glowProto, 0, -1);
            df = &dst->filter;
            sf = &src->filter;
            df->b0 = sf->b0;
            df->b1 = sf->b1;
            df->b2 = sf->b2;
            df->b3 = sf->b3;
            df->h0 = sf->h0;
            df->h1 = sf->h1;
            df->w = sf->w;
            fn_82696BC8(call->result, dst);
            if (dst != 0) {
                fn_826824B0(dst);
            }
        }
    }
}
