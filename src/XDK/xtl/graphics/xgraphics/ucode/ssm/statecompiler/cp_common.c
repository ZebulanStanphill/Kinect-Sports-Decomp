/* text is the original expression; fn_82B7F488 is CP_GetRS */
#define CP_ASSERT(e, text, line)                                                                         \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, CP_FILE, line)

typedef struct FieldDesc_82B9FA18 {
    unsigned int rs;
    int word;
    unsigned int mask;
    unsigned int shift;
} FieldDesc_82B9FA18;

typedef struct FieldTable_82B9FA18 {
    int unk0;
    int unk4;
    FieldDesc_82B9FA18 *fields;
    int unkC;
} FieldTable_82B9FA18;

typedef struct RenderState_82B9FA18 {
    int unk0;
    int unk4;
    unsigned int words[1];
} RenderState_82B9FA18;

typedef struct CP_82B9FA18 CP_82B9FA18;

#define CP_FILE                                                                                          \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"                               \
    "ucode\\ssm\\statecompiler\\cp_common.cpp"
#define CP_ASSERT_82B9FB10(e, line)                                                                      \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, CP_FILE, line)

#define CP_ASSERT_82B9FCF0(e, text, line)                                                                \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, CP_FILE, line)

#define CBFORMAT2HW_SIZE 17
#define FMT_UNKNOWN (-1)

#define AS_TEX_SURFACE_NUMERIC_N_X(p) ((p) & 0xff)
#define AS_TEX_SURFACE_NUMERIC_N_Y(p) (((p) >> 8) & 0xff)
#define AS_TEX_SURFACE_NUMERIC_N_Z(p) (((p) >> 16) & 0xff)
#define AS_TEX_SURFACE_NUMERIC_N_W(p) ((p) >> 24)
#define AS_CB_SURFACE_SWIZZLE_N_X(p) ((p) & 0xff)
#define AS_CB_SURFACE_SWIZZLE_N_Y(p) (((p) >> 8) & 0xff)
#define AS_CB_SURFACE_SWIZZLE_N_Z(p) (((p) >> 16) & 0xff)
#define AS_CB_SURFACE_SWIZZLE_N_W(p) ((p) >> 24)

#define AS_SURFACE_SWIZZLE__SRC_X 0
#define AS_SURFACE_SWIZZLE__SRC_Y 1
#define AS_SURFACE_SWIZZLE__SRC_Z 2
#define AS_SURFACE_SWIZZLE__SRC_W 3
#define AS_SURFACE_SWIZZLE__SRC_ZERO 4
#define AS_SURFACE_SWIZZLE__SRC_ONE 5

#define AS_SURFACE_NUMERIC__URFB_HASZERO 0x02
#define AS_SURFACE_NUMERIC__SRF_NOZERO 0x11
#define AS_SURFACE_NUMERIC__URFB_NOZERO 0x12
#define AS_SURFACE_NUMERIC__UINTB 0x22
#define AS_SURFACE_NUMERIC__UINTG 0x23

typedef struct FormatDesc_82B9FCF0 {
    int fmt;                  /* 0x0 */
    int fmtAlt;               /* 0x4 */
    unsigned int numChannels; /* 0x8 */
} FormatDesc_82B9FCF0;

typedef struct CBFormat_82B9FCF0 {
    int valid;   /* 0x0 */
    int fmt;     /* 0x4 */
    int numeric; /* 0x8 */
} CBFormat_82B9FCF0;

#define CP_ASSERT_82BA0170(e, text, line)                                                                \
    if (!(e))                                                                                            \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, CP_FILE, line)

typedef struct Format_82BA0170 {
    unsigned int fmt;
} Format_82BA0170;

#define XENOSCBFORMAT2HW_SIZE 17

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

extern FieldTable_82B9FA18 lbl_8316D918;
extern RenderState_82B9FA18 *fn_82B7F488(CP_82B9FA18 *pCP, unsigned int rs);

void fn_82B9FA18(CP_82B9FA18 *pCP, unsigned int field, unsigned int value)
{
    FieldDesc_82B9FA18 *fields = lbl_8316D918.fields;
    FieldDesc_82B9FA18 *desc;
    CP_ASSERT(pCP, "pCP", 0x69a);
    CP_ASSERT(fn_82B7F488(pCP, 0), "CP_GetRS(pCP, 0)", 0x69b);
    desc = &fields[field];
    fn_82B7F488(pCP, desc->rs)->words[desc->word] &= ~desc->mask;
    fn_82B7F488(pCP, desc->rs)->words[desc->word] |= (value << desc->shift) & desc->mask;
}

