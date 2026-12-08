typedef struct StringTable_825A1048 {
    unsigned int pad0;
    unsigned int count;  // 0x04
} StringTable_825A1048;

typedef struct StringBank_825A1048 {
    StringTable_825A1048 *table;  // 0x00
    unsigned char *entries;       // 0x04
    unsigned short *strings;      // 0x08
    unsigned int busy;            // 0x0c
    unsigned int reserved;        // 0x10
} StringBank_825A1048;

typedef struct Header_825A1048 {
    char pad0[0xc];
    int tableOffset;  // 0x0c
} Header_825A1048;

typedef struct Alias_825A1048 {
    const char *name;     // 0x00
    unsigned short hash;  // 0x04
    unsigned short id;    // 0x06
} Alias_825A1048;

typedef struct Localizer_825A1048 {
    Header_825A1048 *data;     // 0x00
    Alias_825A1048 *aliases;   // 0x04
    unsigned short aliasCount; // 0x08
} Localizer_825A1048;

extern unsigned short fn_82818440(const char *name);
extern unsigned short *fn_8262E510(StringBank_825A1048 *bank, int id);
extern int fn_82F64988(unsigned short *dst, unsigned int size, const unsigned short *src);
extern int fn_825A1198(void);
extern int fn_82F66F28(unsigned short *dst, unsigned int size);

static __forceinline int CompareNames(const char *left, const char *right)
{
    const unsigned char *l = (const unsigned char *)left;
    const unsigned char *r = (const unsigned char *)right;

    unsigned int c1 = *l;
    unsigned int c2 = *r;

    while (c1 == c2) {
        l++;
        r++;
        if (c1 == 0) {
            return 0;
        }
        c1 = *l;
        c2 = *r;
    }
    return c1 - c2;
}

int fn_825A1048(Localizer_825A1048 *self, const char *name, unsigned short *dst, unsigned int size,
                int upper)
{
    StringBank_825A1048 bank;
    unsigned short id;
    int i;
    unsigned short *text;
    int flag;



    bank.busy = 0;
    bank.reserved = 0;
    bank.table = (StringTable_825A1048 *)((char *)self->data + self->data->tableOffset);
    bank.entries = (unsigned char *)bank.table + 8;
    bank.strings = (unsigned short *)(bank.entries + (bank.table->count + 1) * 6);
    id = fn_82818440(name);
    for (i = 0; i < self->aliasCount; i++) {
        if (id == self->aliases[i].hash && CompareNames(name, self->aliases[i].name) == 0) {
            id = self->aliases[i].id;
            break;
        }
    }
    text = fn_8262E510(&bank, id);
    flag = *text == 0 || (int)id == -1;
    if (flag) {
        *dst = 0;
        return 0;
    }
    fn_82F64988(dst, size, text);
    if (upper != 0 && fn_825A1198() != 0) {
        fn_82F66F28(dst, size);
    }
    return 1;
}
