typedef struct Band_82F4DC20 {
    unsigned int flags; /* 0x00 */
    char pad4[0xc];
    float offset;       /* 0x10 */
    char pad14[0x4];
    float scale;        /* 0x18 */
    float level;        /* 0x1c */
} Band_82F4DC20;

typedef struct Mixer_82F4DC20 {
    char pad0[0x2ca4];
    int bandCount;            /* 0x2ca4 */
    char pad2ca8[0x8];
    float gain;               /* 0x2cb0 */
    char pad2cb4[0x4];
    float level;              /* 0x2cb8 */
    char pad2cbc[0x4];
    Band_82F4DC20 bands[6];   /* 0x2cc0 */
    char pad2d80[0x4];
} Mixer_82F4DC20;

extern Mixer_82F4DC20 *lbl_8326183C;

void fn_82F4DC20(void)
{
    Mixer_82F4DC20 *mixer = lbl_8326183C;
    int i;

    mixer->bandCount = 6;
    mixer->gain = 0.0f;
    mixer->bands[0].flags = 0x40000000;
    {
        float *level = &mixer->level;

        *level = mixer->bands[5].level;
    }
    for (i = 1; i < 6; i++) {
        mixer->bands[i - 1].offset = (float)(i - 1) * 0.5f - 1.25f;
        mixer->bands[i - 1].scale = 1.5f;
        mixer->bands[i].flags = 0x80000000;
    }
}
