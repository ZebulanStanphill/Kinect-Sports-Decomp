typedef struct Entry_8255B1E0 {
    int handle;
    int loop;
    int priority;
    int userData;
} Entry_8255B1E0;

typedef struct Queue_8255B1E0 {
    unsigned char *begin;
    unsigned char *end;
    int pad8;
    unsigned short elemSize;
    unsigned short pad0e;
    unsigned short count;
} Queue_8255B1E0;

typedef struct Shape_8255B1E0 {
    unsigned char pad0[2];
    unsigned char count;
    unsigned char pad3[0xd];
    char **names;
} Shape_8255B1E0;

typedef struct Sound_8255B1E0 {
    unsigned char pad0[0xd0];
    Shape_8255B1E0 *shape;
} Sound_8255B1E0;

typedef struct Target_8255B1E0 {
    unsigned char pad0[0x19c];
    void *camera;
} Target_8255B1E0;

typedef struct Res_8255B1E0 {
    unsigned char pad0[0x8c0];
    unsigned char *data;
} Res_8255B1E0;

typedef struct Owner_8255B1E0 {
    unsigned char pad0[0x3e4];
    Res_8255B1E0 *res;
    unsigned char pad3e8[0x4c0 - 0x3e8];
    int hasCameraShape;
    void *player;
    unsigned char pad4c8[0x6c4 - 0x4c8];
    void *camera;
} Owner_8255B1E0;

typedef struct Player_8255B1E0 {
    Owner_8255B1E0 *owner;
    int active;
    int pad8[2];
    Queue_8255B1E0 queue;
    int pad22;
    int pad26[2];
    unsigned char state[0x1b0 - 0x30];
    int started;
    unsigned char pad1b4[0x1c0 - 0x1b4];
    unsigned char playerData[0x340 - 0x1c0];
    unsigned int cameraShape;
    unsigned char hasCameraShape;
    unsigned char pad345[0x350 - 0x345];
    float time;
    int pad354;
    Sound_8255B1E0 *current;
} Player_8255B1E0;

typedef struct Globals_8255B1E0 {
    unsigned char pad0[0x24];
    void *camera;
} Globals_8255B1E0;

extern Globals_8255B1E0 lbl_8326B370;
extern unsigned int lbl_83282244;

void fn_82566E58(int handle, Player_8255B1E0 *player);
void fn_8251E530(Queue_8255B1E0 *queue, void *position);
Entry_8255B1E0 *fn_8251E4D0(Queue_8255B1E0 *queue);
void *memmove(void *dst, const void *src, unsigned int size);
Sound_8255B1E0 *fn_82566CA8(Player_8255B1E0 *player, int sound, int flags, void *state, int a, int b,
                            float volume, int c);
void fn_825603C8(int a, void *state, int b);
void fn_82567088(Sound_8255B1E0 *sound, void *state);
int fn_82F6B0C0(const char *a, const char *b, unsigned int n);
Target_8255B1E0 **fn_82555A88(void *self, const char *name);

Sound_8255B1E0 *fn_8255B1E0(Player_8255B1E0 *self, int sound, int loop, int priority, int b, int a,
                            int userData, float volume, int c)
{
    Entry_8255B1E0 *entry;
    Queue_8255B1E0 *queue;
    Owner_8255B1E0 *owner;
    unsigned int count;
    unsigned int i;
    int flags;
    int started;
    Target_8255B1E0 **target;

    if (self->current != 0) {
        fn_82566E58(*(int *)self->queue.begin, self);
        fn_8251E530(&self->queue, self->queue.begin);
        self->current = 0;
    }
    queue = &self->queue;
    count = self->queue.count;
    entry = fn_8251E4D0(queue);
    if (count != 0) {
        entry = (Entry_8255B1E0 *)queue->begin;
        memmove(queue->begin + queue->elemSize, entry,
                (queue->end - queue->elemSize) - (unsigned char *)entry);
    }
    flags = 1;
    if (loop != 0) {
        flags = 0x11;
    }
    if (priority != 0) {
        flags |= 0x40;
    }
    sound = (int)fn_82566CA8(self, sound, flags, self->state, a, b, volume, c);
    entry->loop = loop;
    entry->priority = priority;
    entry->userData = userData;
    started = self->started;
    entry->handle = sound;
    flags = lbl_83282244;
    self->current = (Sound_8255B1E0 *)sound;
    lbl_83282244 = flags | 1;
    if (started == 0) {
        fn_825603C8(0, self->state, 1);
        self->started = 1;
        fn_82567088(self->current, self->state);
    }
    self->active = 1;
    self->hasCameraShape = 0;
    self->time = 0.0f;
    count = self->current->shape->count;
    for (i = 0; i < count; i++) {
        if (fn_82F6B0C0("videoFeedCameraShape", self->current->shape->names[i * 0x25], 0x15) == 0) {
            self->cameraShape = i;
            self->hasCameraShape = 1;
            break;
        }
    }
    owner = self->owner;
    if (self->hasCameraShape) {
        target = fn_82555A88(owner->res->data + 0x98, "|videoFeedCameraReference|");
        if (target != 0 && *target != 0) {
            void *camera = owner->camera;
            if (camera == 0) {
                camera = lbl_8326B370.camera;
            }
            (*target)->camera = camera;
        }
        owner->hasCameraShape = 1;
    }
    owner->player = self->playerData;
    return self->current;
}
