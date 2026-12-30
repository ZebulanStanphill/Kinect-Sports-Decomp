typedef struct Entry3_82A9C190 {
    unsigned char pad00[0x110];
    const char *text; /* 0x110 */
} Entry3_82A9C190;

typedef struct Entry2_82A9C190 {
    int nameOff; /* 0x00 */
    int valOff;  /* 0x04 */
} Entry2_82A9C190;

typedef struct Entry1_82A9C190 {
    char a[0x20]; /* 0x00 */
    char b[0x08]; /* 0x20 */
} Entry1_82A9C190;

typedef struct List_82A9C190 {
    int data;
    unsigned int count;
} List_82A9C190;

typedef struct ShaderCtx_82A9C190 {
    unsigned int pad00;     /* 0x00 */
    List_82A9C190 list04;   /* 0x04 */
    unsigned int pad0c[5];  /* 0x0c..0x1f */
    List_82A9C190 list20;   /* 0x20 */
    unsigned int pad28;     /* 0x28 */
    const char *strTable;   /* 0x2c */
    unsigned int pad30[2];  /* 0x30..0x37 */
    List_82A9C190 list38;   /* 0x38 */
    unsigned int pad40[20]; /* 0x40..0x8f */
    int hr;                 /* 0x90 */
    unsigned int pad94[3];  /* 0x94..0x9f */
    unsigned int magic;     /* 0xa0 */
    unsigned int hashHi;    /* 0xa4 */
    unsigned int hashLo;    /* 0xa8 */
} ShaderCtx_82A9C190;

extern const char lbl_82196582[];

static __forceinline const char *GetName_82A9C190(ShaderCtx_82A9C190 *ctx, int offset)
{
    if (offset == -1) {
        return lbl_82196582;
    }
    return ctx->strTable + offset;
}

static __forceinline Entry1_82A9C190 *Begin1(List_82A9C190 *l)
{
    return (Entry1_82A9C190 *)l->data;
}

static __forceinline Entry1_82A9C190 *End1(List_82A9C190 *l)
{
    return (Entry1_82A9C190 *)l->data + l->count;
}

static __forceinline Entry2_82A9C190 *Begin2(List_82A9C190 *l)
{
    return (Entry2_82A9C190 *)l->data;
}

static __forceinline Entry2_82A9C190 *End2(List_82A9C190 *l)
{
    return (Entry2_82A9C190 *)l->data + l->count;
}

static __forceinline Entry3_82A9C190 *Begin3(List_82A9C190 *l)
{
    return (Entry3_82A9C190 *)l->data;
}

static __forceinline Entry3_82A9C190 *End3(List_82A9C190 *l)
{
    return (Entry3_82A9C190 *)l->data + l->count;
}

static __forceinline unsigned __int64 HashByte_82A9C190(unsigned __int64 h, unsigned char c)
{
    return (h * 0xb319f4f3ULL + (h >> 19) + c) ^ (h >> 47);
}

static __forceinline void HashStr_82A9C190(unsigned __int64 *hp, const char *s)
{
    if (s != 0) {
        while (*s != 0) {
            *hp = HashByte_82A9C190(*hp, (unsigned char)*s);
            s++;
        }
    }
}

void fn_82A9C190(ShaderCtx_82A9C190 *ctx, const char *extraStr, unsigned int extraVal)
{
    unsigned __int64 h;

    ctx->magic = 0x4e4a0000;
    if (ctx->hr < 0) {
        h = 0;
        ctx->hashHi = 0;
    } else {
        Entry1_82A9C190 *p1;
        Entry2_82A9C190 *p2;
        Entry3_82A9C190 *p3;

        h = 1;
        for (p1 = Begin1(&ctx->list38); p1 < End1(&ctx->list38); p1++) {
            HashStr_82A9C190(&h, p1->a);
            HashStr_82A9C190(&h, p1->b);
        }
        for (p2 = Begin2(&ctx->list20); p2 < End2(&ctx->list20); p2++) {
            HashStr_82A9C190(&h, GetName_82A9C190(ctx, p2->nameOff));
            HashStr_82A9C190(&h, GetName_82A9C190(ctx, p2->valOff));
        }
        for (p3 = Begin3(&ctx->list04); p3 < End3(&ctx->list04); p3++) {
            const char *s = p3->text;
            if (s != 0) {
                char c;
                while ((c = *s) != 0) {
                    if (c != ' ' && c != '\n' && c != '\r' && c != '\t') {
                        h = HashByte_82A9C190(h, (unsigned char)c);
                    }
                    s++;
                }
            }
        }
        if (extraStr != 0) {
            HashStr_82A9C190(&h, extraStr);
            h = HashByte_82A9C190(h, (unsigned char)(extraVal & 0xff));
            h = HashByte_82A9C190(h, (unsigned char)((extraVal >> 8) & 0xff));
            h = HashByte_82A9C190(h, (unsigned char)((extraVal >> 16) & 0xff));
            h = HashByte_82A9C190(h, (unsigned char)(extraVal >> 24));
        }
        ctx->hashHi = (unsigned int)(h >> 32);
    }
    ctx->hashLo = (unsigned int)h;
}
