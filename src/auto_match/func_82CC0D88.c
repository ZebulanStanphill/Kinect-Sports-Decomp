typedef struct Settings_82CC0D88 {
    unsigned int values[7];
} Settings_82CC0D88;

typedef struct Owner_82CC0D88 {
    char pad0[0x54c8];
    int useAlternate; /* 0x54c8 */
    char pad1[0x553c - 0x54cc];
    Settings_82CC0D88 settings; /* 0x553c */
} Owner_82CC0D88;

extern Settings_82CC0D88 lbl_83177398[];
extern Settings_82CC0D88 lbl_831774E8[];
extern void fn_82CC0710(void);

void fn_82CC0D88(Owner_82CC0D88 *self, int level)
{
    if (level > 3) {
        level = 3;
    }
    if (self->useAlternate == 0) {
        self->settings.values[0] = lbl_83177398[level + 8].values[0];
        self->settings.values[1] = lbl_83177398[level + 8].values[1];
        self->settings.values[2] = lbl_83177398[level + 8].values[2];
        self->settings.values[3] = lbl_83177398[level + 8].values[3];
        self->settings.values[4] = lbl_83177398[level + 8].values[4];
        self->settings.values[5] = lbl_83177398[level + 8].values[5];
        self->settings.values[6] = lbl_83177398[level + 8].values[6];
    } else {
        self->settings.values[0] = lbl_831774E8[level].values[0];
        self->settings.values[1] = lbl_831774E8[level].values[1];
        self->settings.values[2] = lbl_831774E8[level].values[2];
        self->settings.values[3] = lbl_831774E8[level].values[3];
        self->settings.values[4] = lbl_831774E8[level].values[4];
        self->settings.values[5] = lbl_831774E8[level].values[5];
        self->settings.values[6] = lbl_831774E8[level].values[6];
    }
    fn_82CC0710();
}
