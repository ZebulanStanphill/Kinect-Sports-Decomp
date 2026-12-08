typedef struct Releasable_8306CD18 Releasable_8306CD18;

typedef struct ReleasableVtbl_8306CD18 {
    void (*addRef)(Releasable_8306CD18 *object);
    void (*release)(Releasable_8306CD18 *object);
} ReleasableVtbl_8306CD18;

struct Releasable_8306CD18 {
    ReleasableVtbl_8306CD18 *vtbl;
};

typedef struct Settings_8306CD18 {
    int enabledA;
    int valueA;
    int enabledB;
    int valueB;
    int valueC;
    int enabledC;
    int valueD;
    int valueE;
    int enabledD;
    int valueF;
    float decay;
    float level;
} Settings_8306CD18;

typedef struct Flags_8306CD18 {
    int enabled[15];
} Flags_8306CD18;

typedef struct Engine_8306CD18 {
    char pad0[8];
    Releasable_8306CD18 releasable;
    Settings_8306CD18 settings;
    Flags_8306CD18 flags;
    char pad78[0x80 - 0x78];
    char mixer[0x1B20 - 0x80];
    void *processor;
    char lock[0x1C];
} Engine_8306CD18;

extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern unsigned int *fn_8306CBE0(unsigned int *engine);
extern void *fn_8306E380(void *memory, void *mixer, void *config, void *context);
extern void *memset(void *dest, int value, unsigned int count);
extern void RtlInitializeCriticalSection(void *lock);

int fn_8306CD18(void *config, void *context, Engine_8306CD18 **out)
{
    int hr = 0;
    void *memory;
    Engine_8306CD18 *engine;

    memory = fn_8265C940(0x1B60, 0x20980000);
    if (memory != 0) {
        engine = (Engine_8306CD18 *)fn_8306CBE0((unsigned int *)memory);
    } else {
        engine = 0;
    }
    if (engine == 0) {
        hr = 0x8007000E;
    } else {
        if (config == 0) {
            hr = 0x80070057;
        } else {
            void *processor;

            memory = fn_8265C940(0x14EE0, 0x20980000);
            if (memory != 0) {
                processor = fn_8306E380(memory, engine->mixer, config, context);
            } else {
                processor = 0;
            }
            engine->processor = processor;
            if (processor == 0) {
                hr = 0x8007000E;
            } else {
        memset(&engine->settings, 0, sizeof(engine->settings));
        engine->settings.valueA = 0;
        engine->settings.valueB = 0;
        engine->settings.valueC = 0;
        engine->settings.valueD = 0;
        engine->settings.enabledA = 1;
        engine->settings.decay = 0.85f;
        engine->settings.enabledB = 1;
        engine->settings.level = 0.1f;
        engine->settings.enabledC = 1;
        engine->settings.valueE = 0;
        engine->settings.enabledD = 1;
        engine->settings.valueF = 0;
        memset(&engine->flags, 0, sizeof(engine->flags));
        engine->flags.enabled[0] = 1;
        engine->flags.enabled[1] = 1;
        engine->flags.enabled[2] = 1;
        engine->flags.enabled[3] = 1;
        engine->flags.enabled[4] = 1;
        engine->flags.enabled[5] = 1;
        engine->flags.enabled[6] = 1;
        engine->flags.enabled[7] = 1;
        engine->flags.enabled[8] = 1;
        engine->flags.enabled[9] = 1;
        engine->flags.enabled[10] = 1;
        engine->flags.enabled[11] = 1;
        engine->flags.enabled[12] = 1;
        engine->flags.enabled[13] = 1;
        engine->flags.enabled[14] = 1;
        RtlInitializeCriticalSection(engine->lock);
            }
        }
        if (hr < 0) {
            engine->releasable.vtbl->release(&engine->releasable);
            engine = 0;
        }
    }
    *out = engine;
    return hr;
}
