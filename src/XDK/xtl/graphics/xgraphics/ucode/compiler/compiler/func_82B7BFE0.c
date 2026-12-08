typedef struct InterpInfo_82B7BFE0 {
    int interp; /* 0x00 */
    int usage; /* 0x04 */
} InterpInfo_82B7BFE0;

typedef struct Target_82B7BFE0 {
    char reserved000[0x564];
    unsigned char isPixelShader; /* 0x564 */
} Target_82B7BFE0;

typedef struct Compiler_82B7BFE0 {
    int reserved00;
    void *pixelShader; /* 0x04 */
    void *vertexShader; /* 0x08 */
    int reserved0c;
    Target_82B7BFE0 *target; /* 0x10 */
} Compiler_82B7BFE0;

extern int fn_82AB15D0(int level, const char *format, const char *expression, const char *file, int line);
extern void fn_82AB7CB8(void *shader, int a, int usage, int c, int mask, int isDefault, int interp, int *modes,
                        int h, int i);
extern InterpInfo_82B7BFE0 lbl_820DB240[];

void fn_82B7BFE0(Compiler_82B7BFE0 *self, int a, int interp_usage, int c, int explicitDefault, int *modes, int h,
                 int i)
{
    void *shader;
    int eUsage;
    int index;

    if (self->target->isPixelShader) {
        shader = self->pixelShader;
    } else {
        shader = self->vertexShader;
    }
    if (interp_usage != lbl_820DB240[interp_usage].interp) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "interp_usage == r400interp_to_interp_type[interp_usage][0]",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp",
                    0x1ee);
    }
    eUsage = lbl_820DB240[interp_usage].usage;
    if (interp_usage == 0x21) {
        for (index = 0; index < 4; index++) {
            if (modes[index] == 0x15 || modes[index] == 0x16) {
                eUsage = lbl_820DB240[modes[index]].usage;
                break;
            }
        }
    }
    if (eUsage <= 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eUsage > 0",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp",
                    0x1fb);
    }
    fn_82AB7CB8(shader, a, eUsage, c, 0x1010101, explicitDefault == 0, interp_usage, modes, h, i);
}
