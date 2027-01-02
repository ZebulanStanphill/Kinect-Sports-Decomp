#include "xdk/ucode_ssm.h"

typedef union Word_82B7E460 {
    unsigned int word;
    unsigned short halves[2];
    unsigned char bytes[4];
    float value;

    struct {
        unsigned int pad : 15, format : 1, reserved : 4, base : 12;
    } depth;

    struct {
        unsigned int pad : 14, mode : 2, reserved : 2, pitch : 14;
    } surface;

    struct {
        unsigned int pad : 27, sample : 2, low : 3;
    } sample;

    struct {
        unsigned int pad : 26, value : 6;
    } six;

    struct {
        unsigned int high : 8, pad : 19, bit4 : 1, bit3 : 1, low : 3;
    } control;

    struct {
        unsigned int pad : 28, value : 4;
    } nibble;

    struct {
        unsigned int pad : 13, mode : 3, reserved : 2, middle : 10, type : 4;
    } config;

    struct {
        unsigned int pad : 10, mode : 2, pad10 : 10, bit9 : 1, bit8 : 1, pad7 : 1, y : 3, pad3 : 1, x : 3;
    } clear;

    struct {
        unsigned int pad : 2, y : 14, pad14 : 2, x : 14;
    } size;

    struct {
        unsigned int pad : 7, g : 1, pad22 : 2, f : 6, e : 3, d : 6, c : 3, b : 1, a : 3;
    } options;

    struct {
        unsigned int pad : 17, w : 3, pad11 : 1, z : 3, pad7 : 1, y : 3, pad3 : 1, x : 3;
    } channels;

    struct {
        unsigned int h : 4, g : 4, ef : 4, d : 4, c : 4, b : 4, a : 4, low : 4;
    } pattern;
} Word_82B7E460;

/* The packed color replaces the target pointers after blend setup. */
typedef union ColorTargets {
    Word_82B7E460 *colors[4];
    unsigned int colorOut[4];
} ColorTargets;

typedef struct Mapping_82B7E460 {
    unsigned int set, index, mask, shift;
} Mapping_82B7E460;

typedef struct MapInfo_82B7E460 {
    int pad00[2];
    Mapping_82B7E460 *entries;
} MapInfo_82B7E460;

typedef struct Interpolator_82B7E460 {
    unsigned int used;
    int pad04[4];
    unsigned int source[4];
    char pad24[0x60];
    int mode;
    unsigned int special, perChannel;
    int pad90;
} Interpolator_82B7E460;

typedef struct Format_82B7E460 {
    unsigned int valid, format, numeric;
} Format_82B7E460;

extern MapInfo_82B7E460 lbl_8316D918;
static const unsigned int s_scalarStates[67] = {
    0x28c, 0x28d, 0x274, 0x279, 0x27a, 0x27f, 0x280, 0x285, 0x286, 0x28b, 0x58,  0x59,  0x5a,  0x5b,
    0x46,  0x23,  0x24,  0x25,  0x4b,  0x4a,  0x47,  0x49,  0x48,  0x4f,  0x4c,  0x4e,  0x4d,  0x86,
    0x7e,  0x5c,  0x5d,  0x5e,  0x23a, 0x23b, 0x9b,  0x9c,  0x9d,  0x243, 0x3bc, 0x23e, 0x23f, 0x240,
    0x241, 0x3cf, 0x3d0, 0x3d1, 0x3d2, 0x9f,  0xa0,  0xa1,  0xa2,  0x29c, 0x29b, 0x3a8, 0x3a9, 0x3aa,
    0x242, 0x26,  0x27,  0x28,  0x29,  0x2a,  0x2b,  0x2c,  0x83,  0x84,  0x85,
};

typedef struct ArrayState_82B7E460 {
    unsigned int state, count;
} ArrayState_82B7E460;

static const ArrayState_82B7E460 s_arrayStates[6] = {
    {0x21, 4}, {0x7, 6}, {0x8, 6}, {0x9, 6}, {0xa, 6}, {0xb, 6},
};
extern const float lbl_82011638;
extern void fn_82AB15D0(int level, const char *fmt, ...);
extern unsigned int fn_82AB6EC0(void *, unsigned int);
extern unsigned int fn_82AB71F0(void *, unsigned int, unsigned int);
extern int fn_82AB72A0(void *, unsigned int, Interpolator_82B7E460 *);
extern float fn_82B6E130(void *, unsigned int);
extern unsigned int fn_82B7E130(void *, unsigned int, unsigned int, unsigned int *);
extern void fn_82B7E210(XdkSsmCompiledProgram *, void *, Word_82B7E460 **);
extern int fn_82B7E3A0(void *);
extern XdkSsmRenderState *fn_82B7F488(XdkSsmCompiledProgram *, unsigned int);
extern unsigned int fn_82B9FB10(const float *, unsigned int *, unsigned int, unsigned int, int, int);
extern void fn_82B9FCF0(void *, int, Format_82B7E460 *);
extern void fn_82BA0170(void *, unsigned int, unsigned int *);
extern unsigned int fn_82BBD798(float);
extern int fn_82BC21F8(float, int, int);

