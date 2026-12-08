typedef struct Menu_82285748 Menu_82285748;

typedef struct Name_82285748 {
    unsigned int words[4];
} Name_82285748;

typedef struct Callable_82285748 {
    const void *vtable;
} Callable_82285748;

typedef struct Functor_82285748 {
    const void *vtable;            /* 0x00 */
    Menu_82285748 *self;           /* 0x04 */
    char pad8[8];
    struct Functor_82285748 *impl; /* 0x10 */
} Functor_82285748;

typedef struct CallableVtbl_82285748 {
    void *slot0;
    void (*invoke)(struct Function_82285748_Impl *impl);
} CallableVtbl_82285748;

typedef struct Function_82285748_Impl {
    const CallableVtbl_82285748 *vtable;
} Function_82285748_Impl;

typedef struct Function_82285748 {
    char storage[0x10];            /* 0x00 */
    Function_82285748_Impl *impl;  /* 0x10 */
} Function_82285748;

/* the original keeps the menu name below the functor on the stack */
typedef struct MenuArgs_82285748 {
    Name_82285748 name;       /* 0x00 */
    Functor_82285748 functor; /* 0x10 */
} MenuArgs_82285748;

typedef struct Desc_82285748 {
    void *object;                 /* 0x000 */
    void *rep;                    /* 0x004 */
    char pad8[0x20];
    unsigned short title[0x400];  /* 0x028 */
    unsigned short text[0x400];   /* 0x828 */
    char rest[0x10a8 - 0x1028];
} Desc_82285748;

typedef struct Rep_82285748 {
    const void *vtable; /* 0x0 */
    int uses;           /* 0x4 */
    int weak;           /* 0x8 */
    int padc;
} Rep_82285748;

typedef struct Settings_82285748 {
    char pad0[8];
    unsigned char flags; /* 0x8 */
} Settings_82285748;

typedef struct Options_82285748 {
    char pad0[8];
    Settings_82285748 *settings; /* 0x8 */
} Options_82285748;

typedef struct Profile_82285748 {
    char pad0[0xf0];
    Options_82285748 *options; /* 0xf0 */
} Profile_82285748;

typedef struct Session_82285748 {
    Profile_82285748 *profile; /* 0x0 */
} Session_82285748;

typedef struct Strings_82285748 {
    int pad0;
    void *table; /* 0x04 */
} Strings_82285748;

struct Menu_82285748 {
    char pad0[0x144];
    void *voiceMenu;                 /* 0x144 */
    void *tutorialsMenu;             /* 0x148 */
    void *cinematicsMenu;            /* 0x14c */
    Function_82285748 onClothing;    /* 0x150 */
    char pad164[4];
    void *credits;                   /* 0x168 */
    char pad16c[8];
    float elapsed;                   /* 0x174 */
    int selection;                   /* 0x178 */
};

extern const char lbl_82196582[];
extern const void *lbl_821A8D8C[];
extern const void *lbl_821A8DB4[];
extern const void *lbl_821A8DCC[];
extern const void *lbl_821A8DE4[];
extern const void *lbl_821A8DFC[];
extern Session_82285748 lbl_83265988;
extern Strings_82285748 lbl_83276728;
extern void fn_82279CA0(Menu_82285748 *self, int value);
extern void fn_82520158(const char *name, Name_82285748 *out, int flags);
extern void fn_8226D2A8(Desc_82285748 *desc);
extern void *fn_8226D388(Desc_82285748 *desc);
extern void *fn_8265C9E0(int size);
extern void fn_822315A0(void *rep);
extern void fn_82273D38(void *menu, Name_82285748 *name, Functor_82285748 *functor);
extern void *fn_822769E8(void *credits, Name_82285748 *name, Functor_82285748 *functor);
extern void fn_82290F40(void *menu, Name_82285748 *name, Functor_82285748 *functor);
extern void fn_8228C370(void *menu, Name_82285748 *name, Functor_82285748 *functor);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern void fn_82F63108(void);
extern const unsigned char *fn_8225F670(void);
extern int fn_8225FDE0(int event, int one);
extern unsigned char fn_82E1CAD0(int event);
extern void fn_82E1CC60(const char *key, float value);
extern void fn_82E1CB08(const char *key, const char *value, int flags);
extern void fn_82E1CB88(const char *key, int value);
extern void fn_82E1CCA8(void);

static __forceinline void Call(Function_82285748 *function)
{
    if (function->impl == 0) {
        fn_82F63108();
    }
    function->impl->vtable->invoke(function->impl);
}

static __forceinline void Reset(Desc_82285748 *desc, Rep_82285748 *rep)
{
    void *old = desc->rep;

    desc->rep = rep;
    desc->object = rep + 1;
    if (old != 0) {
        fn_822315A0(old);
    }
}

