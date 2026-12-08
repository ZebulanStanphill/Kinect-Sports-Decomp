typedef struct Mode_825640F0 {
    char pad0[4];
    unsigned int height; /* 0x4 */
    unsigned int width;  /* 0x8 */
} Mode_825640F0;

typedef struct Rect_825640F0 {
    float x;
    float y;
} Rect_825640F0;

typedef struct Screen_825640F0 {
    char pad0[0xec];
    int wide;            /* 0x0ec */
    char padF0[0x80];
    float titleWidth;    /* 0x170 */
    float titleHeight;   /* 0x174 */
    float actionWidth;   /* 0x178 */
    float actionHeight;  /* 0x17c */
    float safeWidth;     /* 0x180 */
    float safeHeight;    /* 0x184 */
    float top;           /* 0x188 */
    float left;          /* 0x18c */
    float bottom;        /* 0x190 */
    float right;         /* 0x194 */
    float centerY;       /* 0x198 */
    float centerX;       /* 0x19c */
    float innerWidth;    /* 0x1a0 */
    float innerHeight;   /* 0x1a4 */
    float innerTop;      /* 0x1a8 */
    float innerLeft;     /* 0x1ac */
    float innerBottom;   /* 0x1b0 */
    float innerRight;    /* 0x1b4 */
    float innerCenterY;  /* 0x1b8 */
    float innerCenterX;  /* 0x1bc */
    float panelWidth;    /* 0x1c0 */
    float panelHeight;   /* 0x1c4 */
    float panelTop;      /* 0x1c8 */
    float panelLeft;     /* 0x1cc */
    float panelBottom;   /* 0x1d0 */
    float panelRight;    /* 0x1d4 */
    float panelCenterY;  /* 0x1d8 */
    float panelCenterX;  /* 0x1dc */
} Screen_825640F0;

extern Screen_825640F0 lbl_8326B370;
extern float lbl_831DB308;

void fn_825640F0(Mode_825640F0 *mode)
{
    Screen_825640F0 *s = &lbl_8326B370;
    float scale = lbl_831DB308;

    if (s->wide != 0) {
        scale = 0.93f;
    }
    s->actionWidth = (float)mode->width * lbl_831DB308;
    s->actionHeight = (float)mode->height * scale;
    s->titleWidth = (float)mode->width * 0.9f;
    s->safeWidth = s->titleWidth;
    s->titleHeight = (float)mode->height * 0.9f;
    s->safeHeight = s->titleHeight;
    s->panelWidth = (float)mode->width * 0.8f;
    s->panelHeight = (float)mode->height * 0.8f;
    s->left = ((float)mode->width - s->titleWidth) * 0.5f;
    s->top = ((float)mode->height - s->titleHeight) * 0.5f;
    s->centerY = s->titleHeight * 0.5f + s->top;
    s->innerCenterY = s->centerY;
    s->innerHeight = s->titleHeight - 25.0f;
    s->centerX = s->titleWidth * 0.5f + s->left;
    s->innerWidth = s->titleWidth - 25.0f;
    s->innerCenterX = s->centerX;
    s->innerLeft = s->left + 12.5f;
    s->innerTop = s->top + 12.5f;
    s->right = (float)mode->width - ((float)mode->width - s->titleWidth) * 0.5f;
    s->bottom = (float)mode->height - ((float)mode->height - s->titleHeight) * 0.5f;
    s->innerRight = s->right - 12.5f;
    s->innerBottom = s->bottom - 12.5f;
    s->panelLeft = ((float)mode->width - s->panelWidth) * 0.5f;
    s->panelTop = ((float)mode->height - s->panelHeight) * 0.5f;
    s->panelCenterX = s->panelWidth * 0.5f + s->panelLeft;
    s->panelCenterY = s->panelHeight * 0.5f + s->panelTop;
    s->panelRight = (float)mode->width - ((float)mode->width - s->panelWidth) * 0.5f;
    s->panelBottom = (float)mode->height - ((float)mode->height - s->panelHeight) * 0.5f;
}
