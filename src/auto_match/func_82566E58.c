typedef struct Audio_82566E58 Audio_82566E58;

typedef struct Source_82566E58 {
    char pad00[0x178];
    void (*stop)(struct Source_82566E58 *);
} Source_82566E58;

typedef struct Reference_82566E58 Reference_82566E58;

typedef struct ReferenceVtable_82566E58 {
    void (*release)(Reference_82566E58 *);
    unsigned char (*active)(Reference_82566E58 *);
} ReferenceVtable_82566E58;

struct Reference_82566E58 {
    const ReferenceVtable_82566E58 *methods;
};

typedef struct Layer_82566E58 {
    char pad00[0x10];
    void *clip;
    void *instance;
    char pad18[0x18];
} Layer_82566E58;

struct Audio_82566E58 {
    char pad00[0x60];
    char ***settings; /* 0x060 */
    char pad64[0xc];
    void *instance; /* 0x070 */
    char pad74[4];
    void *stream;            /* 0x078 */
    Source_82566E58 *source; /* 0x07c */
    char pad80[8];
    float minGain; /* 0x088 */
    float maxGain; /* 0x08c */
    float gain;    /* 0x090 */
    char pad94[0x3c];
    char *clip;             /* 0x0d0 */
    int count;              /* 0x0d4 */
    Layer_82566E58 *layers; /* 0x0d8 */
    char paddc[8];
    Reference_82566E58 *refs[3]; /* 0x0e4 */
    char padf0[0x38];
    void *listener; /* 0x128 */
};

typedef struct Command_82566E58 {
    unsigned int size;
    unsigned int kind;
    Audio_82566E58 *owner;
} Command_82566E58;

extern void fn_82569A68(Audio_82566E58 *self, unsigned int value);
extern void fn_82598C60(void *manager, Source_82566E58 *source);
extern void *XMemSet(void *dst, int value, unsigned int size);
extern void fn_8257C8F0(void *manager, const Command_82566E58 *cmd);
extern void fn_8257CB40(void *queue, const Command_82566E58 *cmd, unsigned int count);
extern void fn_825BC748(Audio_82566E58 *self, Reference_82566E58 **refs, void *instance, void *clip,
                        float minGain, float maxGain);
extern void fn_825699D0(Audio_82566E58 *self, unsigned int index);
extern void fn_82555B58(void *gain, unsigned int index);
extern void fn_8251FA58(void *object);
extern void fn_82536008(Reference_82566E58 *object);
extern void fn_82536288(Reference_82566E58 **object);
extern void fn_82512B70(void *object);
extern void fn_82522ED8(Audio_82566E58 *self);

void fn_82566E58(Audio_82566E58 *self, char **manager)
{
    Command_82566E58 command;
    int i;
    unsigned int j;
    char *scene;
    char *voice;
    void *instance;

    fn_82569A68(self, 0);
    if (self->source != 0) {
        fn_82598C60(*manager, self->source);
        self->source->stop(self->source);
        {
            Source_82566E58 **pSource = &self->source;
            *pSource = 0;
        }
    }

    XMemSet(&command.owner, 0, sizeof(command.owner));
    command.owner = self;
    command.size = 0x48;
    command.kind = 0xc;
    fn_8257C8F0(*manager, &command);
    fn_8257CB40(*manager + 0x78, &command, 1);

    if (self->instance != 0) {
        fn_825BC748(self, self->refs, self->instance, 0, self->minGain, self->maxGain);
    }
    for (i = 0; i < self->count; ++i) {
        Layer_82566E58 *layer = &self->layers[i];
        if (layer->instance != 0) {
            fn_825BC748(self, self->refs, layer->instance, layer->clip, self->minGain, self->maxGain);
        }
    }
    for (j = 0; j < (unsigned int)self->count; ++j) {
        fn_825699D0(self, j);
    }
    fn_825699D0(self, self->count);

    scene = (*self->settings)[0x3e4 / 4];
    if (scene != 0) {
        voice = *(char **)(scene + 0x8c0);
        if (voice != 0) {
            fn_82555B58(voice + 0x98, 0);
        }
    }

    instance = self->instance;
    self->stream = 0;
    self->count = 0;
    self->gain = 0.0f;
    self->maxGain = 0.0f;
    self->minGain = 0.0f;
    if (instance != 0 && *(void **)(self->clip + 0x1c) == 0) {
        fn_8251FA58(instance);
    }
    self->instance = 0;

    for (j = 0; j < 3; ++j) {
        if (self->refs[j] != 0 && !self->refs[j]->methods->active(self->refs[j])) {
            fn_82536008(self->refs[j]);
            fn_82536288(&self->refs[j]);
        }
    }
    if (self->clip != 0) {
        fn_8251FA58(self->clip);
        self->clip = 0;
    }
    if (self->listener != 0) {
        fn_82512B70(self->listener);
    }
    fn_82522ED8(self);
}
