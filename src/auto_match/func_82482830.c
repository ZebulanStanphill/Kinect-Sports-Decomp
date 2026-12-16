typedef struct Session_82482830 {
    char pad0[0x14];
    int state;
} Session_82482830;

typedef struct Profile_82482830 {
    char pad0[0x64];
    char list[1];
} Profile_82482830;

typedef struct Config_82482830 {
    int pad0;
    char id[1];
} Config_82482830;

typedef struct Globals_82482830 {
    int f0;
    int busy;
} Globals_82482830;

typedef struct Prompt_82482830 {
    char pad0[0x14];
    Profile_82482830 *profile;
    char pad18[0x48 - 0x18];
    Config_82482830 *config;
    char pad4c[0x58 - 0x4c];
    int mode;
    int showSettings;
    char pad60[0x78 - 0x60];
    void *button;
    char pad7c[0xa0 - 0x7c];
    int context;
    Session_82482830 *session;
} Prompt_82482830;

extern Globals_82482830 lbl_832960A0;
extern int fn_825200A8(void *list, void *id);
extern int fn_82281530(Profile_82482830 *profile);
extern void fn_822848B8(void *button);
extern void fn_82528BF8(int context, const char *key, unsigned short *buffer, int size, int arg4, int arg5);
extern void fn_82284A40(void *button, unsigned short *label, unsigned short *settings);

static __forceinline int Session_IsInviting(Session_82482830 *session)
{
    return session->state == 2 || session->state == 3;
}

void fn_82482830(Prompt_82482830 *self)
{
    Profile_82482830 *profile;
    int found;
    int showSettings;
    int mode;
    int state;

    profile = self->profile;
    found = fn_825200A8(profile->list, self->config->id);
    showSettings = 1;
    if (!found && !fn_82281530(profile)) {
        mode = 1;
    } else {
        mode = 0;
    }
    if (self->session) {
        state = self->session->state;
        if (state == 7 || lbl_832960A0.busy) {
            if (self->button) {
                fn_822848B8(self->button);
                self->button = 0;
            }
        } else if (state == 5) {
            showSettings = 0;
            mode = 2;
        } else if (Session_IsInviting(self->session)) {
            showSettings = 0;
            mode = 3;
        } else if (state == 6 && found) {
            mode = 4;
        } else {
            mode = 0;
        }
    } else {
        mode = 5;
    }
    if (mode != self->mode || showSettings != self->showSettings) {
        if (self->button) {
            unsigned short label[0x100] = L"";
            unsigned short settings[0x100] = L"";

            if (showSettings) {
                fn_82528BF8(self->context, "settings", settings, 0x100, 0, 1);
            }
            switch (mode) {
            case 1:
            case 5:
                fn_82528BF8(self->context, "back", label, 0x100, 0, 1);
                break;
            case 2:
                fn_82528BF8(self->context, "cancelSearchGame", label, 0x100, 0, 1);
                break;
            case 3:
                fn_82528BF8(self->context, "cancelInvite", label, 0x100, 0, 1);
                break;
            case 4:
                fn_82528BF8(self->context, "QuitLive", label, 0x100, 0, 1);
                break;
            }
            fn_82284A40(self->button, label, settings);
        }
        self->mode = mode;
        self->showSettings = showSettings;
    }
}