extern unsigned int fn_82BBD158(unsigned int format);
extern int fn_82BBD3B8(unsigned int *types, unsigned int format);
extern unsigned int fn_82BBD838(float value, int scale, unsigned int type, unsigned int numeric);
extern void fn_82BBD6D0(unsigned int *values, unsigned int format, int order);
extern int fn_82BBD698(unsigned int *values, unsigned int *packed, unsigned int format, int flags);

unsigned int fn_82B9FB10(const float *components, unsigned int *packed, unsigned int format,
                         unsigned int numeric, int flags, int order)
{
    unsigned int numBytes = fn_82BBD158(format);

    CP_ASSERT_82B9FB10(numBytes > 0, 0x6c2);
    if (components[0] == 0.0f && components[1] == 0.0f && components[2] == 0.0f &&
        components[3] == 0.0f) {
        packed[0] = packed[1] = packed[2] = packed[3] = 0;
    } else {
        unsigned int types[4];
        unsigned int values[4];
        int index;
        int numComponents = fn_82BBD3B8(types, format);

        CP_ASSERT_82B9FB10(numComponents > 0, 0x6d6);
        for (index = 0; index < numComponents; ++index) {
            values[index] = fn_82BBD838(components[index], 0x80, types[index], numeric);
        }

        fn_82BBD6D0(values, format, order);
        numComponents = fn_82BBD698(values, packed, format, flags);
        CP_ASSERT_82B9FB10(numComponents > 0, 0x6e3);

        switch (numBytes) {
        case 1:
            packed[0] &= 0xff;
            packed[0] = (((packed[0] << 8 | packed[0]) << 8 | packed[0]) << 8) | packed[0];
            packed[1] = packed[0];
            packed[2] = packed[0];
            packed[3] = packed[0];
            break;
        case 2:
            packed[0] &= 0xffff;
            packed[0] = (packed[0] << 16) | packed[0];
            packed[1] = packed[0];
            packed[2] = packed[0];
            packed[3] = packed[0];
            break;
        case 4:
            packed[1] = packed[0];
            packed[2] = packed[0];
            packed[3] = packed[0];
            break;
        case 8:
            packed[2] = packed[0];
            packed[3] = packed[1];
            break;
        }
    }
    return numBytes;
}

extern const FormatDesc_82B9FCF0 lbl_820DDE48[CBFORMAT2HW_SIZE];
extern unsigned int fn_82AB6EC0(void *pCP, int reg);
extern unsigned int fn_82AB71F0(void *pCP, int field, int state);

