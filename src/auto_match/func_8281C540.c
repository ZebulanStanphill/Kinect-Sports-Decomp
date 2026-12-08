typedef struct Entry_8281C540 {
    void *value;
    int pad[4];
} Entry_8281C540;

typedef struct Owner_8281C540 {
    char pad0[0x58];
    Entry_8281C540 entries[2];  // 0x58
} Owner_8281C540;

typedef struct Context_8281C540 {
    char pad0[0x1c];
    Owner_8281C540 *owner;      // 0x1c
} Context_8281C540;

typedef struct Iter_8281C540 {
    char pad0[0xc];
    Context_8281C540 *ctx;      // 0x0c
    int f10;                    // 0x10
    char pad14[0xc];
    Entry_8281C540 *cur;        // 0x20
    void *value;                // 0x24
} Iter_8281C540;

int fn_8281C540(Iter_8281C540 *it)
{
    Entry_8281C540 *e = it->cur;

    if (e != 0) {
        if (it->value != 0)
            return 1;
        e++;
        it->cur = e;
        if (e - it->ctx->owner->entries >= 2)
            return 0;
    } else {
        e = it->ctx->owner->entries;
        it->cur = e;
    }
    {
        void *v = e->value;
        it->f10 = 0;
        it->value = v;
    }
    return 1;
}
