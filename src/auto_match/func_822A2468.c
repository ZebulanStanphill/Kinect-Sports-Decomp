typedef struct Handle_822A2468 {
    void *screen, *owner;
} Handle_822A2468;

typedef struct Control_822A2468 {
    void *vtable;
    int strong, weak, pad;
    char screen[0x130];
} Control_822A2468;

typedef struct Descriptor_822A2468 {
    Handle_822A2468 handle;
    int kind, option;
    float duration;
    char pad14[0x14];
    unsigned short title[1024], description[1024];
    char pad1028[0x78];
} Descriptor_822A2468;
typedef struct Action_822A2468 Action_822A2468;

typedef struct Methods_822A2468 {
    void *pad;
    void *(*invoke)(Action_822A2468 *, void *);
    void *pad8;
    void (*destroy)(Action_822A2468 *, int);
} Methods_822A2468;

struct Action_822A2468 {
    Methods_822A2468 *methods;
};

typedef struct Callback_822A2468 {
    int storage[4];
    Action_822A2468 *impl;
    int pad;
} Callback_822A2468;

typedef struct Loading_822A2468 {
    int count, previous;
    char pad8[12];
    void *screen;
    int pad18;
    int audio;
    char pad20[0x10];
    int closing, timed, option, kind, delay;
    void *asset;
    char pad48[8];
    Callback_822A2468 open, close;
    int mode, style, activeStyle, variant;
    void *factory;
} Loading_822A2468;

extern Loading_822A2468 lbl_831D1298;
extern char lbl_832960A0[], lbl_8326597C[], lbl_821A8D8C[];
extern unsigned short lbl_820E975C;
extern void *lbl_83276728[];
extern unsigned char lbl_832766F1;
extern int fn_825200A8(void *, void *);
extern void fn_82292BC0(int, int, int);
extern void fn_82292C30(int);
extern int fn_8226FDB8(void *, int);
extern void fn_8226D810(void *);
extern void fn_8226D2A8(Descriptor_822A2468 *);
extern void fn_82520158(const char *, void **, int);
extern int fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern Control_822A2468 *fn_8265C9E0(unsigned int);
extern void fn_8227F818(void *, void **, unsigned short *);
extern void fn_822A2DD8(void *, int, int);
extern Handle_822A2468 *fn_822A2E90(Handle_822A2468 *, void *, int *);
extern void fn_823F2E20(Handle_822A2468 *, Handle_822A2468 *);
extern void fn_822315A0(void *);
extern void *fn_8226D388(Descriptor_822A2468 *);
extern void fn_8226D6A0(void *);

static __forceinline void clearAction(Callback_822A2468 *cb)
{
    Action_822A2468 *impl = cb->impl;
    if (impl)
        impl->methods->destroy(impl, impl != (Action_822A2468 *)cb->storage);
    cb->impl = 0;
}

static __forceinline void checkScreen(Loading_822A2468 *state, int opening)
{
    if (state->screen && !fn_8226FDB8(state->screen, opening)) {
        state->asset = 0;
        state->screen = 0;
    }
}

static __forceinline void showDefault(Loading_822A2468 *state, void **key)
{
    Descriptor_822A2468 desc;
    Handle_822A2468 tmp;

    int style;
    fn_8226D2A8(&desc);
    fn_82520158("loadingscreen_flash", key, 0);
    {
        unsigned short title[64] = {lbl_820E975C};
        fn_82528BF8(lbl_83276728[1], "loading_title", title, 64, 1, 1);
        if (state->asset) {
            *key = state->asset;
            state->style = 0;
        }
        style = state->style;
        if (style == 2 || style == 3 || style == 4 || style == 1 || style == 5 || style == 6 || style == 7) {
            state->activeStyle = style;
            fn_822A2DD8(state->factory, style, state->variant);
            fn_823F2E20(&desc.handle, fn_822A2E90(&tmp, state->factory, &state->option));
            if (tmp.owner)
                fn_822315A0(tmp.owner);
        } else {
            Control_822A2468 *control = fn_8265C9E0(0x140);
            void *old;
            if (control) {
                control->strong = 1;
                control->weak = 1;
                control->vtable = lbl_821A8D8C;
                if (control->screen)
                    fn_8227F818(control->screen, key, title);
            } else
                control = 0;
            old = desc.handle.owner;
            desc.handle.owner = control;
            desc.handle.screen = (void *)((unsigned int)control + 0x10);
            if (old)
                fn_822315A0(old);
        }
    }
    desc.option = state->kind;
    desc.kind = state->option;
    desc.duration = state->timed ? 60.0f : 0.0f;
    fn_82528BF8(lbl_83276728[1], "loading_title", desc.title, 1024, 0, 1);
    fn_82528BF8(lbl_83276728[1], "loading_desc", desc.description, 1024, 0, 1);
    state->screen = fn_8226D388(&desc);
    if (desc.handle.owner)
        fn_822315A0(desc.handle.owner);
}

void fn_822A2468(void)
{
    Loading_822A2468 *state = &lbl_831D1298;
    int release;
    void *asset;
    if (state->closing && state->count > 0 && state->previous > 0) {
        state->previous = state->count;
        state->closing = 0;
        state->delay = state->audio ? 4 : 0;
    }
    if (state->count > 0 && !state->previous) {
        if (state->audio && state->mode) {
            fn_82292BC0(fn_825200A8(lbl_8326597C, lbl_832960A0) && !lbl_832766F1, 0, 0);
            switch (state->mode) {
            case 1:
                fn_82292C30(3);
                break;
            case 2:
                fn_82292C30(1);
                break;
            case 3:
                fn_82292C30(2);
                break;
            }
        }
        checkScreen(state, 1);
        if (state->open.impl) {
            release = 1;
            state->screen = state->open.impl->methods->invoke(state->open.impl, &release);
            if (release)
                fn_8226D810(state->screen);
            clearAction(&state->open);
        } else
            showDefault(state, &asset);
        state->timed = 0;
        state->kind = 0;
        state->option = 0;
        state->previous = state->count;
        state->closing = 0;
        state->delay = state->audio ? 4 : 0;
    } else {
        int ready;
        if (state->closing)
            ready = !state->delay;
        else if (state->count == 0 && state->previous > 0) {
            state->closing = 1;
            ready = !state->delay;
        } else {
            state->closing = 0;
            ready = 0;
        }
        if (ready) {
            state->previous = state->count;
            state->activeStyle = 0;
            state->style = 0;
            state->mode = 1;
            state->audio = 0;
            state->closing = 0;
            if (state->close.impl) {
                state->close.impl->methods->invoke(state->close.impl, state->screen);
                clearAction(&state->close);
                state->asset = 0;
                state->screen = 0;
            } else
                fn_8226D6A0(state->screen);
        } else
            checkScreen(state, 0);
    }
}
