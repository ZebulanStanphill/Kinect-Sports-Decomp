typedef struct State_82291398 {
    char pad0[0x38];
    int mode;
} State_82291398;

typedef struct Menu_82291398 {
    char pad0[0x160];
    int close;
    void *message;
    char pad168[4];
    float elapsed;
    int selection;
} Menu_82291398;

typedef struct Request_82291398 {
    const void *vtable;
    int *mode;
    int pad8[2];
    void *object;
} Request_82291398;

typedef struct Strings_82291398 {
    int pad0;
    void *table;
} Strings_82291398;

typedef struct Dialog_82291398 {
    char pad0[0x41c];
    const void *vtable;
    char pad420[0x14];
} Dialog_82291398;

extern const char lbl_82196582[];
extern const char lbl_8219860C[];
extern const char lbl_821A8C90[];
extern unsigned short lbl_820E975C;
extern Strings_82291398 lbl_83276728;
extern State_82291398 *fn_8225F160(void);
extern void *fn_8225C590(State_82291398 *state);
extern void fn_8225DB68(void *self, Request_82291398 *request);
extern void fn_828B2BF8(void);
extern void fn_828B25C8(void);
extern void fn_822912A8(Menu_82291398 *self, int mode);
extern void fn_82279CA0(Menu_82291398 *self, int value);
extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern void *fn_8265C9E0(int size);
extern void fn_82291618(void);
extern void fn_8229DCA8(Dialog_82291398 *dialog, const unsigned short *title,
                        const unsigned short *description, const unsigned short *button, int flags,
                        void (*callback)(void), Menu_82291398 *self, int one, int zero);
extern const unsigned char *fn_8225F670(void);
extern int fn_8225FDE0(int event, int one);
extern unsigned char fn_82E1CAD0(int event);
extern void fn_82E1CC60(const char *key, float value);
extern void fn_82E1CB08(const char *key, const char *value, int flags);
extern void fn_82E1CB88(const char *key, int value);
extern void fn_82E1CCA8(void);

static __forceinline unsigned char SetMode(State_82291398 *state, int mode)
{
    unsigned char changed = state->mode != mode;

    state->mode = mode;
    return changed;
}

void fn_82291398(Menu_82291398 *self, unsigned int option)
{
    const char *name = lbl_82196582;
    int mode = 0;
    int checkedMode;
    Request_82291398 request;
    State_82291398 *state;
    float elapsed;
    int selection;

    switch (option) {
    case 2:
        mode = 2;
        name = "Everyone";
        break;
    case 1:
        mode = 1;
        name = "Friends Only";
        break;
    case 0:
        mode = 0;
        name = "Noone";
        break;
    }
    state = fn_8225F160();
    checkedMode = mode;
    request.mode = &checkedMode;
    request.vtable = lbl_8219860C;
    request.object = &request;
    fn_8225DB68(fn_8225C590(state), &request);
    if (checkedMode == mode) {
        if (SetMode(fn_8225F160(), mode)) {
            fn_828B2BF8();
            fn_828B25C8();
        }
        fn_822912A8(self, mode);
        fn_82279CA0(self, 1);
        self->close = 1;
    } else {
        unsigned short title[256];
        unsigned short button[256];
        unsigned short description[1024];
        Dialog_82291398 *dialog;
        Strings_82291398 *strings;
        unsigned short empty;

        fn_82279CA0(self, 1);
        empty = lbl_820E975C;
        title[0] = empty;
        memset(title + 1, 0, sizeof(title) - 2);
        description[0] = empty;
        memset(description + 1, 0, sizeof(description) - 2);
        button[0] = empty;
        memset(button + 1, 0, sizeof(button) - 2);
        strings = &lbl_83276728;
        fn_82528BF8(strings->table, "voice_nopermissionstitle", title, 0x100, 0, 1);
        fn_82528BF8(strings->table, "voice_nopermissionsdesc", description, 0x400, 0, 1);
        fn_82528BF8(strings->table, "common_ok", button, 0x100, 0, 1);
        dialog = fn_8265C9E0(sizeof(Dialog_82291398));
        if (dialog != 0) {
            dialog->vtable = lbl_821A8C90;
            fn_8229DCA8(dialog, title, description, button, 0, fn_82291618, self, 1, 0);
        } else {
            dialog = 0;
        }
        self->message = dialog;
    }

    elapsed = self->elapsed;
    selection = self->selection;
    if (*fn_8225F670() != 0 && fn_8225FDE0(0x69, 1) == 0 && fn_82E1CAD0(0x69)) {
        fn_82E1CC60("TimeSinceMenuOpened", elapsed);
        fn_82E1CB08("OptionSelected", name, 0);
        fn_82E1CB88("OptionNumber", selection);
        fn_82E1CCA8();
    }
    ++self->selection;
}
