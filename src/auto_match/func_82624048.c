typedef struct Selection_82624048 {
    char reserved[0x14]; /* 0x00 */
    unsigned int color;  /* 0x14 */
    char padding[0x4];   /* 0x18 */
    float scale;         /* 0x1c */
} Selection_82624048;

typedef struct Entry_82624048 {
    char padding[0x10]; /* 0x00 */
    float height;       /* 0x10 */
} Entry_82624048;

typedef struct Font_82624048 {
    unsigned int index;         /* 0x00 */
    unsigned int flags;         /* 0x04 */
    unsigned int color;         /* 0x08 */
    float scaleX;               /* 0x0c */
    float scaleY;               /* 0x10 */
    char padding14[0x10];       /* 0x14 */
    float halfWidth;            /* 0x24 */
    float halfHeight;           /* 0x28 */
    char padding2c[0x6c];       /* 0x2c */
    Entry_82624048 *entries[5]; /* 0x98 */
} Font_82624048;

typedef struct TextState_82624048 {
    char padding[0x14];       /* 0x000 */
    float maxX;               /* 0x014 */
    char padding18[0x358];    /* 0x018 */
    Font_82624048 font;       /* 0x370 */
} TextState_82624048;

extern Selection_82624048 lbl_83274AE0;
extern TextState_82624048 lbl_8326B4E0;
extern int fn_82A2A288(unsigned int codePage, unsigned int flags, const char *text, int length,
                       unsigned short *wide, int wideLength);
extern void fn_82588528(const unsigned short *text, float *x, float *y);
extern int fn_82624218(void);

static __forceinline void SetScale(Font_82624048 *font, float x, float y)
{
    font->scaleX = x;
    font->scaleY = y;
    font->halfWidth = font->entries[font->index]->height * x * 0.5f;
    font->halfHeight = font->entries[font->index]->height * y * 0.5f;
}

static __forceinline float DrawLine(const unsigned short *text, float x, float y)
{
    fn_82588528(text, &x, &y);
    return x;
}

void fn_82624048(const char *string, int *x, int *y)
{
    const char *text = string;
    int lineX = *x;
    int lineY = *y;
    const char *line;
    int length;
    float startX;
    float drawX;
    char narrow[64];
    unsigned short wide[64];

    lbl_8326B4E0.font.color = lbl_83274AE0.color;
    SetScale(&lbl_8326B4E0.font, lbl_83274AE0.scale, lbl_83274AE0.scale);
    while (*text != 0) {
        length = 0;
        for (line = text; *line != 0 && *line != '\n' && length < 63; line++) {
            narrow[length] = *line;
            length++;
        }
        narrow[length] = 0;
        fn_82A2A288(0, 0, narrow, -1, wide, 64);
        startX = (float)lineX;
        drawX = DrawLine(wide, startX, (float)lineY);
        if (*line != 0) {
            lineX += (unsigned int)(drawX - startX);
            if ((float)lineX > lbl_8326B4E0.maxX) {
                while (*line != 0 && *line != '\n') {
                    line++;
                }
            }
        }
        if (*line == '\n') {
            line++;
            lineY += fn_82624218();
            lineX = *x;
        }
        text = line;
    }
    *x = lineX;
    *y = lineY;
}
