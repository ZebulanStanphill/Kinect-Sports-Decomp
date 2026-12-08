typedef struct Curve_824655B8 {
    unsigned char points[0x68];
} Curve_824655B8;

typedef struct Range_824655B8 {
    unsigned char values[0x1c];
} Range_824655B8;

typedef struct PresetPair_824655B8 {
    float scale;               /* 0x00 */
    Curve_824655B8 curveB;     /* 0x04 */
    Range_824655B8 rangeB;     /* 0x6c */
    Curve_824655B8 curveC;     /* 0x88 */
    Range_824655B8 rangeC;     /* 0xf0 */
} PresetPair_824655B8;

typedef struct Settings_824655B8 {
    unsigned char pad0[0x124];
    float scale;               /* 0x124 */
    unsigned char pad128[0x1c];
    Range_824655B8 range;      /* 0x144 */
    unsigned char pad160[0x68];
    Curve_824655B8 curve;      /* 0x1c8 */
} Settings_824655B8;

typedef struct Defaults_824655B8 {
    unsigned char pad0[0x54];
    float scale; /* 0x54 */
} Defaults_824655B8;

extern Defaults_824655B8 lbl_831D0F80;
extern Range_824655B8 lbl_832764A8;
extern Curve_824655B8 lbl_832764C8;
extern PresetPair_824655B8 lbl_832765C0;

extern Settings_824655B8 *fn_82270B70(void);

void fn_824655B8(unsigned int *mode, unsigned int value)
{
    Settings_824655B8 *settings;
    float scale;

    if ((int)*mode == (int)value) {
        return;
    }
    *mode = value;
    switch (value) {
    case 2:
        scale = lbl_832765C0.scale;
        settings = fn_82270B70();
        settings->scale = scale;
        settings->range = lbl_832765C0.rangeC;
        settings->curve = lbl_832765C0.curveC;
        break;
    case 1:
        scale = lbl_832765C0.scale;
        settings = fn_82270B70();
        settings->scale = scale;
        settings->range = lbl_832765C0.rangeB;
        settings->curve = lbl_832765C0.curveB;
        break;
    case 0:
        scale = lbl_831D0F80.scale;
        settings = fn_82270B70();
        settings->scale = scale;
        settings->range = lbl_832764A8;
        settings->curve = lbl_832764C8;
        break;
    }
}
