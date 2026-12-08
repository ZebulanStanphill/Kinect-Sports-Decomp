typedef struct Surface_8263E100 {
    char pad0[0x8];
    unsigned int format; /* 0x08 */
} Surface_8263E100;

typedef struct Device_8263E100 {
    char pad0[0x20];
    unsigned __int64 dirtyStates; /* 0x20 */
    char pad28[0x2888 - 0x28];
    unsigned short depthFlags; /* 0x2888 */
    char pad288a[0x2940 - 0x288a];

    union {
        unsigned int word;
        unsigned char bytes[4]; /* [2] is the stencil reference */
    } control;                  /* 0x2940 */

    char pad2944[0x2a28 - 0x2944];
    unsigned int hiZControl; /* 0x2a28 */
    unsigned int clearValue; /* 0x2a2c */
} Device_8263E100;

extern unsigned short lbl_821CBFB0[];

/* Converts a float depth to the 20e4 floating-point depth format. */
static __forceinline unsigned int FloatToDepth20e4(float depth)
{
    unsigned int bits = *(unsigned int *)&depth;
    unsigned int exponent;

    if (bits & 0x80000000) {
        return 0;
    }
    exponent = bits >> 23;
    if (exponent >= 0x71) {
        return ((bits & 0x07800000) | (bits + 4)) >> 3;
    }
    exponent = 0x71 - (exponent & 0xff);
    return ((1 << (exponent - 1)) + (bits & 0x7fffff) | 0x800000) >> exponent;
}

void fn_8263E100(Device_8263E100 *device, Surface_8263E100 *depthSurface, float depth, unsigned int stencil)
{
    int floatDepth;
    unsigned int value;
    unsigned int hiZ;

    if (depthSurface == 0) {
        floatDepth = device->depthFlags & 1;
    } else {
        floatDepth = lbl_821CBFB0[depthSurface->format & 0x3f] & 0xf00;
    }
    if (!floatDepth) {
        value = (unsigned int)(depth * 16777215.0f);
        hiZ = (unsigned int)(depth * 2047.0f);
        value = value << 8 | stencil;
    } else {
        value = FloatToDepth20e4(depth) << 8 | stencil & 0xff;
        hiZ = value >> 21;
    }
    device->clearValue = value;
    device->hiZControl =
        ((device->control.bytes[2] != stencil) << 11) ^ ((~device->control.word & 0x20) << 6) | hiZ;
    device->dirtyStates |= 0x300;
}
