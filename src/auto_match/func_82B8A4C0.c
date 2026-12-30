typedef struct Def_82B8A4C0 Def_82B8A4C0;

typedef struct Use_82B8A4C0 {
    unsigned int pad28 : 4;
    unsigned int count : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unk4;
    struct Use_82B8A4C0 *next; /* 0x08 */
    Def_82B8A4C0 *def;         /* 0x0c */
    Def_82B8A4C0 *owner;       /* 0x10 */
} Use_82B8A4C0;

struct Def_82B8A4C0 {
    int unk0;
    Use_82B8A4C0 *uses; /* 0x04 */
};

extern unsigned int _CountLeadingZeros(unsigned int value);
extern Use_82B8A4C0 *fn_82AD17B0(void *ctx, Def_82B8A4C0 *def);
extern void fn_82B894C8(void *ctx, void *p2, void *p3, Use_82B8A4C0 *use);
extern void fn_82ABE5F8(void *ctx, Use_82B8A4C0 *use, int size, int tag);

static __forceinline int NotNull_82B8A4C0(Use_82B8A4C0 *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int ReadMask_82B8A4C0(Use_82B8A4C0 *use)
{
    unsigned int m = 0;
    unsigned int i;
    for (i = 0; i < use->count; i++) {
        m |= 1u << ((use->swizzle >> (i * 2)) & 3);
    }
    return m;
}

Def_82B8A4C0 *fn_82B8A4C0(void *ctx, void *p2, void *p3, Def_82B8A4C0 *def)
{
    unsigned int mask = 0;
    Use_82B8A4C0 *use;
    Use_82B8A4C0 *newUse;
    Def_82B8A4C0 *newDef;
    Use_82B8A4C0 **link;
    unsigned int swiz;
    unsigned int invSwiz;
    unsigned int idx;

    use = def->uses;
    while (NotNull_82B8A4C0(use)) {
        if (use->owner != 0 && use->count != 0) {
            mask |= ReadMask_82B8A4C0(use);
        }
        use = use->next;
    }

    newUse = fn_82AD17B0(ctx, def);
    newUse->count = (unsigned int)(((0x8da691691448ULL >> mask) >> mask) >> mask);
    swiz = 0;
    invSwiz = 0;
    idx = 0;
    if (mask != 0) {
        unsigned int shift = 0;
        do {
            unsigned int bit = mask & ~(mask - 1);
            unsigned int comp = 31 - _CountLeadingZeros(bit);
            mask -= bit;
            swiz = (swiz & ~(3u << shift)) | (comp << shift);
            invSwiz = (invSwiz & ~(3u << (comp * 2))) | (idx << (comp * 2));
            idx++;
            shift += 2;
        } while (mask != 0);
    }
    newUse->swizzle = swiz;

    fn_82B894C8(ctx, p2, p3, newUse);
    newDef = newUse->def;
    {
        Use_82B8A4C0 **prev = &newDef->uses;
        Use_82B8A4C0 *p;
        for (p = *prev; p != newUse; p = *prev) {
            prev = &p->next;
        }
        *prev = p->next;
    }
    fn_82ABE5F8(ctx, newUse, 0x14, 0x1a);

    link = &def->uses;
    while (NotNull_82B8A4C0(use = *link)) {
        if (use->owner != 0 && use->count != 0 && use->owner != newDef) {
            Use_82B8A4C0 **prev;
            Use_82B8A4C0 *p;
            unsigned int curSwiz = use->swizzle;
            use->swizzle =
                (((invSwiz >> ((curSwiz >> 5) & 6) & 3) << 2 | (invSwiz >> ((curSwiz >> 3) & 6) & 3)) << 2 |
                 (invSwiz >> ((curSwiz >> 1) & 6) & 3))
                    << 2 |
                (invSwiz >> ((curSwiz << 1) & 6) & 3);
            for (prev = &use->def->uses, p = *prev; p != use; p = *prev) {
                prev = &p->next;
            }
            *prev = use->next;
            use->next = newDef->uses;
            newDef->uses = use;
            use->def = newDef;
        }
        if (*link == use) {
            link = &use->next;
        }
    }

    return newDef;
}
