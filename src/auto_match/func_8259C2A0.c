typedef void (*Callback_8259C2A0)(void *event, unsigned int arg, void *data);

typedef struct Entry_8259C2A0 {
    int occupied;
    int current;
    unsigned int id;
    int mode;
    Callback_8259C2A0 callbacks[64];
    unsigned int userData[64];
    int pending;
} Entry_8259C2A0;

typedef struct Registry_8259C2A0 {
    int status;
    Entry_8259C2A0 entries[8];
    int initialized;
} Registry_8259C2A0;

typedef struct State_8259C2A0 {
    int mode;
    char padding[0x644];
    char config[0x1c];
    unsigned int id;
    int active;
    int options;
    unsigned __int64 pending;
    int *entryPending;
} State_8259C2A0;

extern Registry_8259C2A0 lbl_83281158;
extern State_8259C2A0 lbl_83265A58;
extern void fn_82521DC8(void *event, unsigned int arg, void *data);
extern void fn_82521468(int state);
extern void XMemSet(void *dest, int value, unsigned int size);

static __forceinline void Register(Entry_8259C2A0 *entries, int index, Callback_8259C2A0 callback,
                                   unsigned int data)
{
    int slot;
    int base = index * 133;
    if (callback) {
        for (slot = 0; slot < 64; ++slot) {
            if (*(Callback_8259C2A0 *)((char *)entries + 0x10 + (base + slot) * 4) == 0) {
                *(Callback_8259C2A0 *)((char *)entries + 0x10 + (base + slot) * 4) = callback;
                *(unsigned int *)((char *)entries + 0x110 + (base + slot) * 4) = data;
                break;
            }
        }
    }
}

void fn_8259C2A0(unsigned int id, int mode, unsigned int data)
{
    int index;
    Entry_8259C2A0 *entries = lbl_83281158.entries;
    for (index = 0; index < 8; ++index) {
        if (entries[index].id == id) {
            Register(entries, index, fn_82521DC8, data);
            return;
        }
    }

    for (index = 0; index < 8; ++index) {
        if (!entries[index].occupied) {
            entries[index].occupied = 1;
            break;
        }
    }
    if (index == 8)
        return;

    entries[index].pending = 0;
    entries[index].id = id;
    entries[index].mode = mode;
    Register(entries, index, fn_82521DC8, data);
    if (!lbl_83281158.initialized) {
        entries[index].current = 1;
        lbl_83281158.initialized = 1;
        lbl_83281158.status = 0;
        lbl_83265A58.id = id;
        lbl_83265A58.active = 1;
        lbl_83265A58.options = mode ? 0x200 : 0;
        lbl_83265A58.pending = 0;
        lbl_83265A58.entryPending = &entries[index].pending;
        XMemSet(lbl_83265A58.config, 0, sizeof(lbl_83265A58.config));
        if (lbl_83265A58.mode != 4)
            fn_82521468(4);
    }
}
