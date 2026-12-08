typedef struct Pair_825F8620 {
    int id;
    int value;
} Pair_825F8620;

typedef struct State_825F8620 {
    int current;
    int count;
    float delay;
    float hold;
    unsigned int target;
    int pad14;
    int kind;
    Pair_825F8620 pairs[1];
} State_825F8620;

typedef struct Entry_825F8620 {
    int handle;
    int value;
    int result;
    State_825F8620 *state;
    char pad10[0x2c - 0x10];
} Entry_825F8620;

typedef struct Group_825F8620 {
    Entry_825F8620 entries[14];
    char pad268[0x28c - 0x268];
    unsigned int mode;
} Group_825F8620;

typedef struct Self_825F8620 {
    char pad0[0x820];
    float speed;
    char pad824[0x838 - 0x824];
    float paused;
} Self_825F8620;

extern float lbl_8327F880[];
extern float lbl_821916FC;
extern float lbl_82192438[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern int fn_82535298(int *value, int handle, void *a, void *b);

static float GetStep(Self_825F8620 *self)
{
    if (self->paused > 0.0f) {
        return 0.0f;
    }
    return self->speed * lbl_8327F880[5];
}

void fn_825F8620(Self_825F8620 *self, Group_825F8620 *group, int index)
{
    Entry_825F8620 *entry = &group->entries[index];
    State_825F8620 *state;
    unsigned int target;
    int found;
    int i;
    int value;

    if (entry->state->delay > 0.0f) {
        entry->state->delay -= GetStep(self);
        return;
    }
    found = 0;
    target = 0;
    if (entry->state->kind == 3) {
        target = group->mode;
    }
    if (target != entry->state->target && entry->state->hold > 0.0f) {
        entry->state->hold -= GetStep(self);
        return;
    }
    entry->state->hold = lbl_821916FC;
    entry->state->target = target;
    state = entry->state;
    if (state->target != 0) {
        for (i = 0; i < entry->state->count; i++) {
            if ((int)state->target == state->pairs[i].id) {
                found = i;
                break;
            }
        }
    }
    if (found != state->current) {
        value = state->pairs[found].value;
        entry->value = value;
        entry->result = fn_82535298(&value, group->entries[0].handle, lbl_83296BC0, lbl_83296BD0);
        entry->state->current = found;
        entry->state->delay = lbl_82192438[18];
    }
}
