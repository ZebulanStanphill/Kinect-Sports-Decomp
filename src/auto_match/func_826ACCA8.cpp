/* Reads the IME text colours of the current state (state 0x1b) and, for every one
   that is set, stores it as a number member of a new Object returned to ActionScript. */
struct StringContext_826ACCA8 {
    char *globals;
};

struct Ime_826ACCA8;

struct StateBag_826ACCA8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual Ime_826ACCA8 *GetState(int type);
};

struct MovieBase_826ACCA8 {
    virtual void vf00();
    int field4;
};

struct Movie_826ACCA8 : MovieBase_826ACCA8, StateBag_826ACCA8 {};

struct Root_826ACCA8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual Movie_826ACCA8 *GetMovie();
};

struct Env_826ACCA8 {
    char pad00[0x74];
    Root_826ACCA8 *root;            /* 0x74 */
    StringContext_826ACCA8 context; /* 0x78 */
};

struct FnCall_826ACCA8 {
    int f0;
    unsigned char *result; /* 0x4 */
    char pad08[0x18 - 0x8];
    Env_826ACCA8 *env; /* 0x18 */
};

struct ImeStyles_826ACCA8 {
    unsigned int textColor;                    /* 0x00 */
    unsigned int backgroundColor;              /* 0x04 */
    unsigned int indexBackgroundColor;         /* 0x08 */
    unsigned int selectedTextColor;            /* 0x0c */
    unsigned int selectedTextBackgroundColor;  /* 0x10 */
    unsigned int selectedIndexBackgroundColor; /* 0x14 */
    unsigned int readingWindowTextColor;       /* 0x18 */
    unsigned int readingWindowBackgroundColor; /* 0x1c */
    unsigned int fontSize;                     /* 0x20 */
    unsigned int readingWindowFontSize;        /* 0x24 */
    unsigned short flags;                      /* 0x28 */

    bool IsSet(int bit) const
    {
        return (flags >> bit) & 1;
    }
};

extern "C" void fn_82696330(void *value);

struct Value_826ACCA8 {
    unsigned char type;
    int pad;
    double number;

    Value_826ACCA8(double d) : type(3), number(d)
    {
    }

    ~Value_826ACCA8()
    {
        fn_82696330(this);
    }
};

extern "C" {
unsigned char fn_82712148(Ime_826ACCA8 *ime, ImeStyles_826ACCA8 *styles);
void *fn_8267B890(void *heap, unsigned int size, int flags);
char *fn_826C0B08(void *mem, Env_826ACCA8 *env);
unsigned int fn_826A79D8(char *object, StringContext_826ACCA8 *context, const char *name,
                         Value_826ACCA8 *value);
void fn_82696BC8(unsigned char *result, char *object);
void fn_826824B0(char *object);
void fn_8267C4F0(Ime_826ACCA8 *ime);
extern const char lbl_820073F0[]; /* "fontSize" */
}

extern "C" void fn_826ACCA8(FnCall_826ACCA8 *fn)
{
    Ime_826ACCA8 *ime = fn->env->root->GetMovie()->GetState(0x1b);

    if (ime != 0) {
        char *object = 0;
        ImeStyles_826ACCA8 styles;

        styles.flags = 0;
        if (fn_82712148(ime, &styles)) {
            void *mem = fn_8267B890(*(void **)(fn->env->context.globals + 0x288), 0x30, 0);

            if (mem != 0) {
                object = fn_826C0B08(mem, fn->env);
            }
            if (styles.IsSet(0)) {
                Value_826ACCA8 value((double)(styles.textColor & 0xffffff));
                fn_826A79D8(object + 0x10, &fn->env->context, "textColor", &value);
            }
            if (styles.IsSet(1)) {
                Value_826ACCA8 value((double)(styles.backgroundColor & 0xffffff));
                fn_826A79D8(object + 0x10, &fn->env->context, "backgroundColor", &value);
            }
            if (styles.IsSet(2)) {
                Value_826ACCA8 value((double)(styles.indexBackgroundColor & 0xffffff));
                fn_826A79D8(object + 0x10, &fn->env->context, "indexBackgroundColor", &value);
            }
            if (styles.IsSet(3)) {
                Value_826ACCA8 value((double)(styles.selectedTextColor & 0xffffff));
                fn_826A79D8(object + 0x10, &fn->env->context, "selectedTextColor", &value);
            }
            if (styles.IsSet(4)) {
                Value_826ACCA8 value((double)(styles.selectedTextBackgroundColor & 0xffffff));
                fn_826A79D8(object + 0x10, &fn->env->context, "selectedTextBackgroundColor", &value);
            }
            if (styles.IsSet(5)) {
                Value_826ACCA8 value((double)(styles.selectedIndexBackgroundColor & 0xffffff));
                fn_826A79D8(object + 0x10, &fn->env->context, "selectedIndexBackgroundColor", &value);
            }
            if (styles.IsSet(6)) {
                Value_826ACCA8 value((double)styles.fontSize);
                fn_826A79D8(object + 0x10, &fn->env->context, lbl_820073F0, &value);
            }
            if (styles.IsSet(7)) {
                Value_826ACCA8 value((double)styles.readingWindowTextColor);
                fn_826A79D8(object + 0x10, &fn->env->context, "readingWindowTextColor", &value);
            }
            if (styles.IsSet(8)) {
                Value_826ACCA8 value((double)styles.readingWindowBackgroundColor);
                fn_826A79D8(object + 0x10, &fn->env->context, "readingWindowBackgroundColor", &value);
            }
            if (styles.IsSet(9)) {
                Value_826ACCA8 value((double)styles.readingWindowFontSize);
                fn_826A79D8(object + 0x10, &fn->env->context, "readingWindowFontSize", &value);
            }
            fn_82696BC8(fn->result, object);
            if (object != 0) {
                fn_826824B0(object);
            }
        }
        fn_8267C4F0(ime);
    }
}
