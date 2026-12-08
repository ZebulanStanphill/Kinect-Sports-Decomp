typedef struct Source_8259E8C0 {
    int id;

    struct {
        int type;
        int selector;
        unsigned short group;
        unsigned short slot;
        int flags;
        char padding[8];
    } entries[20]; /* 0x04 */
} Source_8259E8C0;

typedef struct Group_8259E8C0 {
    char pad00[0x20];
    unsigned int count;
    char pad24[8];
} Group_8259E8C0;

typedef struct Slot_8259E8C0 {
    unsigned int flags;
    char pad04[0x14];
} Slot_8259E8C0;

typedef struct State_8259E8C0 {
    char pad00[0x18];
    unsigned __int64 changed;
    char pad20[0x480 - 0x20];
    Slot_8259E8C0 slots[32]; /* 0x480 */
} State_8259E8C0;

typedef struct Output_8259E8C0 {
    int reserved;
    char *table;
} Output_8259E8C0;

extern const unsigned char lbl_8326F48C[];
extern const unsigned char lbl_8326F758[];
extern const unsigned char lbl_8326F7E8[];
extern void fn_82543BE0(State_8259E8C0 **, int, const void *, int);
extern void fn_82543C70(State_8259E8C0 **, int, const void *, int);
extern void fn_8263CBB0(State_8259E8C0 *, int, void *, unsigned __int64);

void fn_8259E8C0(Output_8259E8C0 *out, State_8259E8C0 **statePtr, int index, const Source_8259E8C0 *source,
                 const Group_8259E8C0 *groups, const unsigned int *offsets)
{
    State_8259E8C0 *state = *statePtr;
    int id = source->id;
    const unsigned char *table1 = lbl_8326F7E8;
    const unsigned char *table3 = lbl_8326F48C;
    const unsigned char *table2 = lbl_8326F758;
    int i;

    for (i = 0; i < 20; ++i) {
        switch (source->entries[i].type) {
        case 3:
            fn_82543C70(statePtr, table3[source->entries[i].selector], &source->entries[i].group, 1);
            break;
        case 2:
            fn_82543BE0(statePtr, table2[source->entries[i].selector * 5 + id], &source->entries[i].group, 1);
            break;
        case 1: {
            unsigned int group = source->entries[i].group;
            int selector = source->entries[i].selector;
            unsigned int slot;
            unsigned int offset = 0;
            unsigned __int64 changed;
            Slot_8259E8C0 *entry;
            char *record;
            switch (selector) {
            case 7:
                offset = offsets[1];
                break;
            case 8:
                offset = offsets[2];
                break;
            case 9:
                offset = offsets[3];
                break;
            case 10:
                offset = offsets[4];
                break;
            case 12:
                offset = offsets[0];
                break;
            }
            offset = offset < groups[group].count ? offset : 0;
            record = out->table + 0x2100 + ((index * 18 + group) * 16 + offset) * 0x34;
            slot = source->entries[i].slot;
            if (slot == 0xffff) {
                slot = table1[selector * 5 + id];
            }
            changed = 0x8000000000000000ULL >> (slot + 32);
            fn_8263CBB0(state, slot, record, changed);
            entry = &state->slots[slot];
            entry->flags = (entry->flags & ~0x3800U) | ((~source->entries[i].flags & 1U) << 11);
            state->changed |= changed;
            entry->flags = (entry->flags & ~0x1c000U) | ((~source->entries[i].flags & 2U) << 13);
            state->changed |= changed;
            break;
        }
        }
    }
}
