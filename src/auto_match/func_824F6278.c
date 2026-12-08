typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Camera_824F6278 {
    char pad00[0x10];
    __vector4 position; /* 0x10 */
} Camera_824F6278;

typedef struct Entry_824F6278 {
    int id;       /* 0x0 */
    int target;   /* 0x4 */
    int unk8;     /* 0x8 */
    float weight; /* 0xC */
} Entry_824F6278;

typedef struct Track_824F6278 {
    int words[10];
} Track_824F6278;

typedef struct Params_824F6278 {
    char pad00[0xa4];
    char viewA[4];        /* 0xA4 */
    char viewB[4];        /* 0xA8 */
    int source;           /* 0xAC */
    int sourceB;          /* 0xB0 */
    Track_824F6278 track; /* 0xB4 */
} Params_824F6278;

typedef struct Menu_824F6278 {
    char pad000[0x70];
    int flag070; /* 0x070 */
    char pad074[0xc];
    Camera_824F6278 camera;      /* 0x080 */
    char pad0A0[0xb0];
    int active; /* 0x150 */
    char pad154[0xac];
    void *viewA; /* 0x200 */
    void *viewB; /* 0x204 */
    float value208; /* 0x208 */
    float value20C; /* 0x20C */
    int flag210; /* 0x210 */
    float value214; /* 0x214 */
    float value218; /* 0x218 */
    float value21C; /* 0x21C */
    float value220; /* 0x220 */
    float value224; /* 0x224 */
    char pad228[0x88];
    Entry_824F6278 entries[3];   /* 0x2B0 */
    float value2E0; /* 0x2E0 */
    int flag2E4; /* 0x2E4 */
    float value2E8; /* 0x2E8 */
    float value2EC; /* 0x2EC */
    float value2F0; /* 0x2F0 */
    float value2F4; /* 0x2F4 */
    float value2F8; /* 0x2F8 */
    float value2FC; /* 0x2FC */
    int count300; /* 0x300 */
    int count304; /* 0x304 */
    int source308; /* 0x308 */
    int source30C; /* 0x30C */
    float scale310; /* 0x310 */
    float value314; /* 0x314 */
    float value318; /* 0x318 */
    float value31C; /* 0x31C */
    float value320; /* 0x320 */
    float value324; /* 0x324 */
    float value328; /* 0x328 */
    float value32C; /* 0x32C */
    float value330; /* 0x330 */
    float value334; /* 0x334 */
    float value338; /* 0x338 */
    int flag33C; /* 0x33C */
    float value340; /* 0x340 */
    int flag344; /* 0x344 */
    float value348; /* 0x348 */
    char pad34C[0x4];
    Track_824F6278 track;        /* 0x350 */
} Menu_824F6278;

extern int lbl_831C3150[2];
extern int lbl_831C3158[2];

extern void fn_82561778(Camera_824F6278 *camera, const char *name, int flags);
extern void fn_825603C8(int index, Camera_824F6278 *camera, int flags);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82549960(void *memory, void *source, int a, int b, int c, int d);

int fn_824F6278(Menu_824F6278 *self, Params_824F6278 *params)
{
    __vector4 position;
    void *memory;
    Camera_824F6278 *camera = &self->camera;
    int i;

    position.vector4_f32[0] = -15.74f;
    position.vector4_f32[1] = 1.21f;
    position.vector4_f32[2] = -7.37f;
    *(int *)&position.vector4_f32[3] = 0;
    fn_82561778(camera, "MainMenuCamera", 2);
    fn_825603C8(0, camera, 1);
    self->active = 1;
    camera->position = position;
    memory = fn_8265C9E0(0x200);
    self->viewA = memory ? fn_82549960(memory, params->viewA, 0, 0, 0, 0) : 0;
    memory = fn_8265C9E0(0x200);
    self->viewB = memory ? fn_82549960(memory, params->viewB, 0, 0, 0, 0) : 0;
    self->value218 = 0.0f;
    self->value214 = 0.0f;
    self->value20C = 0.0f;
    self->value208 = 0.0f;
    self->entries[0].id = -1;
    self->entries[0].target = -1;
    self->value21C = 0.0f;
    self->flag210 = 0;
    self->value220 = 0.0f;
    self->flag070 = 1;
    self->value224 = 0.0f;
    self->flag2E4 = 0;
    self->entries[2].weight = 0.0f;
    self->flag33C = 0;
    self->value2E0 = 0.0f;
    self->flag344 = 0;
    self->value2FC = 0.0f;
    self->value2F8 = 0.0f;
    self->value314 = 0.0f;
    self->value2E8 = 0.0f;
    self->value2EC = 0.0f;
    self->value2F4 = 0.0f;
    self->value318 = 0.0f;
    self->value31C = 0.0f;
    self->value320 = 0.0f;
    self->value324 = 0.0f;
    self->value328 = 0.0f;
    self->value32C = 0.0f;
    self->value330 = 0.0f;
    self->value334 = 0.0f;
    self->value338 = 0.0f;
    self->value340 = 0.0f;
    self->value2F0 = 0.0f;
    self->scale310 = 1.0f;
    self->value348 = 0.0f;
    for (i = 0; i < 2; i++) {
        self->entries[i + 1].id = lbl_831C3150[i];
        self->entries[i + 1].target = lbl_831C3158[i];
    }
    self->count304 = 0;
    self->count300 = 0;
    self->source308 = params->source;
    self->source30C = params->sourceB;
    for (i = 0; i < 10; i++) {
        self->track.words[i] = params->track.words[i];
    }
    return 1;
}
