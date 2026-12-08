typedef struct Settings_82F0DB60 {
    int values[7];
} Settings_82F0DB60;

typedef struct Owner_82F0DB60 {
    char pad0000[0x6de8];
    int alternate;              /* 0x6de8 */
    char pad6dec[0x24];
    Settings_82F0DB60 settings; /* 0x6e10 */
} Owner_82F0DB60;

typedef struct SettingsTable_82F0DB60 {
    Settings_82F0DB60 normal[4];    /* 0x00 */
    Settings_82F0DB60 alternate[4]; /* 0x70 */
    Settings_82F0DB60 unused[4];    /* 0xe0 */
} SettingsTable_82F0DB60;

extern SettingsTable_82F0DB60 lbl_831B89B8;

void fn_82F0DB60(Owner_82F0DB60 *self, int level)
{
    if (level > 3) {
        level = 3;
    }
    if (self->alternate == 0) {
        self->settings.values[0] = lbl_831B89B8.normal[level].values[0];
        self->settings.values[1] = lbl_831B89B8.normal[level].values[1];
        self->settings.values[2] = lbl_831B89B8.normal[level].values[2];
        self->settings.values[3] = lbl_831B89B8.normal[level].values[3];
        self->settings.values[4] = lbl_831B89B8.normal[level].values[4];
        self->settings.values[5] = lbl_831B89B8.normal[level].values[5];
        self->settings.values[6] = lbl_831B89B8.normal[level].values[6];
    } else {
        self->settings.values[0] = lbl_831B89B8.alternate[level].values[0];
        self->settings.values[1] = lbl_831B89B8.alternate[level].values[1];
        self->settings.values[2] = lbl_831B89B8.alternate[level].values[2];
        self->settings.values[3] = lbl_831B89B8.alternate[level].values[3];
        self->settings.values[4] = lbl_831B89B8.alternate[level].values[4];
        self->settings.values[5] = lbl_831B89B8.alternate[level].values[5];
        self->settings.values[6] = lbl_831B89B8.alternate[level].values[6];
    }
}
