typedef int (*Hook_82358810)(void);

typedef struct Settings_82358810 {
    int pad0;
    unsigned char enabled; /* 0x4 */
} Settings_82358810;

typedef struct Clock_82358810 {
    char pad0[0x8];
    float scale; /* 0x8 */
} Clock_82358810;

typedef struct Sport_82358810 {
    char pad0[0xf0];
    int active; /* 0xf0 */
} Sport_82358810;

extern Hook_82358810 lbl_83276774[];
extern Settings_82358810 *lbl_832975B0;
extern Clock_82358810 lbl_831D44F0;

extern Settings_82358810 *fn_82250A18(void);

static __forceinline Settings_82358810 *GetSettings(void)
{
    Settings_82358810 *settings = lbl_832975B0;

    if (lbl_832975B0 == 0) {
        settings = fn_82250A18();
    }
    return settings;
}

static __forceinline int CallHook(void)
{
    if (lbl_83276774[9] != 0) {
        return lbl_83276774[9]();
    }
    return 0;
}

int fn_82358810(Sport_82358810 *self, int force)
{
    if (force != 0) {
        return 1;
    }
    if (self->active != 0 && GetSettings()->enabled == 0 && CallHook() != 0 && lbl_831D44F0.scale == 0.0f) {
        return 1;
    }
    return 0;
}
