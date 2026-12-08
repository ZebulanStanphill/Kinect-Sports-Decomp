typedef unsigned int size_t;
size_t strlen(const char *s);
int strncmp(const char *a, const char *b, size_t count);

typedef struct Mode_82480D10 {
    const char *name; /* 0x0 */
    int unk_4[4];     /* 0x4 */
} Mode_82480D10;

typedef struct Profile_82480D10 {
    char pad0[0x14];
    int unk_14;        /* 0x14 */
    char pad18[8];     /* 0x18 */
    int unk_20;        /* 0x20 */
    char pad24[0x210]; /* 0x24 */
    char mode[0x400];  /* 0x234 */
    char pending[0x400]; /* 0x634 */
} Profile_82480D10;

typedef struct Obj_82480D10 {
    char pad0[0x48];
    Profile_82480D10 *profile; /* 0x48 */
} Obj_82480D10;

typedef struct Settings_82480D10 {
    char pad0[4];
    unsigned char flag; /* 0x4 */
} Settings_82480D10;

extern Mode_82480D10 lbl_831CB7D8[];
extern Settings_82480D10 *lbl_832975B0;
extern Settings_82480D10 *fn_82250A18(void);
extern void fn_82485850(Profile_82480D10 *profile, char *mode);
extern void fn_82485AC8(Profile_82480D10 *profile);
extern void fn_82485BD8(Profile_82480D10 *profile, int enabled);
extern void fn_8247F240(Obj_82480D10 *self, int value);

static __forceinline int FindMode(const char *name)
{
    int found = -1;
    int i;

    for (i = 0; lbl_831CB7D8[i].name != 0 && found == -1; i++) {
        if (strncmp(name, lbl_831CB7D8[i].name, strlen(lbl_831CB7D8[i].name)) == 0) {
            found = i;
        }
    }
    return found;
}

void fn_82480D10(Obj_82480D10 *self)
{
    Profile_82480D10 *profile = self->profile;
    char *pendingName = profile->pending;
    char *modeName = profile->mode;
    int current;
    int pending;
    int changed;
    Settings_82480D10 *settings;
    int enabled;

    current = FindMode(modeName);
    pending = FindMode(pendingName);
    changed = pending - current != 0;
    fn_82485850(self->profile, self->profile->pending);
    self->profile->unk_14 = self->profile->unk_20;
    fn_82485AC8(self->profile);
    settings = lbl_832975B0;
    if (lbl_832975B0 == 0) {
        settings = fn_82250A18();
    }
    enabled = 0;
    profile = self->profile;
    if (settings->flag == 0) {
        enabled = 1;
    }
    fn_82485BD8(profile, enabled);
    if (changed) {
        fn_8247F240(self, 1);
    }
}
