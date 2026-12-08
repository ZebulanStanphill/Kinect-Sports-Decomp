typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float value[4];
} __vector4;

typedef struct Entry_8307DF10 {
    __vector4 vectors[3]; /* 0x00 */
    char pad30[0x10];
    const __vector4 *source; /* 0x40 */
    char pad44[0xc];
    unsigned short id; /* 0x50 */
    char pad52[2];
    unsigned int firstState;  /* 0x54 */
    unsigned int secondState; /* 0x58 */
} Entry_8307DF10;

typedef struct Owner_8307DF10 {
    unsigned int count;
    unsigned int flags;
    Entry_8307DF10 *entries;
} Owner_8307DF10;

extern unsigned long _byteswap_ulong(unsigned long);

long fn_8307DF10(Owner_8307DF10 *self)
{
    unsigned int i;
    if (!(self->flags & 0x20000)) {
        unsigned int count = self->count;
        unsigned int activeId = _byteswap_ulong(*(const unsigned long *)0x7fea1818) ^ 0x200;
        if (count) {
            Entry_8307DF10 *entries = self->entries;
            i = 0;
            do {
                if (entries[i].id == activeId)
                    return 0;
            } while (++i < self->count);
        }
        i = 0;
        if (count) {
            do {
                Entry_8307DF10 *entry = &self->entries[i];
                __vector4 *second = &entry->vectors[1];
                const __vector4 *source = entry->source;
                __vector4 v1 = source[1];
                __vector4 v2 = source[2];
                __vector4 v0 = source[0];
                unsigned int mode;
                unsigned int word;

                entry->vectors[0] = v0;
                word = *(unsigned int *)&entry->vectors[0];
                *second = v1;
                entry->vectors[2] = v2;
                mode = (word >> 20) & 3;
                if (!(mode & 1)) {
                    ((unsigned int *)second)[1] = 0;
                    *(unsigned int *)&entry->vectors[0] = word & ~0xfffU;
                    self->entries[i].firstState = 0;
                }
                if (!(mode & 2)) {
                    unsigned int *firstWords = (unsigned int *)&entry->vectors[0];
                    unsigned int other = firstWords[1];
                    ((unsigned int *)second)[2] = 0;
                    firstWords[1] = other & ~0xfffU;
                    self->entries[i].secondState = 0;
                }
                if (!mode)
                    *(unsigned int *)second &= 0x7fffffff;
            } while (++i < self->count);
        }
        self->flags |= 0x20000;
    }
    return 1;
}
