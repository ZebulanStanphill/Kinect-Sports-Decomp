typedef struct Entry_829A4CA8 {
    char pad0[4];
    unsigned int type;
    unsigned int index;
    unsigned int count;
    char pad10[0x5f];
    unsigned char kind;
} Entry_829A4CA8;

typedef struct TypeInfo_829A4CA8 {
    char pad0[4];
    unsigned int flags;
} TypeInfo_829A4CA8;

typedef struct Compiler_829A4CA8 {
    char pad0[0x10];
    TypeInfo_829A4CA8 **typeInfo;
    Entry_829A4CA8 **entries;
    char pad18[0x64];
    unsigned int typeC;
    unsigned int typeA;
    char pad84[4];
    unsigned int typeB;
    char pad8c[0x3e];
    unsigned short version;
} Compiler_829A4CA8;

typedef struct Decl_829A4CA8 {
    unsigned int header;
    unsigned int size;
    unsigned int *items;
} Decl_829A4CA8;

int fn_829A4CA8(Compiler_829A4CA8 *self, Decl_829A4CA8 *a, Decl_829A4CA8 *b)
{
    unsigned int used[18];
    unsigned int limit[18];
    unsigned int strideA;
    unsigned int strideB;
    unsigned int countA;
    unsigned int total;
    unsigned int overflowA;
    unsigned int overflowB;
    unsigned int i;
    unsigned int j;
    unsigned int type;
    unsigned int slot;
    unsigned int flags;
    Entry_829A4CA8 *entry;
    Entry_829A4CA8 *other;
    TypeInfo_829A4CA8 *info;

    if (a == 0) {
        return 1;
    }
    if ((a->header & 0xfff00000) == 0) {
        return 0;
    }
    strideA = a->header & 0xfffff;
    used[self->typeA] = 0;
    used[self->typeB] = 0;
    countA = a->size / strideA;
    limit[self->typeA] = 2;
    limit[self->typeB] = 5;
    used[self->typeC] = 0;
    limit[self->typeC] = 3;
    strideB = b->header & 0xfffff;
    total = b->size / strideB + countA;
    overflowA = 0;
    overflowB = 0;
    for (i = 0; i < total; i++) {
        if (i < countA) {
            entry = self->entries[a->items[i * strideA]];
        } else {
            entry = self->entries[b->items[(i - countA) * strideB]];
        }
        type = entry->type;
        info = self->typeInfo[type];
        for (j = 0; j < i; j++) {
            if (j < countA) {
                other = self->entries[a->items[j * strideA]];
            } else {
                other = self->entries[b->items[(j - countA) * strideB]];
            }
            if (type == other->type && entry->index == other->index && entry->count == other->count) {
                break;
            }
        }
        if (j != i) {
            continue;
        }
        if (type == self->typeB && entry->count > 1) {
            if (++overflowA > 3) {
                return 1;
            }
        }
        if (type == self->typeA) {
            slot = self->typeA;
            if (entry->kind == 3) {
                if (self->version == 0x101) {
                    if (++overflowA > 3) {
                        return 1;
                    }
                }
                slot = self->typeB;
            }
        } else {
            flags = info->flags;
            if (flags & 0x80) {
                return 0;
            }
            if (flags & 0x200) {
                if (++overflowB > 3) {
                    return 1;
                }
                continue;
            }
            slot = entry->type;
        }
        if (++used[slot] > limit[slot]) {
            return 1;
        }
    }
    return 0;
}
