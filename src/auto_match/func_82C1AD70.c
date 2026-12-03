typedef struct Comp_82C1AD70 {
    int pad0;
    int ptr4;
    char pad8[0x34 - 0x8];
    int buf34;
    char pad38[0x94 - 0x38];
    int buf94;
    char pad98[0x6f0 - 0x98];
} Comp_82C1AD70;

typedef struct Info_82C1AD70 {
    char pad0[0x22];
    unsigned short count;
    char pad24[0x28 - 0x24];
    int flag28;
    char pad2c[0x100 - 0x2c];
    int width;
    char pad104[0x118 - 0x104];
    int mode118;
    char pad11c[0x140 - 0x11c];
    Comp_82C1AD70 *comps;
    char pad144[0x1b4 - 0x144];
    int base1b4;
    char pad1b8[0x1c0 - 0x1b8];
    int shiftOn;
    char pad1c4[0x1c8 - 0x1c4];
    int shift;
} Info_82C1AD70;

typedef struct State_82C1AD70 {
    Info_82C1AD70 *info;
    char pad4[0x1f8 - 0x4];
    int (*handler)();
} State_82C1AD70;

extern int fn_82C19358();
extern int fn_82C1A338();

int fn_82C1AD70(State_82C1AD70 *state)
{
    Info_82C1AD70 *info = state->info;
    short i;

    if (info->mode118 != 0 && info->flag28 == 0) {
        state->handler = fn_82C1A338;
    } else {
        state->handler = fn_82C19358;
    }
    if (info->count != 0) {
        i = 0;
        do {
            Comp_82C1AD70 *comp = &info->comps[i];
            if (info->mode118 == 0) {
                comp->buf34 =
                    i * (info->shiftOn != 0 ? info->width << info->shift : info->width) * 4 + info->base1b4;
                comp->buf94 =
                    i * (info->shiftOn != 0 ? info->width << info->shift : info->width) * 4 + info->base1b4;
            } else {
                comp->buf34 = info->comps[i].ptr4;
                comp->buf94 = info->comps[i].ptr4;
            }
            i = i + 1;
        } while (i < info->count);
    }
    return 0;
}
