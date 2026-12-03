typedef struct Encoder_82E83758 {
    char pad0000[0xaf0];
    int mode; /* 0x0af0 */
    char pad0af4[0x1e18 - 0xaf4];
    __int64 time1e18; /* 0x1e18 */
    __int64 time1e20; /* 0x1e20 */
    char pad1e28[0x1e30 - 0x1e28];
    __int64 time1e30; /* 0x1e30 */
    char pad1e38[0x1ebc - 0x1e38];
    void *output; /* 0x1ebc */
    char pad1ec0[0x202c - 0x1ec0];
    int flag202c; /* 0x202c */
    char pad2030[0x76c8 - 0x2030];
    int flag76c8; /* 0x76c8 */
    char pad76cc[0x76d0 - 0x76cc];
    int flag76d0; /* 0x76d0 */
    char pad76d4[0x76e0 - 0x76d4];
    int flag76e0; /* 0x76e0 */
    char pad76e4[0x7740 - 0x76e4];
    __int64 time7740; /* 0x7740 */
    char pad7748[0x7758 - 0x7748];
    __int64 interval; /* 0x7758 */
} Encoder_82E83758;

extern void fn_82F02410(void *output, int a, int b);

void fn_82E83758(Encoder_82E83758 *e)
{
    if (e->flag202c != 0) {
        if (e->flag76c8 != 0) {
            fn_82F02410(e->output, 0x1f, 5);
        } else {
            fn_82F02410(e->output, 0xf, 4);
        }
        return;
    }
    if (e->mode == 0) {
        fn_82F02410(e->output, 6, 3);
        return;
    }
    if (e->flag76c8 != 0 && e->flag76e0 == 0 && e->mode == 1 && e->time1e30 - e->time7740 >= e->interval &&
        e->time1e18 - e->time1e20 >= e->interval >> 1) {
        fn_82F02410(e->output, 0x3d, 6);
        return;
    }
    if (e->mode == 1 && (e->flag76e0 != 0 || e->flag76d0 == 0)) {
        fn_82F02410(e->output, 0, 1);
        return;
    }
    if (e->mode == 2) {
        fn_82F02410(e->output, 2, 2);
    } else if (e->mode == 4) {
        fn_82F02410(e->output, 0xe, 4);
    } else if (e->mode == 1 && e->flag76e0 == 0 && e->flag76d0 != 0) {
        fn_82F02410(e->output, 0x3c, 6);
    }
}
