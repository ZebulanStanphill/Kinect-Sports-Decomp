typedef struct Fixup_82821F28 {
    unsigned int target;
    unsigned int source;
    unsigned int count;
} Fixup_82821F28;

#pragma pack(push, 1)

typedef struct Section_82821F28 {
    unsigned int name;
    unsigned int base;
    unsigned int size;
    unsigned char kind;
    unsigned char flags;
} Section_82821F28;

#pragma pack(pop)

typedef struct Table_82821F28 {
    char pad0[0x44];
    Section_82821F28 *sections; /* 1-based section index */
} Table_82821F28;

extern unsigned char fn_8281FDF0(Table_82821F28 *table, const char *name);
extern unsigned int fn_8281FE80(Table_82821F28 *table, unsigned int index);

void fn_82821F28(Table_82821F28 *table, Fixup_82821F28 *fixups, unsigned int count, unsigned int *offsets)
{
    Table_82821F28 *self = table;
    unsigned char instance;
    unsigned int f;
    unsigned int i;
    unsigned int target;
    unsigned int source;
    unsigned int base;
    unsigned int add;
    unsigned int targetSize;
    unsigned int sourceSize;
    unsigned int off;

    instance = fn_8281FDF0(self, ".instance");
    for (f = 0; f < count; f++, fixups++) {
        source = fixups->source;
        if (self->sections[source - 1].kind != instance) {
            target = fixups->target;
            base = fn_8281FE80(self, target);
            add = fn_8281FE80(self, source);
            targetSize = self->sections[target - 1].size;
            sourceSize = self->sections[source - 1].size;
            for (i = 0; i < fixups->count; i++, offsets++) {
                off = *offsets;
                if (off < targetSize && *(unsigned int *)(base + off) < sourceSize) {
                    *(unsigned int *)(base + off) += add;
                }
            }
        } else {
            offsets += fixups->count;
        }
    }
}
