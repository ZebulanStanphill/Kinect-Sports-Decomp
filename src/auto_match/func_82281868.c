typedef struct Callback_82281868 {
    int data[6];                    /* 0x00 */
} Callback_82281868;

typedef struct Text_82281868 {
    char pad0[8];
    char key[1];                    /* 0x08 */
} Text_82281868;

typedef struct Entry_82281868 {
    char pad0[0x20];
    Text_82281868 *text;            /* 0x20 */
} Entry_82281868;

typedef struct Screen_82281868 {
    char pad0[0x44];
    int mode;                       /* 0x44 */
    char pad48[4];
    Entry_82281868 *primary;        /* 0x4C */
    char pad50[4];
    Entry_82281868 *secondary;      /* 0x54 */
    char pad58[0xc];
    Entry_82281868 *override;       /* 0x64 */
    char pad68[4];
    int hasOverride;                /* 0x6C */
} Screen_82281868;

typedef struct Owner_82281868 {
    char pad0[0xc];
    int dirty;                      /* 0x0C */
    Screen_82281868 *screen;        /* 0x10 */
    char pad14[0x18];
    char f2c[0x1c];                 /* 0x2C */
    Callback_82281868 callback;     /* 0x48 */
    void *localizer;                /* 0x60 */
    int handle;                     /* 0x64 */
} Owner_82281868;

extern Callback_82281868 *fn_822C5B18(Callback_82281868 *out, Callback_82281868 *src);
extern void fn_822806F0(Screen_82281868 *screen, int *handle, void *a, Callback_82281868 *callback, int arg);
extern int fn_82528BF8(void *mgr, const char *key, unsigned short *buf, int n, int a, int b);
extern void fn_8227A748(Entry_82281868 *entry, unsigned short *text);

static __forceinline Entry_82281868 **ModeEntry(Screen_82281868 *screen)
{
    if (screen->mode == 1 || screen->mode == 0) {
        return &screen->primary;
    }
    return &screen->secondary;
}

static __forceinline Entry_82281868 *Current(Screen_82281868 *screen)
{
    if (screen->hasOverride != 0) {
        return screen->override;
    }
    return *ModeEntry(screen);
}

void fn_82281868(Owner_82281868 *self, int *handle, int arg)
{
    int local;
    Callback_82281868 callback;

    local = *handle;
    fn_822806F0(self->screen, &local, self->f2c, fn_822C5B18(&callback, &self->callback), arg);
    self->handle = local;
    if (Current(self->screen) != 0) {
        unsigned short text[0x400] = L"";
        if (self->localizer != 0) {
            Text_82281868 *key = Current(self->screen)->text;
            fn_82528BF8(self->localizer, key != 0 ? key->key : 0, text, 0x400, 0, 1);
        }
        fn_8227A748(Current(self->screen), text);
        self->dirty = 1;
    }
}
