typedef struct Control_82E81818 {
    char pad00[0x40];
    int mode;               /* 0x40 */
    char pad44[0xac - 0x44];
    int enabled;            /* 0xac */
} Control_82E81818;

typedef struct Encoder_82E81818 {
    char pad0000[4];
    int format;                     /* 0x0004 */
    char pad0008[0xb08 - 8];
    int fixedMode;                  /* 0x0b08 */
    char pad0b0c[0x1f2c - 0xb0c];
    int active;                     /* 0x1f2c */
    char pad1f30[0x1ff0 - 0x1f30];
    int hasControl;                 /* 0x1ff0 */
    Control_82E81818 *control;      /* 0x1ff4 */
    char pad1ff8[0x7910 - 0x1ff8];
    int f7910;                      /* 0x7910 */
    int f7914;                      /* 0x7914 */
    char pad7918[0x7974 - 0x7918];
    int defaultMode;                /* 0x7974 */
    char pad7978[0x7b2c - 0x7978];
    unsigned int flags;             /* 0x7b2c */
    unsigned char level0;           /* 0x7b30 */
    unsigned char level1;           /* 0x7b31 */
} Encoder_82E81818;

extern int lbl_83248E44;
extern int lbl_83248E48;

void fn_82E81818(Encoder_82E81818 *e)
{
    unsigned int mode;
    unsigned int low;

    if (e->fixedMode != 0) {
        e->flags |= 0xa;
    } else {
        if (e->hasControl != 0 && e->control->enabled != 0) {
            mode = e->control->mode;
        } else {
            mode = e->defaultMode;
        }
        if ((int)mode < 0) {
            e->active = 0;
            e->level0 = 0xff;
            e->flags &= ~0xb;
        } else {
            if ((mode & 0xf0) != 0 && lbl_83248E44 == 0 && lbl_83248E48 == 0 && e->format == 8) {
                e->f7910 = 1;
                e->f7914 = 2;
                e->level0 = (mode >> 4) & 0xf;
                e->level1 = (mode >> 8) & 0xf;
            }
            low = mode & 0xf;
            if (low == 0) {
                e->active = 0;
                e->flags &= ~0xb;
            } else if (low == 1 || low == 2 || low == 3) {
                e->active = 1;
                e->f7910 = 1;
                e->f7914 = 2;
                e->flags |= 0x20;
            }
        }
    }
    if (lbl_83248E44 != 0) {
        e->flags = 0;
    }
}
