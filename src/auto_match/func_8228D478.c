typedef struct Dialog_8228D478 {
    char pad[0x41c];
    void *vt;
    char data[0x14];
} Dialog_8228D478;
typedef struct Screen_8228D478 {
    char pad[0x16c];
    int uploading;
    int *playAgain, *returnToMenu;
    Dialog_8228D478 *upload, *waiting;
    char pad180[12];
    int disabled;
} Screen_8228D478;
typedef struct Player_8228D478 {
    char pad[8];
    void *profile;
} Player_8228D478;
typedef struct Handle_8228D478 {
    Player_8228D478 *player;
    void *ref;
} Handle_8228D478;
typedef struct Settings_8228D478 {
    char pad[4];
    unsigned char enabled;
} Settings_8228D478;
typedef struct Resources_8228D478 {
    char pad[8];
    void *strings;
} Resources_8228D478;

extern unsigned short lbl_820E975C[];
extern Resources_8228D478 lbl_83276728;
extern char lbl_821A8C90[];
extern void *lbl_83297810;
extern Settings_8228D478 *lbl_832975B0;
extern Settings_8228D478 *fn_82250A18(void);
extern void *fn_82511928(void);
extern void fn_825138E0(Handle_8228D478 *, void *, int);
extern unsigned char fn_828ACCE8(void *);
extern void fn_8228D868(Screen_8228D478 *);
extern void fn_82279D28(Screen_8228D478 *, int, int);
extern void fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern Dialog_8228D478 *fn_8265C9E0(unsigned int);
extern void fn_8228E300(void);
extern void fn_8229DCA8(Dialog_8228D478 *, unsigned short *, unsigned short *, unsigned short *,
                        unsigned short *, void (*)(void), Screen_8228D478 *, int, int);
extern void fn_8229E410(Dialog_8228D478 *);
extern void fn_822315A0(void *);

static __forceinline void GetPlayer(Handle_8228D478 *out)
{
    void *manager = lbl_83297810 ? lbl_83297810 : fn_82511928();
    fn_825138E0(out, manager, 1);
}

extern void *memset(void *, int, unsigned int);

static __forceinline Dialog_8228D478 *CreateDialog(Screen_8228D478 *self, unsigned short *title,
                                                   unsigned short *content, unsigned short *quit)
{
    Dialog_8228D478 *dialog = fn_8265C9E0(sizeof(Dialog_8228D478));
    if (dialog) {
        dialog->vt = lbl_821A8C90;
        fn_8229DCA8(dialog, title, content, quit, lbl_820E975C, fn_8228E300, self, 1, 0);
        return dialog;
    }
    return 0;
}

void fn_8228D478(Screen_8228D478 *self, unsigned int choice)
{
    int connected = 0;
    Handle_8228D478 current, other;
    GetPlayer(&current);
    if (current.player && fn_828ACCE8(current.player->profile))
        connected = 1;
    switch (choice) {
    case 1:
        if ((lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->enabled && connected) {
            if (self->uploading) {
                fn_8228D868(self);
                break;
            }
            if (!self->disabled) {
                fn_82279D28(self, 1, 1);
                self->disabled = 1;
            }
            GetPlayer(&other);
            if (other.player) {
                unsigned short title[256] = { *lbl_820E975C };
                unsigned short content[1024] = { *lbl_820E975C };
                unsigned short quit[256] = { *lbl_820E975C };
                fn_82528BF8(lbl_83276728.strings, "liveConnectError", title, 256, 0, 1);
                fn_82528BF8(lbl_83276728.strings, "livewaitingforplayagainconfirm", content, 1024, 0, 1);
                fn_82528BF8(lbl_83276728.strings, "liveQuit", quit, 256, 0, 1);
                if (!self->waiting) {
                    self->waiting = CreateDialog(self, title, content, quit);
                    fn_8229E410(self->waiting);
                }
            }
            *self->playAgain = 1;
            if (other.ref)
                fn_822315A0(other.ref);
        } else {
            *self->playAgain = 1;
        }
        break;
    case 0:
        if ((lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->enabled && connected) {
            if (self->uploading) {
                fn_8228D868(self);
                break;
            }
            {
                void *manager = lbl_83297810;
                *self->returnToMenu = 1;
                fn_825138E0(&other, manager ? manager : fn_82511928(), 1);
            }
            if (other.player) {
                unsigned short title[256] = { *lbl_820E975C };
                unsigned short content[1024] = { *lbl_820E975C };
                unsigned short quit[256] = { *lbl_820E975C };
                fn_82528BF8(lbl_83276728.strings, "liveConnectError", title, 256, 0, 1);
                fn_82528BF8(lbl_83276728.strings, "livewaitingforreturntomenuconfirm", content, 1024, 0, 1);
                fn_82528BF8(lbl_83276728.strings, "liveQuit", quit, 256, 0, 1);
                if (!self->waiting) {
                    self->waiting = CreateDialog(self, title, content, quit);
                    fn_8229E410(self->waiting);
                }
            }
            if (other.ref)
                fn_822315A0(other.ref);
        } else {
            *self->returnToMenu = 1;
        }
        break;
    }
    if (current.ref)
        fn_822315A0(current.ref);
}
