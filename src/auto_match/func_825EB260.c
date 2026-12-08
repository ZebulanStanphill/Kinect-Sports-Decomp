typedef struct Handler_825EB260 Handler_825EB260;

typedef struct HandlerVtable_825EB260 {
    void *pad0;
    void (*Update)(Handler_825EB260 *, int, void *, int, unsigned int, int, int, float, float, float);
    void *pad8;
    void (*Reset)(Handler_825EB260 *, int);
} HandlerVtable_825EB260;

struct Handler_825EB260 {
    HandlerVtable_825EB260 *vt;
};

typedef union Range_825EB260 {
    float values[4];
    unsigned __int64 pairs[2];
} Range_825EB260;

typedef struct Actor_825EB260 {
    char pad0[0x20];
    char control[0x10];
    float output[4];
    Range_825EB260 range;
    char pad50[0x158];
    Handler_825EB260 *handler;
} Actor_825EB260;

typedef union Data_825EB260 {
    struct {
        Actor_825EB260 *actor;
        int field4;
        int id;
    } header;

    Range_825EB260 ranges[1];
    unsigned int words[1];
} Data_825EB260;

typedef struct Item_825EB260 {
    Data_825EB260 *data;
    int field4;
    int active[4];
} Item_825EB260;

typedef struct Config_825EB260 {
    char pad0[0xae0];
    float scale;
} Config_825EB260;

typedef union Slot_825EB260 {
    int count;
    Item_825EB260 *items;
} Slot_825EB260;

typedef struct State_825EB260 {
    int field0;
    Config_825EB260 *config;
    Slot_825EB260 *slots;
    int fieldC;
    int index;
    char pad14[0x24];
    float strength;
} State_825EB260;

extern void fn_82553008(void *, const Range_825EB260 *);
extern void fn_8254A870(float, float, float, float *, float *, float *, Range_825EB260 *);

void fn_825EB260(State_825EB260 *self)
{
    int count;
    int limit = self->slots[self->index + 1].count;
    int i;
    const float zero = 0.0f;

    if (limit > 0) {
        count = limit;
        i = 0;
        do {
            int slot = self->index + 3;
            Item_825EB260 *item = &self->slots[slot].items[i];
            if (item->active[0] || item->active[1] || item->active[2] || item->active[3]) {
                Data_825EB260 *data = item->data;
                Handler_825EB260 *handler;
                unsigned int flags;

                fn_82553008(data->header.actor->control, &data->ranges[slot]);
                data = item->data;
                if (data->words[self->index + 0x1e] & 0x1000) {
                    Actor_825EB260 *actor = data->header.actor;
                    Range_825EB260 *range = &data->ranges[self->index + 5];
                    actor->range = *range;
                    fn_8254A870(range->values[0], range->values[1], range->values[2], &actor->output[0],
                                &actor->output[1], &actor->output[2], &actor->range);
                }

                handler = item->data->header.actor->handler;
                handler->vt->Reset(handler, self->index);
                data = item->data;
                handler = data->header.actor->handler;
                flags = data->words[self->index + 0x1e];
                handler->vt->Update(handler, self->index, (char *)self->config + self->index * 0x200 + 0x50,
                                    data->header.id, flags, 0, (flags & 0x100) == 0 ? -1 : 0,
                                    self->config->scale, self->strength, zero);
            }
            ++i;
        } while (--count != 0);
    }
}