void fn_82285748(Menu_82285748 *self, unsigned int option)
{
    MenuArgs_82285748 args;
    const char *optionName = lbl_82196582;
    float elapsed;
    int selection;

    switch (option) {
    case 0: {
        Desc_82285748 desc;
        Rep_82285748 *rep;
        void *menu;

        fn_82279CA0(self, 1);
        fn_82520158("tutorials_menu", &args.name, 0);
        fn_8226D2A8(&desc);
        rep = fn_8265C9E0(0x180);
        if (rep != 0) {
            rep->vtable = lbl_821A8D8C;
            rep->uses = 1;
            rep->weak = 1;
            menu = rep + 1;
            if (menu != 0) {
                args.functor.vtable = lbl_821A8DCC;
                args.functor.self = self;
                args.functor.impl = &args.functor;
                fn_8228C370(menu, &args.name, &args.functor);
            }
        } else {
            rep = 0;
        }
        Reset(&desc, rep);
        optionName = "Tutorials";
        fn_82528BF8(lbl_83276728.table, "tutorialmenu_title", desc.title, 0x400, 0, 1);
        fn_82528BF8(lbl_83276728.table, "tutorialmenu_desc", desc.text, 0x400, 0, 1);
        self->tutorialsMenu = fn_8226D388(&desc);
        if (desc.rep != 0) {
            fn_822315A0(desc.rep);
        }
        break;
    }
    case 1: {
        Options_82285748 *options = lbl_83265988.profile->options;

        if (options->settings->flags & 0x10) {
            options->settings->flags &= ~0x10;
        } else {
            options->settings->flags |= 0x10;
        }
        optionName = "Use Clothing";
        if (self->onClothing.impl != 0) {
            Call(&self->onClothing);
        }
        break;
    }
    case 2: {
        Desc_82285748 desc;
        Rep_82285748 *rep;
        void *menu;

        fn_82279CA0(self, 1);
        fn_82520158("voice_menu", &args.name, 0);
        fn_8226D2A8(&desc);
        rep = fn_8265C9E0(0x188);
        if (rep != 0) {
            rep->vtable = lbl_821A8D8C;
            rep->uses = 1;
            rep->weak = 1;
            menu = rep + 1;
            if (menu != 0) {
                args.functor.vtable = lbl_821A8DFC;
                args.functor.self = self;
                args.functor.impl = &args.functor;
                fn_82290F40(menu, &args.name, &args.functor);
            }
        } else {
            rep = 0;
        }
        Reset(&desc, rep);
        fn_82528BF8(lbl_83276728.table, "voice_title", desc.title, 0x400, 0, 1);
        fn_82528BF8(lbl_83276728.table, "voice_desc", desc.text, 0x400, 0, 1);
        self->voiceMenu = fn_8226D388(&desc);
        optionName = "Voice Options";
        if (desc.rep != 0) {
            fn_822315A0(desc.rep);
        }
        break;
    }
    case 3: {
        void *mem;
        void *credits;

        fn_82279CA0(self, 1);
        fn_82520158("credits_data", &args.name, 0);
        mem = fn_8265C9E0(0x48);
        if (mem != 0) {
            Functor_82285748 creditsFunctor;

            creditsFunctor.vtable = lbl_821A8DB4;
            creditsFunctor.self = self;
            creditsFunctor.impl = &creditsFunctor;
            credits = fn_822769E8(mem, &args.name, &creditsFunctor);
        } else {
            credits = 0;
        }
        self->credits = credits;
        optionName = "Credits";
        break;
    }
    case 4: {
        Desc_82285748 desc;
        Rep_82285748 *rep;
        void *menu;

        fn_82279CA0(self, 1);
        fn_82520158("cinematics_menu", &args.name, 0);
        fn_8226D2A8(&desc);
        rep = fn_8265C9E0(0x178);
        if (rep != 0) {
            rep->vtable = lbl_821A8D8C;
            rep->uses = 1;
            rep->weak = 1;
            menu = rep + 1;
            if (menu != 0) {
                args.functor.vtable = lbl_821A8DE4;
                args.functor.self = self;
                args.functor.impl = &args.functor;
                fn_82273D38(menu, &args.name, &args.functor);
            }
        } else {
            rep = 0;
        }
        Reset(&desc, rep);
        optionName = "Cinematics";
        fn_82528BF8(lbl_83276728.table, "cinematicsmenu_title", desc.title, 0x400, 0, 1);
        fn_82528BF8(lbl_83276728.table, "cinematicsmenu_desc", desc.text, 0x400, 0, 1);
        self->cinematicsMenu = fn_8226D388(&desc);
        if (desc.rep != 0) {
            fn_822315A0(desc.rep);
        }
        break;
    }
    }

    elapsed = self->elapsed;
    selection = self->selection;
    if (*fn_8225F670() != 0 && fn_8225FDE0(0x67, 1) == 0 && fn_82E1CAD0(0x67)) {
        fn_82E1CC60("TimeSinceMenuOpened", elapsed);
        fn_82E1CB08("OptionSelected", optionName, 0);
        fn_82E1CB88("OptionNumber", selection);
        fn_82E1CCA8();
    }
    ++self->selection;
}
