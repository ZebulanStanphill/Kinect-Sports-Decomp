typedef struct Config_82344550 {
    int pad0;
    unsigned char enabled; /* 0x4 */
} Config_82344550;

typedef struct Event_82344550 {
    float time; /* 0x0 */
    int value; /* 0x4 */
} Event_82344550;

typedef struct Clock_82344550 {
    char pad0[0x1a0];
    float *now; /* 0x1a0 */
} Clock_82344550;

typedef struct EventVector_82344550 {
    Event_82344550 *begin; /* 0x0 */
    Event_82344550 *end; /* 0x4 */
} EventVector_82344550;

typedef struct Queue_82344550 {
    char pad0[0xbc];
    Clock_82344550 *clock; /* 0xbc */
    EventVector_82344550 events; /* 0xc0 */
} Queue_82344550;

typedef struct Owner_82344550 {
    char pad0[0x168];
    Queue_82344550 *queue; /* 0x168 */
    int ready; /* 0x16c */
} Owner_82344550;

typedef struct Timeline_82344550 {
    int pad0;
    unsigned int index; /* 0x4 */
    char pad8[0x44];
    float *begin; /* 0x4c */
    float *end; /* 0x50 */
} Timeline_82344550;

typedef struct Self_82344550 {
    char pad0[0xc];
    Owner_82344550 **owner; /* 0xc */
    char pad10[4];
    Timeline_82344550 *timeline; /* 0x14 */
} Self_82344550;

typedef struct Signal_82344550 {
    char pad0[0x1c];
    unsigned char state; /* 0x1c */
    unsigned char pending; /* 0x1d */
} Signal_82344550;

typedef struct Input_82344550 {
    char pad0[0x3c];
    Signal_82344550 *signal; /* 0x3c */
} Input_82344550;

typedef struct Device_82344550 {
    char pad0[0xc];
    Input_82344550 *input; /* 0xc */
} Device_82344550;

typedef struct Player_82344550 {
    char pad0[0xfc];
    Device_82344550 *device; /* 0xfc */
} Player_82344550;

extern Config_82344550 *lbl_832975B0;
extern Config_82344550 *fn_82250A18(void);
extern unsigned char fn_8288B760(Queue_82344550 *queue);
extern int fn_824CD030(Player_82344550 *player);

static __forceinline unsigned int Size(EventVector_82344550 *events)
{
    return events->end - events->begin;
}

static __forceinline Event_82344550 *Back(EventVector_82344550 *events)
{
    return events->end - 1;
}

static __forceinline void PopBack(EventVector_82344550 *events)
{
    if (events->begin != events->end) {
        events->end--;
    }
}

static __forceinline unsigned char PopEvent(Queue_82344550 *queue, int *value)
{
    if (queue->clock == 0 || Size(&queue->events) == 0 || *queue->clock->now < queue->events.end[-1].time) {
        return 0;
    }
    *value = queue->events.end[-1].value;
    PopBack(&queue->events);
    return 1;
}

float fn_82344550(Self_82344550 *self, Player_82344550 *player, float *time, int *value)
{
    int result;
    Owner_82344550 *owner;
    int ready;
    Signal_82344550 *signal;
    Config_82344550 *config;
    unsigned char flag;

    result = 0;
    owner = *self->owner;
    if (player != 0) {
        if (owner->queue != 0) {
            ready = fn_8288B760(owner->queue);
        } else {
            ready = owner->ready;
        }
        if (ready != 0) {
            if (fn_824CD030(player) != 0) {
                signal = player->device->input->signal;
                if (signal->pending != 0) {
                    flag = 1;
                    signal->pending = 0;
                } else {
                    flag = signal->state;
                }
                result = flag;
            }
        } else if (owner->queue != 0) {
            result = PopEvent(owner->queue, value) == 1;
        }
    } else {
        if (*time != 0.0f && self->timeline->index < (unsigned int)(self->timeline->end - self->timeline->begin) &&
            *time < self->timeline->begin[self->timeline->index]) {
            result = 1;
        }
        config = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
        if (config->enabled != 0 && result != 0) {
            *time = self->timeline->begin[self->timeline->index];
        }
    }
    return (float)result;
}