#define CP_ASSERT(e, text, line)                                                                             \
    if (!(e)) {                                                                                              \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text,                                                 \
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"       \
                    "statecompiler\\cp_compiler.cpp",                                                        \
                    line);                                                                                   \
    }
#define STATE(i) fn_82AB6EC0(pAS, i)
#define FLOAT_STATE(i) fn_82B6E130(pAS, i)
#define RS2 ((Word_82B7E460 *)rs2->words)
#define MAPPED(m) fn_82B7F488(pCP, (m)->set)->words[(m)->index]

void fn_82B7E460(XdkSsmCompiledProgram *pCP, void *pAS)
{
    Mapping_82B7E460 *map = lbl_8316D918.entries;
    Word_82B7E460 *rs0, *rs1, *rs3, *rs4;
    XdkSsmRenderState *rs2;
    ColorTargets targets;

    unsigned int i, j, base, pitch, mode, value;
    unsigned int special, depth;
    unsigned int format;
    unsigned short pointSize;
    float size;

    /* Apply the scalar mappings and then the six indexed state ranges. */
    CP_ASSERT(pCP, "pCP", 0x28f);
    CP_ASSERT(pAS, "pAS", 0x290);
    for (i = 0; i < 67; i++) {
        unsigned int state = s_scalarStates[i];
        Mapping_82B7E460 *m = &map[state];
        MAPPED(m) &= ~m->mask;
        MAPPED(m) |= (STATE(state) << m->shift) & m->mask;
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < s_arrayStates[i].count; j++) {
            unsigned int data;
            unsigned int index = fn_82B7E130(pAS, s_arrayStates[i].state, j, &data);
            fn_82B7F488(pCP, map[index].set)->words[map[index].index] &= ~map[index].mask;
            fn_82B7F488(pCP, map[index].set)->words[map[index].index] |=
                (data << map[index].shift) & map[index].mask;
        }
    }

    /* The depth buffer occupies word 2 between the first two color buffers. */
    rs0 = (Word_82B7E460 *)pCP->rs[0]->words;
    targets.colors[0] = &rs0[1];
    targets.colors[1] = &rs0[3];
    targets.colors[2] = &rs0[4];
    targets.colors[3] = &rs0[5];
    for (i = 0; i < 4; i++) {
        base = fn_82AB71F0(pAS, 0x21, i);
        if (fn_82AB71F0(pAS, 0x22, i)) {
            Word_82B7E460 *out;
            fn_82BA0170(pAS, i, &format);
            out = targets.colors[i];
            out->word = 0;
            CP_ASSERT((base & 0xfffff800) == 0, "(iBaseAddr & 0xfffff800) == 0", 0x2ce);
            out->word |= format << 16;
            out->word |= base;
        }
    }
    base = STATE(0x2e);
    depth = fn_82B7E3A0(pAS);
    CP_ASSERT((base & 0xfffff800) == 0, "(iBaseAddr & 0xfffff800) == 0", 0x2e3);
    rs0[2].depth.base = base;
    rs0[2].depth.format = depth;
    pitch = STATE(0x28c);
    if (STATE(0x3bd) == 4) {
        CP_ASSERT(pitch % 16 == 0, "(pitch % 16) == 0", 0x2f3);
    } else {
        CP_ASSERT(pitch % 32 == 0, "(pitch % 32) == 0", 0x2f7);
    }
    rs0[0].surface.pitch = pitch;
    rs0[0].surface.mode = 0;

    /* Build the per-interpolator and per-channel masks. */
    rs1 = (Word_82B7E460 *)pCP->rs[1]->words;
    if (STATE(0x28e) == 0) {
        rs1[2].halves[0] = 0;
    } else {
        CP_ASSERT(STATE(0x28e) == 1, "AS_GetStateI( pAS, AS_MSAA_SAMPLE_MODE ) == 1", 0x312);
        rs1[2].word |= 0xffff0000;
    }
    special = STATE(0x23c) == 1;
    rs1[2].word |= 0xffff;
    rs1[2].halves[0] = 0;
    rs1[3].word = 0;
    rs1[4].word = 0;
    for (i = 0; i < 16; ++i) {
        Interpolator_82B7E460 usage;
        fn_82AB72A0(pCP->vertexShader, i, &usage);
        if (usage.used) {
            if (usage.special) {
                if (special)
                    rs1[2].halves[1] = (unsigned short)(rs1[2].word & ~(1u << i));
            } else if (usage.perChannel) {
                int channel;
                for (channel = 0; channel < 4; channel++) {
                    unsigned int mask = fn_82AB71F0(pAS, 0xd, usage.source[channel]);
                    unsigned int bit;
                    switch ((unsigned int)channel) {
                    case 0:
                        bit = mask & 1;
                        break;
                    case 1:
                        bit = mask & 2;
                        break;
                    case 2:
                        bit = mask & 4;
                        break;
                    case 3:
                        bit = mask & 8;
                        break;
                    default:
                        CP_ASSERT(0,
                                  "(\"CP_CompileRenderState -- unexpected interpolator usage\", SSM_FALSE)",
                                  0x36d);
                        continue;
                    }
                    if (bit) {
                        if (i * 4 < 32)
                            rs1[3].word |= 1u << (i * 4 + channel);
                        else
                            rs1[4].word |= 1u << (i * 4 + channel - 32);
                    }
                }
            }
            if (usage.mode == 0)
                rs1[2].halves[0] |= 1u << i;
        }
    }

    rs2 = pCP->rs[2];
    RS2[4].depth.format = !STATE(0x5f);
    fn_82B7E210(pCP, pAS, targets.colors);
    mode = 1;
    if (STATE(0x23b) == 2 && STATE(0x23a) == 2)
        mode = 0;
    RS2[5].sample.sample = mode;
    value = STATE(0x9a);
    RS2[6].six.value = value;
    value = STATE(0x1c);
    RS2[2].control.low = value;
    RS2[2].control.bit3 = STATE(0x1b);
    /* This state is queried even though the control fields are cleared. */
    STATE(0x1d);
    RS2[2].word &= 0x00ffffef;
    RS2[8].word = (RS2[8].word & ~7u) | (STATE(0x29f) & 7u);
    RS2[3].nibble.value = 0;

    rs3 = (Word_82B7E460 *)pCP->rs[3]->words;
    size = FLOAT_STATE(0x80);
    pointSize = (unsigned short)fn_82BC21F8(size * 0.5f, 12, 4);
    rs3[0].halves[0] = pointSize;
    rs3[0].halves[1] = pointSize;
    size = FLOAT_STATE(0x81);
    rs3[1].halves[1] = (unsigned short)fn_82BC21F8(size * 0.5f, 12, 4);
    size = FLOAT_STATE(0x82);
    rs3[1].halves[0] = (unsigned short)fn_82BC21F8(size * 0.5f, 12, 4);
    rs3[2].halves[1] = (unsigned short)((unsigned int)(FLOAT_STATE(0x23d) * lbl_82011638) >> 1);
    if (STATE(0x3cb) == 1) {
        unsigned int x, y, count, width, height, last;
        rs3[4].word = STATE(0x3ce);
        if (rs3[4].word != 3)
            rs3[3].word = 1;
        else
            rs3[3].word = 2;
        rs3[5].value = FLOAT_STATE(0x3cd);
        rs3[6].value = FLOAT_STATE(0x3cc);
        rs3[7].word = 0xe;
        x = STATE(0x237);
        y = STATE(0x238);
        last = STATE(0x239);
        count = last + 1;
        switch (x) {
        case 0:
            width = 1;
            break;
        case 1:
            width = 2;
            break;
        case 2:
            width = 3;
            break;
        case 3:
            width = 3;
            break;
        case 4:
            width = 4;
            break;
        default:
            CP_ASSERT(0, "0", 0x472);
            width = 1;
            break;
        }
        switch (y) {
        case 0:
            height = width;
            break;
        case 1:
            height = 1 + (x == 4);
            break;
        case 2:
            height = 1;
            break;
        case 3:
            height = 1;
            break;
        case 4:
            height = 1;
            break;
        default:
            CP_ASSERT(0, "0", 0x490);
            height = 1;
            break;
        }
        rs3[8].config.type = x;
        rs3[8].config.mode = y;
        rs3[8].config.reserved = 0;
        rs3[9].word = width;
        rs3[10].word = height;
        if (rs3[3].word == 2) {
            rs3[8].config.type = 0;
            rs3[8].config.mode = 0;
            rs3[11].nibble.value = 7;
            rs3[11].bytes[2] = (unsigned char)(width * count);
            rs3[11].bytes[1] = 0;
            rs3[12].nibble.value = 1;
            rs3[12].bytes[2] = (unsigned char)(width * count);
            rs3[12].bytes[1] = (unsigned char)(height * count);
            rs3[9].word = 1;
            rs3[10].word = 1;
            rs3[13].word = 0;
            rs3[13].pattern.low = last;
            rs3[13].pattern.b = last;
            rs3[13].pattern.d = last;
            rs3[13].pattern.g = last;
            rs3[13].pattern.a = 0;
            rs3[13].pattern.c = count;
            rs3[13].pattern.ef = count * 2;
            rs3[13].pattern.h = 0;
            rs3[14].pattern.low = 7;
            rs3[14].pattern.b = 7;
            rs3[14].pattern.d = 7;
            rs3[14].pattern.g = last;
            rs3[14].pattern.a = 0;
            rs3[14].pattern.c = 2;
            rs3[14].pattern.ef = 4;
            rs3[14].pattern.h = 6;
        } else if (rs3[4].word == 2) {
            rs3[9].word = 4;
            rs3[11].nibble.value = 1;
            rs3[11].bytes[2] = 8;
            rs3[12].nibble.value = 15;
            rs3[8].config.type = 13;
            rs3[13].word = 0x61412107;
            rs3[12].bytes[2] = 8;
            rs3[12].bytes[1] = 8;
            rs3[14].word = 0x61462606;
            rs3[10].word = 4;
            rs3[11].bytes[1] = 0;
        } else {
            rs3[11].nibble.value = 7;
            rs3[11].bytes[2] = (unsigned char)(width * count);
            rs3[11].bytes[1] = (unsigned char)(height * count);
            rs3[12].nibble.value = 0;
            rs3[12].bytes[2] = 0;
            rs3[12].bytes[1] = 0;
            rs3[13].pattern.low = last;
            rs3[13].pattern.b = last;
            rs3[13].pattern.d = last;
            rs3[13].pattern.g = last;
            rs3[13].pattern.a = 0;
            rs3[13].pattern.c = count;
            rs3[13].pattern.ef = count * 2;
            rs3[13].pattern.h = 0;
            rs3[14].word = 0;
        }
    }
    {
        float color[4];
        Format_82B7E460 fmt;
        rs4 = (Word_82B7E460 *)pCP->rs[4]->words;
        color[0] = FLOAT_STATE(0x270);
        color[1] = FLOAT_STATE(0x271);
        color[2] = FLOAT_STATE(0x272);
        color[3] = FLOAT_STATE(0x273);
        /* A disabled target skips the fill. The original still passes all three fields below. */
        if (fn_82AB71F0(pAS, 0x22, 0))
            fn_82B9FCF0(pAS, 0, &fmt);
        if (fn_82B9FB10(color, targets.colorOut, fmt.format, fmt.numeric, 0, fmt.valid != 0) <= 8) {
            CP_ASSERT(targets.colorOut[2] == targets.colorOut[0], "colorOut[ 2 ] == colorOut[ 0 ]", 0x556);
            CP_ASSERT(targets.colorOut[3] == targets.colorOut[1], "colorOut[ 3 ] == colorOut[ 1 ]", 0x557);
            {
                unsigned int lo = targets.colorOut[0], hi = targets.colorOut[1];
                rs4[30].word = hi;
                rs4[31].word = lo;
            }
        } else {
            rs4[31].word = 0;
            {
                unsigned int *pWord = &rs4[30].word;
                *pWord = 0;
            }
        }
    }
    rs4[29].word = fn_82BBD798(FLOAT_STATE(0x35));
    value = STATE(0x2a0);
    rs4[24].clear.x = value;
    value = STATE(0x2a1);
    rs4[24].clear.y = value;
    value = STATE(0x26a);
    rs4[24].clear.bit8 = value;
    value = STATE(0x37);
    rs4[24].clear.bit9 = value;
    value = STATE(0x2a2);
    rs4[24].clear.mode = value;
    value = STATE(0x2a3);
    rs4[25].word = value;
    value = STATE(0x2a8);
    CP_ASSERT(value % 32 == 0, "(iASValue % 32) == 0", 0x589);
    rs4[26].size.x = value;
    value = STATE(0x2a9);
    rs4[26].size.y = value;
    value = STATE(0x2a4);
    rs4[27].options.a = value;
    rs4[27].options.b = STATE(0x26e);
    rs4[27].options.c = STATE(0x26d);
    rs4[27].options.d = STATE(0x29e);
    rs4[27].options.e = STATE(0x2a5);
    rs4[27].options.f = STATE(0x2a6);
    rs4[27].options.g = STATE(0x2a7);
    rs4[32].word = (rs4[32].word & ~7u) | (STATE(0x2aa) & 7u);
    rs4[32].channels.y = STATE(0x2ac);
    rs4[32].channels.z = STATE(0x2ab);
    rs4[32].channels.w = STATE(0x2ad);
    rs4[33].word = 0;
    rs4[34].word = 0xffffffff;
    rs0[0].surface.mode = 0;
    rs4[24].clear.y = 0;
    pCP->compiled = 1;
}
