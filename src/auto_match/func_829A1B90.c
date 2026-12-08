#include <string.h>

typedef struct Register_829A1B90 {
    char pad0[0x10];
    unsigned int component; /* 0x10 */
} Register_829A1B90;

typedef struct Location_829A1B90 {
    char pad0[0x3c];
    int position; /* 0x3c */
} Location_829A1B90;

typedef struct Compiler_829A1B90 {
    char pad0[0x14];
    Register_829A1B90 **registers; /* 0x14 */
    char pad18[0xb2];
    unsigned short version; /* 0xca */
    char padcc[0x38];
    Location_829A1B90 *location; /* 0x104 */
} Compiler_829A1B90;

/* the swizzles the component masks can map to: .xyzw, then four replicated ones */
extern unsigned int lbl_8315BDF0[5][4];

extern void fn_82975B00(Compiler_829A1B90 *self, int location, int error, const char *format, ...);

static int MatchSwizzle(const unsigned int *map, const unsigned int *swizzle)
{
    unsigned int i;

    for (i = 0; i < 4; i++) {
        if (map[i] != 0xffffffff && map[i] != swizzle[i]) {
            return 0;
        }
    }
    return 1;
}

static const unsigned int *FindSwizzle(const unsigned int *map)
{
    unsigned int row;

    for (row = 0; row < 5; row++) {
        if (MatchSwizzle(map, lbl_8315BDF0[row])) {
            return lbl_8315BDF0[row];
        }
    }
    return 0;
}

int fn_829A1B90(Compiler_829A1B90 *self, unsigned int *regs, unsigned int count, unsigned int mask,
                unsigned int *result)
{
    unsigned int components[4];
    unsigned int map[4];
    unsigned int n;
    unsigned int i;
    unsigned int swizzle;
    unsigned int shift;
    const unsigned int *found;

    n = 0;
    if (mask & 0x10000) {
        components[n++] = 0;
    }
    if (mask & 0x20000) {
        components[n++] = 1;
    }
    if (mask & 0x40000) {
        components[n++] = 2;
    }
    if (mask & 0x80000) {
        components[n++] = 3;
    }
    if (count > n) {
        count = n;
    }
    memset(map, 0xff, sizeof(map));
    for (i = 0; i < count; i++) {
        map[components[i]] = self->registers[regs[i]]->component;
    }
    if (self->version == 0x104) {
        found = FindSwizzle(map);
        if (found == 0) {
            fn_82975B00(self, self->location->position, 0x11b5, "cannot map swizzle to ps_1_4");
            return 0x80004005;
        }
    } else if (MatchSwizzle(map, lbl_8315BDF0[3])) {
        found = lbl_8315BDF0[3];
    } else if (!MatchSwizzle(map, lbl_8315BDF0[4]) && MatchSwizzle(map, lbl_8315BDF0[2])
               && (mask & 0xf0000) == 0x80000) {
        found = lbl_8315BDF0[2];
    } else {
        found = lbl_8315BDF0[4];
    }
    swizzle = 0;
    shift = 16;
    for (i = 0; i < 4; i++) {
        swizzle |= found[i] << shift;
        shift += 2;
    }
    *result = swizzle;
    return 0;
}
