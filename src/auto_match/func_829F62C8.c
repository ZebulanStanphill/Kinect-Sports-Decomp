typedef struct Device_829F62C8 Device_829F62C8;

typedef void (*SetRenderStateCall_829F62C8)(Device_829F62C8 *device, unsigned int value);
typedef void (*SetSamplerStateCall_829F62C8)(Device_829F62C8 *device, unsigned int sampler,
                                              unsigned int value);

struct Device_829F62C8 {
    char reserved00[0x40];
    SetRenderStateCall_829F62C8 setRenderState[0x65];   /* 0x40 */
    SetSamplerStateCall_829F62C8 setSamplerState[0x14]; /* 0x1d4 */
};

typedef struct RenderStateDefault_829F62C8 {
    unsigned int state; /* byte offset into setRenderState */
    unsigned int value;
} RenderStateDefault_829F62C8;

typedef struct SamplerStateDefault_829F62C8 {
    unsigned short type; /* byte offset into setSamplerState */
    unsigned int value;
} SamplerStateDefault_829F62C8;

extern const RenderStateDefault_829F62C8 lbl_82079FE0[0x54];
extern const SamplerStateDefault_829F62C8 lbl_8207A280[0x14];

extern void fn_8263CBB0(Device_829F62C8 *device, unsigned int index, void *texture, unsigned __int64 mask);
extern void fn_82631920(Device_829F62C8 *device, void *shader);
extern void fn_82631578(Device_829F62C8 *device, void *shader);
extern void fn_82631AF0(Device_829F62C8 *device, void *declaration);
extern void fn_8263A120(Device_829F62C8 *device, void *buffer);
extern void fn_82639F78(Device_829F62C8 *device, unsigned int index, void *buffer, int offset, int stride,
                        unsigned __int64 mask);

void fn_829F62C8(void *self, Device_829F62C8 *device)
{
    unsigned int i;
    unsigned int sampler;

    for (i = 0; i < 0x54; i++) {
        (*(SetRenderStateCall_829F62C8 *)((char *)device->setRenderState + lbl_82079FE0[i].state))(
            device, lbl_82079FE0[i].value);
    }
    for (sampler = 0; sampler < 0x1a; sampler++) {
        fn_8263CBB0(device, sampler, 0, 0x8000000000000000ULL >> (sampler + 32));
        for (i = 0; i < 0x14; i++) {
            (*(SetSamplerStateCall_829F62C8 *)((char *)device->setSamplerState + lbl_8207A280[i].type))(
                device, sampler, lbl_8207A280[i].value);
        }
    }
    fn_82631920(device, 0);
    fn_82631578(device, 0);
    fn_82631AF0(device, 0);
    fn_8263A120(device, 0);
    /* (0x5f - i) * 0x5556 >> 16 is (0x5f - i) / 3 for these small values */
    for (i = 0; i < 16; i++)
        fn_82639F78(device, i, 0, 0, 0, 0x8000000000000000ULL >> ((((0x5f - i) * 0x5556) >> 16) + 32));
}
