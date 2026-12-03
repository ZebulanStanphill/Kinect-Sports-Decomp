typedef void (*Proc_82E81AE0)(void);

typedef struct Encoder_82E81AE0 {
    char pad0000[4];
    int format; /* 0x0004 */
    char pad0008[0x644 - 8];
    int f644; /* 0x0644 */
    int f648; /* 0x0648 */
    char pad064c[0x920 - 0x64c];
    int f920; /* 0x0920 */
    char pad0924[0x1b90 - 0x924];
    Proc_82E81AE0 proc1b90; /* 0x1b90 */
    Proc_82E81AE0 proc1b94; /* 0x1b94 */
    Proc_82E81AE0 proc1b98; /* 0x1b98 */
    Proc_82E81AE0 proc1b9c; /* 0x1b9c */
    char pad1ba0[0x1fa8 - 0x1ba0];
    int profile; /* 0x1fa8 */
    char pad1fac[0x5268 - 0x1fac];
    int f5268; /* 0x5268 */
    char pad526c[0x760c - 0x526c];
    int f760c; /* 0x760c */
    char pad7610[0x76c8 - 0x7610];
    int f76c8; /* 0x76c8 */
    char pad76cc[0x7910 - 0x76cc];
    int f7910; /* 0x7910 */
    int f7914; /* 0x7914 */
    char pad7918[0x7b2c - 0x7918];
    unsigned int flags;   /* 0x7b2c */
    unsigned char level0; /* 0x7b30 */
    unsigned char level1; /* 0x7b31 */
} Encoder_82E81AE0;

extern void fn_82D7E470(void);
extern void fn_82E98148(void);
extern void fn_82EC7488(void);
extern int lbl_83248E44;
extern int lbl_83248E48;

void fn_82E81AE0(Encoder_82E81AE0 *e)
{
    if (e->format == 8) {
        e->proc1b98 = fn_82D7E470;
        e->proc1b9c = fn_82D7E470;
        if (e->f76c8 != 0) {
            e->proc1b94 = fn_82E98148;
        } else {
            e->proc1b94 = fn_82EC7488;
        }
        e->f644 = 1;
        e->f5268 = 1;
        e->f920 = 1;
        e->proc1b90 = e->proc1b98;
        e->f760c = 1;
        e->f648 = 1;
        if (e->profile == 0) {
            e->f644 = 1;
            e->f5268 = 0;
            e->f920 = 0;
            e->f760c = 0;
            e->f648 = 0;
        } else if (e->profile == 1) {
            e->f644 = 1;
            e->f5268 = 0;
            e->f920 = 1;
            e->f760c = 1;
            e->f648 = 1;
        } else if (e->profile == 2) {
            e->f644 = 1;
            e->f5268 = 1;
            e->f920 = 1;
            e->f760c = 1;
            e->f648 = 1;
        } else if (e->profile == 3) {
            e->f644 = 1;
            e->f5268 = 1;
            e->f920 = 1;
            e->f760c = 1;
            e->f648 = 1;
        } else if (e->profile == 4 || e->profile == 5) {
            e->f644 = 1;
            e->f5268 = 1;
            e->f920 = 1;
            e->f760c = 1;
            e->f648 = 1;
            if (lbl_83248E44 == 0 && lbl_83248E48 == 0 && e->level0 == 0) {
                e->level0 = 1;
                e->f7910 = 1;
                e->f7914 = 2;
            }
        }
    }
    if (e->level0 == 0xff) {
        e->level0 = 0;
        e->level1 = 0;
        e->flags = 0;
    }
}
