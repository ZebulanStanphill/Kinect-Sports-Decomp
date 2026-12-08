typedef struct Selection_82623EC0 {
    char reserved[8];   /* 0x00 */
    unsigned int index; /* 0x08 */
    int enabled;        /* 0x0c */
    char padding[0xc];  /* 0x10 */
    float scale;        /* 0x1c */
    char padding20[0x10];
} Selection_82623EC0;

typedef struct Entry_82623EC0 {
    char padding[0x10]; /* 0x00 */
    float value;        /* 0x10 */
} Entry_82623EC0;

typedef struct Table_82623EC0 {
    unsigned int font;          /* 0x00 */
    char padding04[8];          /* 0x04 */
    float scale;                /* 0x0c */
    float defaultScale;         /* 0x10 */
    char padding14[0x10];       /* 0x14 */
    float width;                /* 0x24 */
    float height;               /* 0x28 */
    char padding2c[0x6c];       /* 0x2c */
    Entry_82623EC0 *entries[5]; /* 0x98 */
} Table_82623EC0;

extern Selection_82623EC0 lbl_83274AE0;
extern Table_82623EC0 lbl_8326B850;
extern unsigned int lbl_831E7984[];
extern const float lbl_821CA45C[2];
extern void fn_82587F30(void);

void fn_82623EC0(void)
{
    lbl_83274AE0.enabled = 1;
    lbl_83274AE0.index = 0;
    fn_82587F30();
    lbl_8326B850.defaultScale = lbl_821CA45C[1];
    lbl_8326B850.scale = lbl_83274AE0.scale;
    lbl_8326B850.font = lbl_831E7984[0];
    lbl_8326B850.width = lbl_8326B850.entries[lbl_8326B850.font]->value * 0.5f;
    lbl_8326B850.height = lbl_8326B850.entries[lbl_8326B850.font]->value * lbl_8326B850.scale * 0.5f;
}
