typedef struct Range_82588280 {
    int first; /* 0x0 */
    int last;  /* 0x4 */
} Range_82588280;

typedef struct Glyph_82588280 {
    float height; /* 0x00 */
    char pad4[0x14];
} Glyph_82588280;

typedef struct Fonts_82588280 {
    float metrics[3];   /* 0x00 */
    float scales[2];    /* 0x0c */
    char pad14[0xc];
    float baseline;     /* 0x20 */
    char pad24[0x74];
    Range_82588280 *ranges[2]; /* 0x98 */
    Glyph_82588280 *glyphs[2]; /* 0xa0 */
    char padA8[4];
} Fonts_82588280;

extern Fonts_82588280 lbl_8326B850;

extern void fn_825E4A78(int font, const void *text, unsigned int character, const float *scale, float *offset,
                        int flags);
extern float fn_825881D8(int font, float scale);

static __forceinline Glyph_82588280 *FindGlyph(int font, int character)
{
    Range_82588280 *range = lbl_8326B850.ranges[font];
    int index;

    if (character < range->first || character > range->last) {
        index = 0;
    } else {
        index = character - range->first;
    }
    return &lbl_8326B850.glyphs[font][index];
}

/* Height of a character of the font at the given scale (the font's own scale when it is zero). */
float fn_82588280(int font, unsigned int character, const void *text, float scale)
{
    float offset = 0.0f;
    float scales[2];
    float height;
    int code;

    if (scale != 0.0f) {
        scales[0] = scale;
        scales[1] = scale;
        fn_825E4A78(font, text, character, scales, &offset, 0);
    } else {
        fn_825E4A78(font, text, character, lbl_8326B850.scales, &offset, 0);
    }
    code = (unsigned short)character;
    if (code == '\n') {
        height = 0.0f;
    } else {
        if (code != ' ') {
            height = FindGlyph(font, code)->height;
        } else {
            height = fn_825881D8(font, 1.0f);
        }
        if (scale != 0.0f) {
            height = height * scale;
        } else {
            height = lbl_8326B850.scales[0] * height;
        }
    }
    return lbl_8326B850.baseline + height + offset;
}
