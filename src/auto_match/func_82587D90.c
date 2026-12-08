typedef struct Glyph_82587D90 {
    unsigned short character;
    char pad2[0xc - 2];
} Glyph_82587D90;

typedef struct Fonts_82587D90 {
    int f00;
    int f04;
    int f08;
    float scaleX;
    float scaleY;
    int f14;
    float f18;
    float f1c;
    float spacing;
    float halfHeightA;
    float halfHeightB;
    float f2c;
    char pad30[0x88 - 0x30];
    void **sets[4];
    float **fonts[2];
    char padA0[0xa8 - 0xa0];
    int supported;
} Fonts_82587D90;

typedef struct GlyphTable_82587D90 {
    int count;
    Glyph_82587D90 *glyphs;
} GlyphTable_82587D90;

extern Fonts_82587D90 lbl_8326B850;
extern GlyphTable_82587D90 lbl_832700DC[2];
extern Glyph_82587D90 *lbl_831E7820[2];
extern int lbl_821961F0;
extern unsigned int fn_82A1E230(void);
extern void fn_82588380(void);
extern float **fn_8251F720(void **name, int unk);

void fn_82587D90(void)
{
    int language;
    int i;
    void **set;
    Glyph_82587D90 *glyphs;
    Glyph_82587D90 *glyph;
    int count;

    switch (fn_82A1E230()) {
    case 2:
        language = 1;
        break;
    case 7:
        language = 2;
        break;
    case 8:
        language = 4;
        break;
    case 10:
        language = 3;
        break;
    default:
        language = 0;
        lbl_8326B850.supported = 0;
        goto load;
    }
    lbl_8326B850.supported = 1;
load:
    for (i = 0; i < 2; i++) {
        switch (language) {
        case 1:
            set = lbl_8326B850.sets[2];
            break;
        case 2:
            set = lbl_8326B850.sets[3];
            break;
        case 3:
        case 4:
            set = lbl_8326B850.sets[1];
            break;
        default:
            set = lbl_8326B850.sets[0];
            break;
        }
        lbl_8326B850.fonts[i] = fn_8251F720(&set[i], 0);
    }
    fn_82588380();
    lbl_8326B850.f14 = 0;
    lbl_8326B850.f04 = 0;
    lbl_8326B850.scaleX = 1.0f;
    lbl_8326B850.scaleY = 1.0f;
    lbl_8326B850.f00 = 0;
    lbl_8326B850.f08 = lbl_821961F0;
    lbl_8326B850.halfHeightA = *lbl_8326B850.fonts[0][4] * 0.5f;
    lbl_8326B850.halfHeightB = *lbl_8326B850.fonts[0][4] * 0.5f;
    lbl_8326B850.f18 = 0.0f;
    lbl_8326B850.spacing = 2.0f;
    lbl_8326B850.f2c = 0.0f;
    lbl_8326B850.f1c = 0.0f;
    for (i = 0; i < 2; i++) {
        glyphs = lbl_831E7820[i];
        count = 0;
        for (glyph = glyphs; glyph->character != 0; glyph++) {
            count++;
        }
        lbl_832700DC[i].count = count;
        lbl_832700DC[i].glyphs = glyphs;
    }
}
