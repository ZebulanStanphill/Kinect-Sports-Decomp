typedef struct Rec_82D3DF08 {
    const char *name;
    unsigned int time;
    int pad;
} Rec_82D3DF08;

typedef struct Prof_82D3DF08 {
    int unk0;
    Rec_82D3DF08 *cur;
    int unk8;
    Rec_82D3DF08 *end;
} Prof_82D3DF08;

typedef struct Param3_82D3DF08 {
    int unk0;
    int unk4;
    int value8;
} Param3_82D3DF08;

struct Item_82D3DF08;
struct Param2_82D3DF08;
struct Owner_82D3DF08;

typedef struct Ctx_82D3DF08 {
    struct Item_82D3DF08 *item;
    int index;
    int value;
    Param3_82D3DF08 *p3;
} Ctx_82D3DF08;

typedef struct ItemVt_82D3DF08 {
    void *slots[9];
    void (*Process)(struct Item_82D3DF08 *self, struct Param2_82D3DF08 *p2, Ctx_82D3DF08 *ctx, void *arg);
} ItemVt_82D3DF08;

typedef struct Item_82D3DF08 {
    ItemVt_82D3DF08 *vt;
} Item_82D3DF08;

typedef struct Entry_82D3DF08 {
    Item_82D3DF08 *item;
    int unk4;
    int unk8;
    int unkC;
} Entry_82D3DF08;

struct Filter_82D3DF08;

typedef struct FilterVt_82D3DF08 {
    char *(*Test)(char *out, struct Filter_82D3DF08 *self, struct Param2_82D3DF08 *p2,
                  struct Owner_82D3DF08 *o, void *sub, int i);
} FilterVt_82D3DF08;

typedef struct Filter_82D3DF08 {
    FilterVt_82D3DF08 *vt;
} Filter_82D3DF08;

typedef struct Param2_82D3DF08 {
    int unk[9];
    Filter_82D3DF08 *filter; /* 0x24 */
} Param2_82D3DF08;

typedef struct Owner_82D3DF08 {
    int unk0[4];
    int sub10[2];            /* 0x10 */
    Entry_82D3DF08 *entries; /* 0x18 */
    int count;               /* 0x1c */
    int unk20[12];
    int bits[8]; /* 0x50 */
} Owner_82D3DF08;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);

static __forceinline int enabled_82D3DF08(Owner_82D3DF08 *o, unsigned int idx)
{
    return idx >= 0x100 || (o->bits[idx >> 5] & (1 << (idx & 31))) != 0;
}

void fn_82D3DF08(Owner_82D3DF08 *o, Param2_82D3DF08 *p2, Param3_82D3DF08 *p3, void *arg)
{
    Prof_82D3DF08 *prof;
    Rec_82D3DF08 *rec;
    int i;
    char ok;
    Ctx_82D3DF08 ctx;
    Ctx_82D3DF08 ctx2;

    prof = (Prof_82D3DF08 *)KeTlsGetValue(lbl_8323B4A0);
    rec = prof->cur;
    if (rec < prof->end) {
        rec->name = "TtrcList";
        rec->time = (unsigned int)__mftb();
        prof->cur = rec + 1;
    }

    if (p2->filter == 0) {
        for (i = 0; i < o->count; i++) {
            if (enabled_82D3DF08(o, i)) {
                ctx.item = o->entries[i].item;
                ctx.p3 = p3;
                ctx.value = p3->value8;
                ctx.index = i;
                ctx.item->vt->Process(ctx.item, p2, &ctx, arg);
            }
        }
    } else {
        for (i = 0; i < o->count; i++) {
            if (enabled_82D3DF08(o, i) && *p2->filter->vt->Test(&ok, p2->filter, p2, o, o->sub10, i) != 0) {
                ctx2.item = o->entries[i].item;
                ctx2.p3 = p3;
                ctx2.value = p3->value8;
                ctx2.index = i;
                ctx2.item->vt->Process(ctx2.item, p2, &ctx2, arg);
            }
        }
    }

    prof = (Prof_82D3DF08 *)KeTlsGetValue(lbl_8323B4A0);
    rec = prof->cur;
    if (rec < prof->end) {
        rec->name = "Et";
        rec->time = (unsigned int)__mftb();
        prof->cur = rec + 1;
    }
}
