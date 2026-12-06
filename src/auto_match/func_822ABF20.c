typedef struct Settings_822ABF20 {
    char pad0[0x4];
    unsigned char fixedVariant; // 0x04
} Settings_822ABF20;

typedef struct Self_822ABF20 {
    char pad0[0x48];
    void *resources; // 0x48
} Self_822ABF20;

extern const char *lbl_831D7A88[4];
extern Settings_822ABF20 *lbl_832975B0;
extern unsigned int lbl_83265A28;
extern const char lbl_821AC494[];
extern const char lbl_821AC4B4[];

extern Settings_822ABF20 *fn_82250A18(void);
extern void fn_82526C10(char *dest, int size, const char *src);
extern void *fn_822ACDA0(void *resources, const char *name);

static __forceinline Settings_822ABF20 *GetSettings(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

static __forceinline unsigned int NextRandom(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    u.bits = (NextRandom() & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline void CopyString(char *dst, const char *src, int size)
{
    char *end = dst + size;

    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
}

static __forceinline void *FindVariant(void *resources, const char *variant)
{
    char path[0x80];

    CopyString(path, lbl_821AC494, sizeof(path));
    fn_82526C10(path, sizeof(path), lbl_821AC4B4);
    fn_82526C10(path, sizeof(path), variant);
    return fn_822ACDA0(resources, path);
}

const char *fn_822ABF20(Self_822ABF20 *self)
{
    const char *name = lbl_831D7A88[0];
    unsigned int count;

    if (GetSettings()->fixedVariant == 0) {
        for (count = 1; count < 4; count++) {
            if (FindVariant(self->resources, lbl_831D7A88[count]) == 0) {
                break;
            }
        }
        name = lbl_831D7A88[(int)(RandomUnit() * (float)(int)count)];
    }
    return name;
}
