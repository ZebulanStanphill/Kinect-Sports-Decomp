// Opens the message box for one device error: the title, message, button and optional second
// button keys of entry `index` of the error text table are looked up in the string table, the
// message is prefixed with the user's name, and the dialog (fn_8229DCA8) gets a context holding
// the three values given for the callback fn_82508588.
#include <string.h>

typedef struct G_82508348 {
    int pad0;
    int pad4;
    int h8;
} G_82508348;

typedef struct Str_82508348 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int capacity;
} Str_82508348;

typedef struct New_82508348 {
    char pad[0x41c];
    void *vt;
    char pad2[0x14];
} New_82508348;

typedef struct Context_82508348 {
    int a;
    int b;
    int c;
} Context_82508348;

// One entry of the device error text table; its first entry starts with the key "deviceError".
typedef struct ErrorText_82508348 {
    char title[0x1e];
    char message[0x1e];
    char button[0x1e];
    char button2[0x1e];
    char pad[0x3c];
} ErrorText_82508348;

extern unsigned short lbl_820E975C;
extern G_82508348 lbl_83276728;
extern char lbl_821A8C90[];
extern const ErrorText_82508348 ErrorTexts_821908B0[];
extern void fn_82528BF8(int, const char *, void *, int, int, int);
extern int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
extern Str_82508348 *fn_82E1DAA0(unsigned int user);
extern void *fn_8265C9E0(int);
extern void fn_82508588(void);
extern void fn_8229DCA8(void *, void *, void *, void *, void *, void (*)(void), void *, int, int);
extern void fn_8229E410(void *p);

static __forceinline Context_82508348 *NewContext(void)
{
    Context_82508348 *ctx = (Context_82508348 *)fn_8265C9E0(0xc);

    if (ctx != 0) {
        int *last;

        ctx->a = 0;
        ctx->b = 0;
        last = &ctx->c;
        *last = 0;
        return ctx;
    }
    return 0;
}

New_82508348 *fn_82508348(void *self, unsigned int user, int index, int a, int b, int c)
{
    Context_82508348 *ctx = NewContext();
    New_82508348 *dlg;

    ctx->a = a;
    ctx->b = b;
    ctx->c = c;
    {
        unsigned short title[0x100] = {lbl_820E975C};
        unsigned short content[0x400] = {lbl_820E975C};
        unsigned short message[0x400] = {lbl_820E975C};
        unsigned short button[0x100] = {lbl_820E975C};
        unsigned short button2[0x100] = {lbl_820E975C};
        Str_82508348 *name;

        fn_82528BF8(lbl_83276728.h8, ErrorTexts_821908B0[index].title, title, 0x100, 0, 1);
        fn_82528BF8(lbl_83276728.h8, ErrorTexts_821908B0[index].message, message, 0x400, 0, 1);
        name = fn_82E1DAA0(user);
        fn_82528EE0(content, 0x400, L"%S\n%s", name->capacity >= 16 ? name->u.ptr : name->u.buf, message);
        fn_82528BF8(lbl_83276728.h8, ErrorTexts_821908B0[index].button, button, 0x100, 0, 1);
        if (strlen(ErrorTexts_821908B0[index].button2) != 0) {
            fn_82528BF8(lbl_83276728.h8, ErrorTexts_821908B0[index].button2, button2, 0x100, 0, 1);
        } else {
            fn_82528EE0(button2, 0x20, &lbl_820E975C);
        }
        dlg = (New_82508348 *)fn_8265C9E0(0x434);
        if (dlg != 0) {
            dlg->vt = lbl_821A8C90;
            fn_8229DCA8(dlg, title, content, button, button2, fn_82508588, ctx, 0, 0);
        } else {
            dlg = 0;
        }
    }
    fn_8229E410(dlg);
    return dlg;
}