void fn_82B9FCF0(void *pCP, int state, CBFormat_82B9FCF0 *out)
{
    unsigned int asFormat;
    unsigned int asNumericPacked;
    unsigned int asSwizzlePacked;
    unsigned int numeric;
    unsigned int numChannels;

    if (state != -1) {
        asFormat = fn_82AB71F0(pCP, 0x22, state);
        asNumericPacked = fn_82AB71F0(pCP, 0x23, state);
        asSwizzlePacked = fn_82AB71F0(pCP, 0x24, state);
    } else {
        asFormat = fn_82AB6EC0(pCP, 0x3c0);
        asNumericPacked = fn_82AB6EC0(pCP, 0x3c1);
        asSwizzlePacked = 0x03020100;
    }
    CP_ASSERT_82B9FCF0(asFormat > 0 && asFormat < CBFORMAT2HW_SIZE,
                       "asFormat > 0 && asFormat < CBFORMAT2HW_SIZE", 0x141);

    numeric = AS_TEX_SURFACE_NUMERIC_N_X(asNumericPacked);
    if (numeric == 0x40) {
        out->fmt = lbl_820DDE48[asFormat].fmtAlt;
        CP_ASSERT_82B9FCF0(out->fmt != FMT_UNKNOWN, "pFmt->fmt != FMT_UNKNOWN", 0x14b);
        if (out->fmt == FMT_UNKNOWN) {
            out->fmt = lbl_820DDE48[asFormat].fmt;
        }
    } else {
        out->fmt = lbl_820DDE48[asFormat].fmt;
        if (out->fmt == FMT_UNKNOWN) {
            out->fmt = lbl_820DDE48[asFormat].fmtAlt;
        }
    }

    numChannels = lbl_820DDE48[asFormat].numChannels;
    CP_ASSERT_82B9FCF0(numChannels < 2 || numeric == AS_TEX_SURFACE_NUMERIC_N_Y(asNumericPacked),
                       "numChannels < 2 || AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) == "
                       "AS_TEX_SURFACE_NUMERIC_N_Y( asNumericPacked )",
                       0x171);
    CP_ASSERT_82B9FCF0(numChannels < 3 || numeric == AS_TEX_SURFACE_NUMERIC_N_Z(asNumericPacked),
                       "numChannels < 3 || AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) == "
                       "AS_TEX_SURFACE_NUMERIC_N_Z( asNumericPacked )",
                       0x174);
    CP_ASSERT_82B9FCF0(numChannels < 4 || numeric == AS_TEX_SURFACE_NUMERIC_N_W(asNumericPacked),
                       "numChannels < 4 || AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) == "
                       "AS_TEX_SURFACE_NUMERIC_N_W( asNumericPacked )",
                       0x177);
    CP_ASSERT_82B9FCF0(numeric != AS_SURFACE_NUMERIC__UINTB,
                       "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__UINTB",
                       0x17f);
    CP_ASSERT_82B9FCF0(numeric != AS_SURFACE_NUMERIC__UINTG,
                       "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__UINTG",
                       0x181);
    CP_ASSERT_82B9FCF0(numeric != AS_SURFACE_NUMERIC__SRF_NOZERO,
                       "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__SRF_NOZERO",
                       0x183);
    CP_ASSERT_82B9FCF0(
        numeric != AS_SURFACE_NUMERIC__URFB_HASZERO,
        "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__URFB_HASZERO", 0x185);
    CP_ASSERT_82B9FCF0(numeric != AS_SURFACE_NUMERIC__URFB_NOZERO,
                       "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__URFB_NOZERO",
                       0x187);

    switch (numeric) {
    case 0:
        out->numeric = 0;
        break;
    case 1:
        out->numeric = 1;
        break;
    case 3:
        out->numeric = 4;
        break;
    case 0x20:
        out->numeric = 2;
        break;
    case 0x21:
        out->numeric = 3;
        break;
    case 0x40:
        out->numeric = 7;
        break;
    default:
        out->numeric = 0;
        break;
    }

    if (AS_CB_SURFACE_SWIZZLE_N_X(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_X) {
        CP_ASSERT_82B9FCF0(
            numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Y ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Y"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1c2);
        CP_ASSERT_82B9FCF0(
            numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Z ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Z"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1c6);
        CP_ASSERT_82B9FCF0(
            numChannels < 4 || AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_W ||
                AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 4 || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_W"
            " || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1ca);
    } else {
        CP_ASSERT_82B9FCF0(AS_CB_SURFACE_SWIZZLE_N_X(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Z,
                           "AS_CB_SURFACE_SWIZZLE_N_X( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Z",
                           0x1d2);
        CP_ASSERT_82B9FCF0(
            numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Y ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Y"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1d8);
        CP_ASSERT_82B9FCF0(
            numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_X ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_X"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1dc);
        CP_ASSERT_82B9FCF0(
            numChannels < 4 || AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_W ||
                AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 4 || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_W"
            " || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1e0);
    }
    out->valid = 1;
}

/* hardware formats per surface format: plain, 0x40 and 3 variants, padding */
extern Format_82BA0170 lbl_820DDF18[][4];

void fn_82BA0170(void *pCP, void *state, unsigned int *out)
{
    unsigned int asFormat = fn_82AB71F0(pCP, 0x22, (int)state);
    unsigned int kind = fn_82AB71F0(pCP, 0x23, (int)state);
    Format_82BA0170 *pFmt;

    fn_82AB71F0(pCP, 0x24, (int)state);
    CP_ASSERT_82BA0170(asFormat > 0 && asFormat < XENOSCBFORMAT2HW_SIZE,
                       "asFormat > 0 && asFormat < XENOSCBFORMAT2HW_SIZE", 0x229);
    if ((unsigned char)kind == 0x40) {
        pFmt = &lbl_820DDF18[asFormat][1];
        *out = pFmt->fmt;
        CP_ASSERT_82BA0170(*out != 0, "pFmt->fmt != 0", 0x234);
    } else if ((unsigned char)kind == 3) {
        pFmt = &lbl_820DDF18[asFormat][2];
        *out = pFmt->fmt;
        CP_ASSERT_82BA0170(*out != 0, "pFmt->fmt != 0", 0x23c);
    } else {
        pFmt = &lbl_820DDF18[asFormat][0];
        *out = pFmt->fmt;
        if (*out == 0 && asFormat != 1) {
            CP_ASSERT_82BA0170(0, "0", 0x249);
        }
    }
}
