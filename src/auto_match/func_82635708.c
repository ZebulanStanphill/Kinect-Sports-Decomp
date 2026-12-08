typedef struct Register_82635708 {
    unsigned int words[4];
} Register_82635708;

typedef struct Bank_82635708 {
    Register_82635708 registers[0x130];
    unsigned char pad1300[0x10b8];
    unsigned int dirty[8]; /* 0x23b8 */
} Bank_82635708;

typedef struct State_82635708 {
    unsigned char pad0000[0x170];
    Bank_82635708 previous;
    unsigned char pad2548[0x2f8];
    Bank_82635708 next; /* 0x2840 */
    unsigned char pad4c18[0x1a4];
    int result; /* 0x4dbc */
    unsigned char pad4dc0[0x1c];
    unsigned int ready; /* 0x4ddc */
    unsigned int firstSlot;
    unsigned char slots[12];
} State_82635708;

extern void fn_82637300(void *, unsigned int, int *);
extern int memcmp(const void *, const void *, unsigned int);

static __forceinline int IsDirty(const Bank_82635708 *bank, unsigned int index)
{
    if (bank->dirty[index >> 5] & (1u << (index & 31)))
        return 1;
    return 0;
}

static __forceinline unsigned int LoadGroup(const Bank_82635708 *bank, unsigned int first,
                                            Register_82635708 *values)
{
    unsigned int flags = 0;
    unsigned int i = 0;
    unsigned int count = 4;
    const Register_82635708 *reg = &bank->registers[0x30 + first];
    do {
        unsigned int index = first + i;
        if (IsDirty(bank, index)) {
            flags |= 1u << i;
            *values = *reg;
        }
        ++i;
        ++reg;
        ++values;
    } while (--count);
    return flags;
}

void fn_82635708(State_82635708 *state)
{
    Register_82635708 previous[4];
    Register_82635708 next[4];
    unsigned int firstSlot = 64;
    unsigned int i;

    for (i = 0; i < 64; ++i) {
        unsigned int slot = 63 - i;
        unsigned int previousFlags = LoadGroup(&state->previous, slot * 4, previous);
        unsigned int nextFlags = LoadGroup(&state->next, slot * 4, next);
        if ((nextFlags | previousFlags) != 0) {
            unsigned int common = nextFlags & previousFlags;
            unsigned int j;
            if (common != 0) {
                for (j = 0; j < 4; ++j) {
                    if ((common & (1u << j)) != 0 && memcmp(&previous[j], &next[j], sizeof(previous[j])) != 0)
                        break;
                }
            }
            if ((nextFlags & ~previousFlags) != 0)
                break;
            firstSlot = slot;
        }
    }
    state->firstSlot = firstSlot;
    state->ready = 1;
    fn_82637300(state->slots, 64 - firstSlot, &state->result);
}
