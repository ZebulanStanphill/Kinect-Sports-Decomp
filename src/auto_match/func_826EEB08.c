typedef struct Sizes_826EEB08 {
    int pad00;
    int elementSize; /* 0x4 */
} Sizes_826EEB08;

typedef struct Resources_826EEB08 {
    char pad00[0x30];
    unsigned int rows;   /* 0x030 (0x2c8) */
    unsigned int extraA; /* 0x034 (0x2cc) */
    char pad38[0xc];
    unsigned int columnsA; /* 0x044 (0x2dc) */
    unsigned int extraB;   /* 0x048 (0x2e0) */
    char pad4c[8];
    unsigned int columnsB; /* 0x054 (0x2ec) */
    unsigned int extraC;   /* 0x058 (0x2f0) */
    char pad5c[0x14];
    char strings[0x94]; /* 0x070 (0x308) */
    int count;          /* 0x104 (0x39c) */
    int pad108;
    Sizes_826EEB08 *sizes; /* 0x10c (0x3a4) */
} Resources_826EEB08;

typedef struct Context_826EEB08 {
    char pad000[8];
    char listA[0x48];    /* 0x008 */
    char listB[0x64];    /* 0x050 */
    unsigned int groups; /* 0x0b4 */
    unsigned int extra;  /* 0x0b8 */
    char pad0bc[8];
    char cache[0x1d4];            /* 0x0c4 */
    Resources_826EEB08 resources; /* 0x298 */
} Context_826EEB08;

extern unsigned int fn_827898D0(void *strings);
extern unsigned int fn_8277DB90(void *cache);
extern unsigned int fn_82784390(void *list);

static __forceinline unsigned int TablesSize(Resources_826EEB08 *resources)
{
    return (((resources->columnsB + resources->columnsA) * 4 + resources->rows) * 0xc0 + resources->extraC +
            resources->extraB + resources->extraA) *
           sizeof(int);
}

unsigned int fn_826EEB08(Context_826EEB08 *self)
{
    Resources_826EEB08 *resources = &self->resources;
    unsigned int groupsSize = (self->groups * 0xc0 + self->extra) * sizeof(int);
    unsigned int tablesSize = TablesSize(resources);
    unsigned int stringsSize = fn_827898D0(resources->strings);
    unsigned int itemsSize = resources->sizes->elementSize * resources->count;

    return fn_8277DB90(self->cache) + fn_82784390(self->listB) + fn_82784390(self->listA) + itemsSize +
           stringsSize + tablesSize + groupsSize;
}
