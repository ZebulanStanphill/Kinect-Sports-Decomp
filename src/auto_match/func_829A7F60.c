typedef struct Sampler_829A7F60 {
    unsigned char pad[4];
    int format;
    unsigned char pad8[4];
    unsigned int address;
    unsigned int swizzle;
} Sampler_829A7F60;

typedef struct Format_829A7F60 {
    unsigned char pad[4];
    unsigned int flags;
} Format_829A7F60;

typedef struct Device_829A7F60 {
    unsigned char pad[0x10];
    Format_829A7F60 **formats;
    Sampler_829A7F60 **samplers;
    unsigned char pad18[0xb2];
    unsigned short version;
} Device_829A7F60;

extern int fn_8295D1C8(Device_829A7F60 *dev, unsigned int token);

static __forceinline unsigned int MakeToken(Sampler_829A7F60 *s)
{
    unsigned int token = (s->address & 0x7ff) | 0xb0000000;
    switch (s->swizzle) {
    case 0:
        return token;
    case 1:
        return token | 0x550000;
    case 2:
        return token | 0xaa0000;
    case 3:
        return token | 0xff0000;
    }
    return token;
}

int fn_829A7F60(Device_829A7F60 *dev, unsigned int a, unsigned int b, int index)
{
    unsigned int flags = a | b;
    int hr = fn_8295D1C8(dev, flags);
    if (hr < 0) {
        return hr;
    }
    if ((flags & 0x2000) != 0 && dev->version >= 0x200) {
        unsigned int token;
        if (dev->formats[dev->samplers[index]->format]->flags & 0x10) {
            token = 0xf0e40800;
        } else {
            token = MakeToken(dev->samplers[index]);
        }
        fn_8295D1C8(dev, token);
    }
    return 0;
}
