// Plays an emitter's sound: fills the shared sound parameter block (lbl_832978C8, function-local
// static with guard bit lbl_83297A40, as in func_826243F0 / func_825F7968) with the optional owner
// filter (lbl_832748EC), the position and extents (stored values or fn_825A2EE0's), and the volume;
// starts it (fn_82599B18) and sets the voice's looping flag (8) to match the emitter.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Float3_825A2D10 {
    float x, y, z;
} Float3_825A2D10;

typedef struct Filter_825A2D10 {
    int kind;                       // 0x00
    void *owner;                    // 0x04
    int value;                      // 0x08
} Filter_825A2D10;

typedef struct SoundParams_825A2D10 {
    unsigned int flags;             // 0x00
    float position[3];              // 0x04
    Float3_825A2D10 extent;         // 0x10
    char pad1c[0x10];
    float volume;                   // 0x2c
    char pad30[4];
    Filter_825A2D10 *filter;        // 0x34
    char pad38[0x10];
} SoundParams_825A2D10;             // 0x48

typedef struct Voice_825A2D10 {
    char pad[0x20];
    unsigned int flags;
} Voice_825A2D10;

typedef struct Bank_825A2D10 {
    char pad[4];
    Voice_825A2D10 **voices;
} Bank_825A2D10;

typedef struct Player_825A2D10 {
    Bank_825A2D10 *banks[6];
} Player_825A2D10;

typedef struct Audio_825A2D10 {
    char pad[0x7fc];
    Player_825A2D10 player;
} Audio_825A2D10;

typedef struct Owner_825A2D10 {
    char pad[0x4c];
    Audio_825A2D10 *audio;          // 0x4c
} Owner_825A2D10;

typedef struct Emitter_825A2D10 {
    __vector4 position;             // 0x00
    unsigned char hasPosition;      // 0x10
    unsigned char hasExtent;        // 0x11
    char pad12[2];
    Float3_825A2D10 extent;         // 0x14
    float volume;                   // 0x20
    char pad24[0x10];
    int handle;                     // 0x34
    int filterKind;                 // 0x38
    char pad3c[4];
    unsigned int flags;             // 0x40
    unsigned int key;               // 0x44
    char pad48[8];
    int filterValue;                // 0x50
} Emitter_825A2D10;

extern unsigned int lbl_83297A40;
extern SoundParams_825A2D10 lbl_832978C8;
extern Filter_825A2D10 lbl_832748EC;
extern void fn_825A2EE0(Owner_825A2D10 *self, Emitter_825A2D10 *emitter, __vector4 *position,
                        Float3_825A2D10 *extent);
extern int fn_82599B18(Player_825A2D10 *player, unsigned int *key, SoundParams_825A2D10 *params);

static __forceinline void StoreFloat3(float *p, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __stvewx(x, p, 0);
    __stvewx(y, p, 4);
    __stvewx(z, p, 8);
}

static __forceinline int IsLooping(const Emitter_825A2D10 *e)
{
    return (e->flags & 8) != 0 && (e->flags & 1) == 0 && (e->flags & 2) == 0;
}

int fn_825A2D10(Owner_825A2D10 *self, Emitter_825A2D10 *emitter)
{
    __vector4 position;
    Float3_825A2D10 extent;
    __vector4 p;
    float x, y, z;
    Player_825A2D10 *player;
    int handle;
    int result = 0;

    if ((lbl_83297A40 & 1) == 0) {
        lbl_83297A40 |= 1;
    }
    lbl_832978C8.flags = 0;
    if (emitter->filterKind == 2) {
        int value = emitter->filterValue;
        lbl_832978C8.filter = &lbl_832748EC;
        lbl_832748EC.kind = 0;
        lbl_832748EC.owner = self;
        lbl_832748EC.value = value;
        lbl_832978C8.flags |= 8;
    }
    fn_825A2EE0(self, emitter, &position, &extent);
    if (emitter->hasPosition)
        p = emitter->position;
    else
        p = position;
    if (emitter->hasExtent) {
        z = emitter->extent.z;
        y = emitter->extent.y;
        x = emitter->extent.x;
    } else {
        x = extent.x;
        y = extent.y;
        z = extent.z;
    }
    StoreFloat3(lbl_832978C8.position, p);
    lbl_832978C8.flags |= 1;
    lbl_832978C8.extent.x = x;
    lbl_832978C8.extent.y = y;
    lbl_832978C8.extent.z = z;
    lbl_832978C8.flags |= 4;
    lbl_832978C8.volume = emitter->volume;
    lbl_832978C8.flags |= 0x40;
    player = &self->audio->player;
    handle = fn_82599B18(player, &emitter->key, &lbl_832978C8);
    emitter->handle = handle;
    if (handle != -1) {
        int loop = IsLooping(emitter);
        Voice_825A2D10 *voice = player->banks[(handle >> 8) & 0xff]->voices[handle & 0xff];
        if (loop)
            voice->flags |= 8;
        else
            voice->flags &= ~8;
        result = 1;
    }
    if (IsLooping(emitter))
        return 0;
    return result;
}
