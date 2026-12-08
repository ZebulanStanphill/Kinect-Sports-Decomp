extern int lbl_820DB240[][2];
extern void fn_82AB15D0(void *object, const char *format, const char *expression, const char *file, int line);
extern void fn_82AB7CB8(void *compiler, int index, int usage, int flags, unsigned int mask, int enabled,
                        int interpolation, int *components, int extra1, int extra2);
#define CHECK(expression, line)                                                                              \
    if (!(expression))                                                                                       \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #expression,                                              \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"                         \
                "\\ucode\\compiler\\compiler.cpp",                                                           \
                line)

typedef struct Compiler_82B7C178 {
    void *unused;
    void *compiler;
} Compiler_82B7C178;

void fn_82B7C178(Compiler_82B7C178 *self, int index, int interp_usage, int flags, int disabled,
                 int *components, int extra1, int extra2)
{
    int eUsage;
    int component;
    int *entry;
    if (interp_usage != lbl_820DB240[interp_usage][0]) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "interp_usage == r400interp_to_interp_type[interp_usage][0]",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                    "\\ucode\\compiler\\compiler.cpp",
                    0x2a8);
    }
    eUsage = lbl_820DB240[interp_usage][1];
    if (interp_usage == 0x21) {
        component = 0;
        entry = components;
        do {
            if (*entry == 0x15 || *entry == 0x16) {
                eUsage = lbl_820DB240[components[component]][1];
                break;
            }
            ++component;
            ++entry;
        } while (component < 4);
    }
    CHECK(eUsage > 0, 0x2b6);
    fn_82AB7CB8(self->compiler, index, eUsage, flags, 0x1010101, disabled == 0, interp_usage, components,
                extra1, extra2);
}
