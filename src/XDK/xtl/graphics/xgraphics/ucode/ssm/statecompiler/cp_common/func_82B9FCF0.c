extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define CP_FILE                                                                                              \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"                                   \
    "ucode\\ssm\\statecompiler\\cp_common.cpp"

#define CP_ASSERT(e, text, line)                                                                             \
    if (!(e))                                                                                                \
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
    CP_ASSERT(asFormat > 0 && asFormat < CBFORMAT2HW_SIZE, "asFormat > 0 && asFormat < CBFORMAT2HW_SIZE",
              0x141);

    numeric = AS_TEX_SURFACE_NUMERIC_N_X(asNumericPacked);
    if (numeric == 0x40) {
        out->fmt = lbl_820DDE48[asFormat].fmtAlt;
        CP_ASSERT(out->fmt != FMT_UNKNOWN, "pFmt->fmt != FMT_UNKNOWN", 0x14b);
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
    CP_ASSERT(numChannels < 2 || numeric == AS_TEX_SURFACE_NUMERIC_N_Y(asNumericPacked),
              "numChannels < 2 || AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) == "
              "AS_TEX_SURFACE_NUMERIC_N_Y( asNumericPacked )",
              0x171);
    CP_ASSERT(numChannels < 3 || numeric == AS_TEX_SURFACE_NUMERIC_N_Z(asNumericPacked),
              "numChannels < 3 || AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) == "
              "AS_TEX_SURFACE_NUMERIC_N_Z( asNumericPacked )",
              0x174);
    CP_ASSERT(numChannels < 4 || numeric == AS_TEX_SURFACE_NUMERIC_N_W(asNumericPacked),
              "numChannels < 4 || AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) == "
              "AS_TEX_SURFACE_NUMERIC_N_W( asNumericPacked )",
              0x177);
    CP_ASSERT(numeric != AS_SURFACE_NUMERIC__UINTB,
              "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__UINTB", 0x17f);
    CP_ASSERT(numeric != AS_SURFACE_NUMERIC__UINTG,
              "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__UINTG", 0x181);
    CP_ASSERT(numeric != AS_SURFACE_NUMERIC__SRF_NOZERO,
              "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__SRF_NOZERO", 0x183);
    CP_ASSERT(numeric != AS_SURFACE_NUMERIC__URFB_HASZERO,
              "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__URFB_HASZERO", 0x185);
    CP_ASSERT(numeric != AS_SURFACE_NUMERIC__URFB_NOZERO,
              "AS_TEX_SURFACE_NUMERIC_N_X( asNumericPacked ) != AS_SURFACE_NUMERIC__URFB_NOZERO", 0x187);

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
        CP_ASSERT(
            numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Y ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Y"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1c2);
        CP_ASSERT(
            numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Z ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Z"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1c6);
        CP_ASSERT(
            numChannels < 4 || AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_W ||
                AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_W(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 4 || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_W"
            " || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_W( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1ca);
    } else {
        CP_ASSERT(AS_CB_SURFACE_SWIZZLE_N_X(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Z,
                  "AS_CB_SURFACE_SWIZZLE_N_X( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Z", 0x1d2);
        CP_ASSERT(
            numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_Y ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Y(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 2 || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_Y"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Y( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1d8);
        CP_ASSERT(
            numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_X ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ZERO ||
                AS_CB_SURFACE_SWIZZLE_N_Z(asSwizzlePacked) == AS_SURFACE_SWIZZLE__SRC_ONE,
            "numChannels < 3 || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_X"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ZERO"
            " || AS_CB_SURFACE_SWIZZLE_N_Z( asSwizzlePacked ) == AS_SURFACE_SWIZZLE__SRC_ONE",
            0x1dc);
        CP_ASSERT(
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
