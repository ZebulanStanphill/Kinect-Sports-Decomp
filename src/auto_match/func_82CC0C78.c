typedef struct Settings_82CC0C78 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
} Settings_82CC0C78;

typedef struct Self_82CC0C78 {
    char pad0[0x54c8];
    int mode; /* 0x54c8 */
    char pad54cc[0x5520 - 0x54cc];
    Settings_82CC0C78 settings; /* 0x5520 */
} Self_82CC0C78;

extern Settings_82CC0C78 lbl_83177398[3][4];

extern int fn_82CC0A18(Self_82CC0C78 *self, int level);

void fn_82CC0C78(Self_82CC0C78 *self, int level)
{
    if (level > 3)
        level = 3;
    if (self->mode == 0) {
        self->settings.f00 = lbl_83177398[0][level].f00;
        self->settings.f04 = lbl_83177398[0][level].f04;
        self->settings.f08 = lbl_83177398[0][level].f08;
        self->settings.f0c = lbl_83177398[0][level].f0c;
        self->settings.f10 = lbl_83177398[0][level].f10;
        self->settings.f14 = lbl_83177398[0][level].f14;
        self->settings.f18 = lbl_83177398[0][level].f18;
    } else {
        self->settings.f00 = lbl_83177398[1][level].f00;
        self->settings.f04 = lbl_83177398[1][level].f04;
        self->settings.f08 = lbl_83177398[1][level].f08;
        self->settings.f0c = lbl_83177398[1][level].f0c;
        self->settings.f10 = lbl_83177398[1][level].f10;
        self->settings.f14 = lbl_83177398[1][level].f14;
        self->settings.f18 = lbl_83177398[1][level].f18;
    }
    fn_82CC0A18(self, level);
}
