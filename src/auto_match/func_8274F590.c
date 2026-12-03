typedef struct Movie_8274F590 {
    char pad0[0xa0];
    char dropShadowProto[4]; /* 0xa0 */
    char glowProto[4];       /* 0xa4 */
    char blurProto[4];       /* 0xa8 */
    char padAC[0x29c - 0xac];
    void *heap; /* 0x29c */
} Movie_8274F590;

typedef struct Owner_8274F590 {
    char pad0[0x78];
    Movie_8274F590 *movie; /* 0x78 */
} Owner_8274F590;

typedef struct Filter_8274F590 {
    unsigned char b0, b1, b2, b3;
    unsigned short h0, h1;
    unsigned int w;
} Filter_8274F590;

typedef struct Object_8274F590 {
    char pad0[0x30];
    Filter_8274F590 filter; /* 0x30 */
} Object_8274F590;

typedef struct Call_8274F590 {
    int pad0;
    void *result;  /* 0x4 */
    char *thisPtr; /* 0x8 */
    char padC[0x18 - 0xc];
    Owner_8274F590 *owner; /* 0x18 */
} Call_8274F590;

extern unsigned char fn_82695468(void *, int);
extern void fn_826954C0(void *, const char *, int, int);
extern Object_8274F590 *fn_826B32D0(Owner_8274F590 *owner, void *heap, void *proto, int flags, int index);
extern void fn_82696BC8(void *result, void *object);
extern void fn_826824B0(void *);

void fn_8274F590(Call_8274F590 *call)
{
    Object_8274F590 *src;
    Object_8274F590 *dst;
    Movie_8274F590 *movie;

    if (!fn_82695468(call, 0x26)) {
        fn_826954C0(call, "DropShadowFilter", 0, 0);
    } else {
        src = call->thisPtr != 0 ? (Object_8274F590 *)(call->thisPtr - 0x10) : 0;
        if (src != 0) {
            Filter_8274F590 *df;
            Filter_8274F590 *sf;
            movie = call->owner->movie;
            dst = fn_826B32D0(call->owner, movie->heap, movie->dropShadowProto, 0, -1);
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
