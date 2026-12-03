unsigned int strlen(const char *s);
char *strcpy(char *dst, const char *src);

typedef struct Source_82820068 {
    char *name;
    int pad4[2];
    int fieldC;
    unsigned int flags;
    int field14;
    void *allocator;
} Source_82820068;

typedef struct Owner_82820068 {
    char pad0[0x24];
    int field24;
} Owner_82820068;

typedef struct Entry_82820068 {
    char *name;
    int field4;
    int field8;
    int fieldC;
    unsigned int flags;
    int field14;
    int field18;
    char *nameEnd;
    Owner_82820068 *owner;
    int pad24[6];
    int field3C;
} Entry_82820068;

extern Entry_82820068 *fn_828145E8(void *allocator, unsigned int size);
extern void fn_82823F50(void);

int fn_82820068(Source_82820068 *src, int extra, Owner_82820068 *owner, Entry_82820068 **out)
{
    Entry_82820068 *entry;
    unsigned int len;

    *out = 0;
    len = strlen(src->name) + 1;
    entry = fn_828145E8(src->allocator, len + extra + 0x7b);
    if (entry == 0) {
        return 1;
    }
    src->flags |= 0x4000;
    entry->owner = owner;
    entry->field3C = 0;
    fn_82823F50();
    entry->field4 = 0;
    entry->name = (char *)(entry + 1);
    entry->field8 = 0;
    entry->fieldC = src->fieldC;
    entry->flags = src->flags;
    entry->field14 = src->field14;
    entry->field18 = owner->field24;
    strcpy(entry->name, src->name);
    entry->nameEnd = entry->name + len + 1;
    *out = entry;
    return 0;
}
