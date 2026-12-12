typedef struct Slot_823C09D0 {
    float delay;            /* 0x00 */
    float duration;         /* 0x04 */
    unsigned int count;     /* 0x08 */
} Slot_823C09D0;

typedef struct Timer_823C09D0 {
    float value;    /* 0x00 */
    float elapsed;  /* 0x04 */
} Timer_823C09D0;

typedef struct Rules_823C09D0 {
    char pad0000[0x120c];
    int mode;       /* 0x120c */
    char pad1210[0x10];
    int locked;     /* 0x1220 */
} Rules_823C09D0;

typedef struct Flags_823C09D0 {
    char pad00[0x14];
    int paused;     /* 0x14 */
    int busy;       /* 0x18 */
} Flags_823C09D0;

typedef struct Info_823C09D0 {
    char pad00[0x14];
    Flags_823C09D0 *flags;  /* 0x14 */
    char pad18[0x20];
    Rules_823C09D0 *rules;  /* 0x38 */
} Info_823C09D0;

typedef struct Header_823C09D0 {
    char pad00[0xd4];
    Info_823C09D0 *info;    /* 0xd4 */
} Header_823C09D0;

typedef struct Owner_823C09D0 {
    Header_823C09D0 *header;    /* 0x00 */
    char pad04[0xd0];
    int replaying;              /* 0xd4 */
} Owner_823C09D0;

typedef struct Sound_823C09D0 {
    char pad00[0x110];
    void *player;   /* 0x110 */
} Sound_823C09D0;

typedef struct Game_823C09D0 {
    char pad0000[0x54];
    unsigned int state;             /* 0x0054 */
    char pad0058[0x54];
    int muted;                      /* 0x00ac */
    char pad00b0[0x4];
    int soundId;                    /* 0x00b4 */
    char pad00b8[0x370 - 0xb8];
    Slot_823C09D0 slots[2][7];      /* 0x0370 */
    char pad0418[0x4b0 - 0x418];
    Owner_823C09D0 *owner;          /* 0x04b0 */
    char pad04b4[0x10];
    void *camera;                   /* 0x04c4 */
    char pad04c8[0xfe0 - 0x4c8];
    unsigned int *bank;             /* 0x0fe0 */
    char pad0fe4[0x30];
    unsigned int cues[4];           /* 0x1014 */
    float cueDelay;                 /* 0x1024 */
    unsigned int cueIndex;          /* 0x1028 */
    char pad102c[0x1c];
    float cooldowns[2][8];          /* 0x1048 */
    char pad1088[0x1370 - 0x1088];
    Timer_823C09D0 timers[3];       /* 0x1370 */
} Game_823C09D0;

typedef struct CueHandle_823C09D0 CueHandle_823C09D0;

extern Sound_823C09D0 *fn_8249ABC0(void);
extern void fn_8249D980(void *player, int id);
extern void fn_823598B0(Game_823C09D0 *self, int arg);
extern void fn_82359928(Game_823C09D0 *self, int enabled);
extern CueHandle_823C09D0 *fn_82535298(unsigned int *cue, unsigned int id, void *a, void *b);
extern void fn_82536288(CueHandle_823C09D0 **h);
extern void fn_823D6410(void *camera);
extern void fn_823DB428(Owner_823C09D0 *owner, float dt);
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

/* The input cue ID and the returned handle share a single stack slot. */
#define PLAY_CUE(index)                                                               \
    do {                                                                              \
        union {                                                                       \
            unsigned int id;                                                          \
            CueHandle_823C09D0 *handle;                                               \
        } slot;                                                                       \
        slot.id = self->cues[index];                                                  \
        slot.handle = fn_82535298(&slot.id, *self->bank, lbl_83296BC0, lbl_83296BD0); \
        fn_82536288(&slot.handle);                                                    \
    } while (0)

void fn_823C09D0(Game_823C09D0 *self, float dt)
{
    int enabled;
    int i;
    int j;

    if (self->state == 0x13 || self->state == 0x12 || self->state == 0x11 || self->state == 0x14 ||
        self->state == 0xb || self->state == 0xc ||
        self->owner->header->info->rules->mode == 1 || self->owner->header->info->rules->locked != 0 ||
        self->owner->header->info->flags->paused != 0 || self->owner->header->info->flags->busy != 0 ||
        self->owner->replaying != 0) {
        fn_823598B0(self, 0);
        enabled = 0;
    } else {
        if (self->muted != 1) {
            Sound_823C09D0 *sound = fn_8249ABC0();

            if (self->soundId != -1) {
                fn_8249D980(sound->player, self->soundId);
                self->soundId = -1;
            }
            self->muted = 1;
        }
        enabled = 1;
    }
    fn_82359928(self, enabled);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 7; j++) {
            if (self->slots[i][j].delay > 0.0f) {
                self->slots[i][j].delay -= dt;
            }
            if (self->slots[i][j].duration > 0.0f) {
                self->slots[i][j].duration -= dt;
            }
            self->slots[i][j].count = self->slots[i][j].count != 0 ? self->slots[i][j].count - 1 : 0;
        }
    }
    if (self->cueDelay > 0.0f) {
        self->cueDelay -= dt;
        if (self->cueDelay <= 0.0f) {
            switch (self->cueIndex) {
            case 0:
                PLAY_CUE(0);
                break;
            case 1:
                PLAY_CUE(1);
                break;
            case 2:
                PLAY_CUE(2);
                break;
            case 3:
                PLAY_CUE(3);
                break;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            float value = self->cooldowns[i][j] - dt;

            self->cooldowns[i][j] = -value >= 0.0f ? 0.0f : value;
        }
    }
    fn_823D6410(self->camera);
    fn_823DB428(self->owner, dt);
    for (i = 0; i < 3; i++) {
        self->timers[i].elapsed += dt;
    }
}

#undef PLAY_CUE
