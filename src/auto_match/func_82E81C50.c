typedef void (*Proc_82E81C50)(void);

typedef struct Encoder_82E81C50 {
    char pad0000[0x648];
    int f648; /* 0x0648 */
    char pad064c[0x920 - 0x64c];
    int f920; /* 0x0920 */
    char pad0924[0x1b90 - 0x924];
    Proc_82E81C50 proc1b90; /* 0x1b90 */
    char pad1b94[0x1f28 - 0x1b94];
    int f1f28; /* 0x1f28 */
    char pad1f2c[0x1fa8 - 0x1f2c];
    int profile; /* 0x1fa8 */
    int mode;    /* 0x1fac */
    char pad1fb0[0x5268 - 0x1fb0];
    int f5268; /* 0x5268 */
    char pad526c[0x6d70 - 0x526c];
    int f6d70; /* 0x6d70 */
    char pad6d74[0x6dc8 - 0x6d74];
    int f6dc8; /* 0x6dc8 */
    int f6dcc; /* 0x6dcc */
    char pad6dd0[0x760c - 0x6dd0];
    int f760c; /* 0x760c */
} Encoder_82E81C50;

extern void fn_82EC7488(void);

void fn_82E81C50(Encoder_82E81C50 *e)
{
    e->proc1b90 = fn_82EC7488;
    if (e->mode == 2) {
        if (e->profile == 0) {
            e->f5268 = 0;
            e->f920 = 1;
        } else if (e->profile == 1) {
            e->f1f28 = 1;
            e->f760c = 1;
            e->f920 = 1;
        } else if (e->profile == 2) {
            e->f760c = 1;
            e->f920 = 1;
        } else if (e->profile == 3) {
            e->f1f28 = 1;
            e->f760c = 1;
            e->f920 = 1;
        } else if (e->profile == 4 || e->profile == 5) {
            e->f760c = 1;
            e->f920 = 1;
        }
    } else {
        if (e->profile == 0) {
            e->f5268 = 0;
            e->f648 = 0;
        } else if (e->profile == 1) {
            e->f5268 = 0;
            e->f920 = 1;
        } else if (e->profile == 2) {
            e->f920 = 1;
        } else if (e->profile == 3) {
            e->f760c = 1;
            e->f920 = 1;
        } else if (e->profile == 4 || e->profile == 5) {
            e->f6d70 = 1;
            e->f6dc8 = 2;
            e->f6dcc = 2;
            e->f760c = 1;
            e->f920 = 1;
        }
    }
}
