typedef struct {
    void *resource;
    unsigned address;
} Binding;

typedef struct {
    char pad[48];
    Binding *bindings;
    unsigned active;
    int reserved;
} Table;

typedef struct {
    char pad[64];
    Table *tables;
} Resources;

typedef struct {
    char pad[72];
    Resources *resources;
} Context;

typedef struct {
    unsigned header[2], index, offset, size, mode, format, stride, type;
} Command;

typedef struct {
    unsigned __int64 dirty;
    char gap[0x778];
    float constants[512][4];
} Device;

typedef struct {
    int pad;
    Device *device;
    char gap[0x94];
    unsigned slot;
    char gap2[0x6940 - 0xa0];
    void *bound;
} State;

typedef union {
    unsigned words[4];
    float values[4];

    struct {
        unsigned address, zero;
        unsigned tag : 12;
        unsigned mode : 1;
        unsigned format : 3;
        unsigned unused : 2;
        unsigned stride : 6;
        unsigned reserved : 5;
        unsigned type : 3;
    } bits;
} Fetch;

extern void fn_826308A0(Device *, int, void *, int);
extern void fn_82630750(Device *, int, void *, int);

void fn_82853A60(State *state, Command *cmd, Context *ctx)
{
    Table *table = &ctx->resources->tables[cmd->index];
    unsigned index = table->active;
    Device *device;
    unsigned slot, address;
    /* The hardware descriptor leaves the two reserved fields untouched. */
    Fetch fetch;
    if (state->bound)
        fn_826308A0(state->device, 0, state->bound, 0);
    address = table->bindings[index].address + cmd->offset;
    address = (address & 0x1ffffffc) + (((address >> 20) + 0x200) & 0x1000);
    fetch.words[0] = 0x40000000 | (address >> 2);
    fetch.words[1] = 0x4b000000;
    fetch.bits.tag = 0x4b0;
    fetch.bits.mode = cmd->mode;
    fetch.bits.format = cmd->format;
    fetch.bits.stride = cmd->stride;
    fetch.bits.type = cmd->type;
    fetch.words[3] = 0x4b000000 | (cmd->size & 0x7fffff);
    slot = state->slot;
    device = state->device;
    device->constants[slot][0] = fetch.values[0];
    device->constants[slot][1] = fetch.values[1];
    device->constants[slot][2] = fetch.values[2];
    device->constants[slot][3] = fetch.values[3];
    device->dirty |= 0x8000000000000000ui64 >> ((int)(slot >> 2));
    fn_82630750(state->device, 0, table->bindings[index].resource, 0);
    state->bound = table->bindings[index].resource;
}
