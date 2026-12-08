typedef struct Clip_8257EE08 {
    int reserved;
    void *begin;
    void *end;
} Clip_8257EE08;

typedef struct Slot_8257EE08 {
    Clip_8257EE08 *clip;
    Clip_8257EE08 *current;
    int unused;
} Slot_8257EE08;

typedef struct Audio_8257EE08 {
    char reserved[0x358];
    void *active;
} Audio_8257EE08;

typedef struct Owner_8257EE08 {
    char reserved[0x54];
    int channels[2];
    int busy;
    char padding60[0x77c];
    void *pending;
    char padding7e0[0x64];
    Audio_8257EE08 *audio;
    char padding848[0x14];
    Slot_8257EE08 slots[4];
    int slotIndex;
} Owner_8257EE08;

typedef struct Command_8257EE08 {
    unsigned int op;
    int unused;
    int data[1];
} Command_8257EE08;

typedef struct Queue_8257EE08 {
    Command_8257EE08 *begin;
    Command_8257EE08 *end;
    char reserved[0x1c];
} Queue_8257EE08;

typedef struct Player_8257EE08 {
    Owner_8257EE08 *owner;
    int pool[5];
    Queue_8257EE08 queue;
    int triggered;
} Player_8257EE08;

extern void *fn_8251E4D0(void *);
extern void fn_8251E530(Queue_8257EE08 *, char *);
extern Clip_8257EE08 *fn_8251F720(int *, int);
extern unsigned int fn_8255B1E0(void *, void *, int, int, int, int, int, float, int);
extern void fn_825909E0(Slot_8257EE08 *, unsigned int);
extern Slot_8257EE08 *fn_825A2410(Slot_8257EE08 *);
extern void fn_825B9EF8(void *, unsigned int, int);

static __forceinline int IsActive(Clip_8257EE08 *clip)
{
    if (clip == 0) {
        return 0;
    }
    return clip->begin != clip->end;
}

int fn_8257EE08(Player_8257EE08 *self)
{
    Queue_8257EE08 *queue = &self->queue;
    Owner_8257EE08 *owner;
    Command_8257EE08 *command;
    int result;
    if (queue->end == queue->begin) {
        return 0;
    } else {
        owner = self->owner;
        if (owner->pending || IsActive(owner->slots[owner->slotIndex].clip) || owner->audio->active ||
            owner->busy) {
            return 0;
        }
    }

    command = queue->begin;
    result = 1;
    switch (command->op) {
    case 1: {
        Clip_8257EE08 *clip = fn_8251F720(command->data, 0);
        if (clip != 0) {
            Owner_8257EE08 *owner = self->owner;
            Slot_8257EE08 *slots = owner->slots;
            Slot_8257EE08 *slot;
            ++owner->slotIndex;
            fn_825909E0(slots, 1);
            slot = fn_825A2410(&slots[owner->slotIndex]);
            slot->clip = clip;
            slot->current = clip;
            *(Clip_8257EE08 **)fn_8251E4D0(self->pool) = clip;
        }
        break;
    }
    case 0:
        if (fn_8255B1E0(owner->audio, command->data, 1, 0, 1, 0, 0, 0.0f, 0) != 0) {
            self->triggered = 1;
            fn_825B9EF8(self->owner->channels, 0xffff, 0);
            result = 0;
        }
        break;
    }
    fn_8251E530(queue, (char *)command);
    return result;
}
