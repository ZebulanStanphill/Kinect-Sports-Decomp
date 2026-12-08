typedef struct Cmd_8263CBB0 {
    unsigned int top : 1;
    unsigned int flag : 1;
    unsigned int addr : 30;
    unsigned int value;
} Cmd_8263CBB0;

/* The six words of a texture fetch constant. The first bitfield of a word is
   its most significant bits. The sampler owns the address modes, the clamp
   policy, the filters and the level-of-detail settings; the texture owns the
   rest. */
typedef union FetchWord0_8263CBB0 {
    unsigned int word;

    struct {
        unsigned int pitchAndTiled : 10;
        unsigned int addressModes : 12;
        unsigned int signsAndType : 10;
    } bits;
} FetchWord0_8263CBB0;

typedef union FetchWord1_8263CBB0 {
    unsigned int word;

    struct {
        unsigned int baseAddress : 20;
        unsigned int clampPolicy : 1;
        unsigned int format : 11;
    } bits;
} FetchWord1_8263CBB0;

typedef union FetchWord3_8263CBB0 {
    unsigned int word;

    struct {
        unsigned int borderSize : 1;
        unsigned int filters : 12;
        unsigned int swizzle : 19;
    } bits;
} FetchWord3_8263CBB0;

typedef union FetchWord4_8263CBB0 {
    unsigned int word;

    struct {
        unsigned int lodSettings : 22;
        unsigned int maxMipLevel : 4;
        unsigned int minMipLevel : 4;
        unsigned int volumeFilters : 2;
    } bits;
} FetchWord4_8263CBB0;

typedef union FetchWord5_8263CBB0 {
    unsigned int word;

    struct {
        unsigned int mipAddress : 20;
        unsigned int dimension : 3;
        unsigned int samplerBits : 9;
    } bits;
} FetchWord5_8263CBB0;

typedef struct Fetch_8263CBB0 {
    FetchWord0_8263CBB0 w0; /* 0x00 */
    FetchWord1_8263CBB0 w1; /* 0x04 */
    unsigned int size;      /* 0x08 */
    FetchWord3_8263CBB0 w3; /* 0x0c */
    FetchWord4_8263CBB0 w4; /* 0x10 */
    FetchWord5_8263CBB0 w5; /* 0x14 */
} Fetch_8263CBB0;

typedef struct Texture_8263CBB0 {
    unsigned int mask;    /* 0x00 */
    int unk04;            /* 0x04 */
    unsigned int fence;   /* 0x08 */
    char pad0C[0x10];     /* 0x0c */
    Fetch_8263CBB0 fetch; /* 0x1c */
} Texture_8263CBB0;

typedef struct Device_8263CBB0 {
    char pad0000[0x18];
    unsigned __int64 pending;       /* 0x0018 */
    char pad0020[0x460];            /* 0x0020 */
    Fetch_8263CBB0 fetch[26];       /* 0x0480 */
    char pad06F0[0x23ac];           /* 0x06f0 */
    unsigned int fence;             /* 0x2a9c */
    unsigned int mask;              /* 0x2aa0 */
    char pad2AA4[0x4ba];            /* 0x2aa4 */
    unsigned char minMipLevel[26];  /* 0x2f5e */
    unsigned char maxMipLevel[26];  /* 0x2f78 */
    char pad2F92[0x21e];            /* 0x2f92 */
    Texture_8263CBB0 *textures[26]; /* 0x31b0 */
    char pad3218[0x390];            /* 0x3218 */
    Cmd_8263CBB0 *cmd;              /* 0x35a8 */
    Cmd_8263CBB0 *cmdEnd;           /* 0x35ac */
} Device_8263CBB0;

extern Cmd_8263CBB0 *fn_8264B4A0(Device_8263CBB0 *dev);

/* A CPU address as the GPU sees it. */
#define GPU_ADDRESS(a) (((((a) >> 20) + 0x200) & 0x1000) + ((a) & 0x1fffffff))

void fn_8263CBB0(Device_8263CBB0 *dev, unsigned int sampler, Texture_8263CBB0 *texture,
                 unsigned __int64 pending)
{
    Texture_8263CBB0 *old = dev->textures[sampler];
    unsigned int level;
    unsigned int limit;

    if (texture != 0) {
        Fetch_8263CBB0 *fetch = &dev->fetch[sampler];
        FetchWord0_8263CBB0 w0 = texture->fetch.w0;
        FetchWord1_8263CBB0 w1 = texture->fetch.w1;
        FetchWord3_8263CBB0 w3 = texture->fetch.w3;
        FetchWord4_8263CBB0 w4 = texture->fetch.w4;
        FetchWord4_8263CBB0 lod = w4;
        FetchWord5_8263CBB0 w5 = texture->fetch.w5;

        fetch->size = texture->fetch.size;
        lod.bits.lodSettings = fetch->w4.bits.lodSettings;
        lod.bits.volumeFilters = fetch->w4.bits.volumeFilters;
        fetch->w4 = lod;
        w0.bits.addressModes = fetch->w0.bits.addressModes;
        fetch->w0 = w0;
        w1.word = GPU_ADDRESS(w1.word);
        w1.bits.clampPolicy = fetch->w1.bits.clampPolicy;
        fetch->w1 = w1;
        w3.bits.filters = fetch->w3.bits.filters;
        fetch->w3 = w3;
        w5.word = GPU_ADDRESS(w5.word & ~0x1ff);
        w5.bits.samplerBits = fetch->w5.bits.samplerBits;
        fetch->w5 = w5;
        limit = dev->minMipLevel[sampler];
        if (w4.bits.minMipLevel > limit) {
            limit = w4.bits.minMipLevel;
        }
        lod.bits.minMipLevel = limit;
        fetch->w4 = lod;
        level = texture->fetch.w4.bits.maxMipLevel;
        limit = dev->maxMipLevel[sampler];
        if (level < limit) {
            limit = level;
        }
        lod.bits.maxMipLevel = limit;
        fetch->w4 = lod;
        dev->pending |= pending;
    } else {
        dev->fetch[sampler].w0.bits.signsAndType &= ~3;
    }
    dev->textures[sampler] = texture;
    if (old != 0) {
        if (dev->fence != 0) {
            old->fence = dev->fence;
        } else if ((dev->mask & old->mask) != 0) {
            Cmd_8263CBB0 cmd;
            Cmd_8263CBB0 *p = dev->cmd;
            if (p >= dev->cmdEnd) {
                p = fn_8264B4A0(dev);
            }
            cmd.addr = (unsigned int)old >> 2;
            cmd.value = 0xffffffff;
            cmd.flag = 0;
            *p = cmd;
            dev->cmd = p + 1;
        }
    }
}
