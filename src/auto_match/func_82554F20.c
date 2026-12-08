typedef struct Voice_82554F20 Voice_82554F20;

typedef struct VoiceVTable_82554F20 {
    void *slots[12];
    void (*setVolume)(Voice_82554F20 *, float, int);
} VoiceVTable_82554F20;

struct Voice_82554F20 {
    const VoiceVTable_82554F20 *vtable;
};

typedef struct Engine_82554F20 Engine_82554F20;

typedef struct EngineVTable_82554F20 {
    void *slots[10];
    int (*createVoice)(Engine_82554F20 *, Voice_82554F20 **, int, int, int, int, int);
} EngineVTable_82554F20;

struct Engine_82554F20 {
    const EngineVTable_82554F20 *vtable;
};

typedef struct Audio_82554F20 {
    char pad[0x54];
    Engine_82554F20 *engine;
} Audio_82554F20;

typedef struct Description_82554F20 {
    int kind;
    int source;
    int channels;
    int format;
    int output;
    int flags;
    int reserved[2];
    unsigned int width;
    unsigned int height;
    int rest[8];
} Description_82554F20;

typedef struct Player_82554F20 {
    char pad[0x18];
    void *instance;
} Player_82554F20;

extern Audio_82554F20 lbl_8327FAA8;
extern Voice_82554F20 *lbl_8327FBB8;
extern void *lbl_8320A898;
extern const float lbl_821CA45C[2];
extern int fn_82A427B0(Engine_82554F20 **out, int flags, int processor);
extern int fn_82BFF338(void *heap, Engine_82554F20 *engine, const Description_82554F20 *desc, void **out);
extern int fn_82555040(Player_82554F20 *, void *);
extern void *memset(void *, int, unsigned int);

int fn_82554F20(Player_82554F20 *self, unsigned int width, unsigned int height, void *arg)
{
    Description_82554F20 desc;
    if (lbl_8327FAA8.engine == 0) {
        if (fn_82A427B0(&lbl_8327FAA8.engine, 0, 4) < 0) {
            return 0;
        }
        if (lbl_8327FAA8.engine->vtable->createVoice(lbl_8327FAA8.engine, &lbl_8327FBB8, 0, 0, 0, 0, 0) < 0) {
            return 0;
        }
    }
    lbl_8327FBB8->vtable->setVolume(lbl_8327FBB8, lbl_821CA45C[1], 0);
    memset(&desc, 0, sizeof(desc));
    desc.width = width;
    desc.height = height;
    desc.source = 2;
    desc.channels = 2;
    desc.kind = 3;
    desc.output = 2;
    desc.format = 5;
    desc.flags = 5;
    if (fn_82BFF338(lbl_8320A898, lbl_8327FAA8.engine, &desc, &self->instance) < 0) {
        return 0;
    }
    return fn_82555040(self, arg);
}
