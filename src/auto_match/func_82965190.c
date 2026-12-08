typedef struct Entry_82965190 {
    unsigned int key;
    int a;
    int b;
} Entry_82965190;

typedef struct Table_82965190 {
    char pad[0x58];
    Entry_82965190 *entries;
} Table_82965190;

typedef struct Ctx_82965190 {
    char pad[0xbc];
    Table_82965190 *table;
} Ctx_82965190;

int fn_82965190(int i, int j, Ctx_82965190 *ctx)
{
    Entry_82965190 *e = ctx->table->entries;
    unsigned int x = e[i].key;
    unsigned int y = e[j].key;
    if (y < x) {
        return -1;
    }
    return x < y;
}
