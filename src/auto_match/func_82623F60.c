typedef struct Selection_82623F60 {
    char reserved[0xc];  /* 0x00 */
    unsigned int active; /* 0x0c */
    char padding[0xc];   /* 0x10 */
    float scale;         /* 0x1c */
} Selection_82623F60;

typedef struct Entry_82623F60 {
    char padding[0x10]; /* 0x00 */
    float height;       /* 0x10 */
} Entry_82623F60;

typedef struct Font_82623F60 {
    unsigned int index;         /* 0x00 */
    unsigned int flags;         /* 0x04 */
    unsigned int color;         /* 0x08 */
    float scaleX;               /* 0x0c */
    float scaleY;               /* 0x10 */
    unsigned int mode;          /* 0x14 */
    float x;                    /* 0x18 */
    float y;                    /* 0x1c */
    float spacing;              /* 0x20 */
    float halfWidth;            /* 0x24 */
    float halfHeight;           /* 0x28 */
    float z;                    /* 0x2c */
    char padding30[0x68];       /* 0x30 */
    Entry_82623F60 *entries[5]; /* 0x98 */
} Font_82623F60;

extern Selection_82623F60 lbl_83274AE0;
extern Font_82623F60 lbl_8326B850;
extern const unsigned int lbl_821961F0;
extern void fn_825E4C20(void);

static __forceinline void SetScale(Font_82623F60 *font, float x, float y)
{
    font->scaleX = x;
    font->scaleY = y;
    font->halfWidth = font->entries[font->index]->height * 0.5f;
    font->halfHeight = font->entries[font->index]->height * 0.5f;
}

void fn_82623F60(void)
{
    lbl_83274AE0.active = 0;
    lbl_8326B850.flags = 0;
    fn_825E4C20();
    SetScale(&lbl_8326B850, 1.0f, 1.0f);
    lbl_8326B850.index = 0;
    lbl_8326B850.mode = 0;
    lbl_8326B850.color = lbl_821961F0;
    SetScale(&lbl_8326B850, 1.0f, 1.0f);
    lbl_8326B850.x = 0.0f;
    lbl_8326B850.spacing = 2.0f;
    lbl_8326B850.z = 0.0f;
    lbl_8326B850.y = 0.0f;
    lbl_83274AE0.scale = 1.0f;
}
