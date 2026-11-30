typedef struct Formatter_82278EE8 Formatter_82278EE8;

typedef struct FormatterVtable_82278EE8 {
    void (*destroy)(Formatter_82278EE8 *);
    void (*format)(Formatter_82278EE8 *, int, const char *, unsigned short *, int);
} FormatterVtable_82278EE8;

struct Formatter_82278EE8 {
    FormatterVtable_82278EE8 *vtable;
};

typedef struct Callback_82278EE8 {
    int storage[4];
    Formatter_82278EE8 *formatter;
} Callback_82278EE8;

typedef struct Display_82278EE8 {
    char pad0[8];
    void *movie; /* 0x08 */
    char padc[0xc];
    char path[0x8c];           /* 0x18 */
    unsigned short top[64];    /* 0xa4 */
    unsigned short middle[64]; /* 0x124 */
    unsigned short bottom[64]; /* 0x1a4 */
    char pad224[0x3c];
    Callback_82278EE8 callback; /* 0x260 */
} Display_82278EE8;

typedef struct Argument_82278EE8 {
    unsigned int state[2];
    unsigned short *text;
} Argument_82278EE8;

extern void fn_82273C88(unsigned int *);
extern void fn_82273CD8(unsigned int *, unsigned int);
extern void fn_82526C10(char *, int, char *);
extern int fn_82526C70(char *, int, const char *, ...);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);
extern void fn_82672C20(void *, const char *, Argument_82278EE8 *, int);
extern __declspec(noreturn) void fn_82F63108(void);

static __forceinline unsigned short *CallFormatter(Display_82278EE8 *self, const char *text, int offset)
{
    Callback_82278EE8 *callback = &self->callback;
    unsigned short *out;
    if (callback->formatter == 0) {
        fn_82F63108();
    }
    out = (unsigned short *)((char *)self + offset);
    callback->formatter->vtable->format(callback->formatter, 0, text, out, 64);
    return out;
}

void fn_82278EE8(Display_82278EE8 *self, unsigned int line, const char *text)
{
    Argument_82278EE8 argument;
    char path[128];
    unsigned short *buffer;
    char *suffix;

    argument.state[0] = 0;
    argument.state[1] = 0;
    fn_82526C70(path, sizeof(path), self->path);
    switch (line) {
    case 2:
        if (self->callback.formatter != 0) {
            buffer = CallFormatter(self, text, 0x1a4);
        } else {
            buffer = self->bottom;
            fn_82528EE0(buffer, 64, L"%hs", text);
        }
        fn_82273CD8(argument.state, 5);
        suffix = ".SetBottomText";
        break;
    case 1:
        if (self->callback.formatter != 0) {
            buffer = CallFormatter(self, text, 0x124);
        } else {
            buffer = self->middle;
            fn_82528EE0(buffer, 64, L"%hs", text);
        }
        fn_82273CD8(argument.state, 5);
        suffix = ".SetMiddleText";
        break;
    case 0:
        if (self->callback.formatter != 0) {
            buffer = CallFormatter(self, text, 0xa4);
        } else {
            buffer = self->top;
            fn_82528EE0(buffer, 64, L"%hs", text);
        }
        fn_82273CD8(argument.state, 5);
        suffix = ".SetTopText";
        break;
    default:
        goto invoke;
    }
    argument.text = buffer;
    fn_82526C10(path, sizeof(path), suffix);

invoke:
    fn_82672C20(self->movie, path, &argument, 1);
    fn_82273C88(argument.state);
}
