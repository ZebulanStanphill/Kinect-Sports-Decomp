typedef struct Shader_828F0CE0 Shader_828F0CE0;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_8291AF98(Shader_828F0CE0 *self);
extern Shader_828F0CE0 *fn_8291BDB8(void *mem);
extern int fn_8291C2D8(Shader_828F0CE0 *self, const unsigned int *code, int flags);

int fn_828F0CE0(const unsigned int *code, Shader_828F0CE0 **out)
{
    Shader_828F0CE0 *shader = 0;
    void *mem;
    unsigned int version;
    int hr;

    if (out != 0) {
        *out = 0;
    }
    if (code == 0) {
        return 0x8876086c;
    }
    if (out == 0) {
        return 0x8876086c;
    }
    if ((*code & 0xffffff00) == 0x102a1100 || (version = *code & 0xffff0000, version == 0xfffe0000) ||
        version == 0xffff0000) {
        mem = fn_8265C940(0x20, 0x24810000);
        if (mem != 0) {
            shader = fn_8291BDB8(mem);
        } else {
            shader = 0;
        }
        if (shader == 0) {
            return 0x8007000e;
        }
        hr = fn_8291C2D8(shader, code, 0);
        if (hr < 0) {
            fn_8291AF98(shader);
            fn_8265C990(shader, 0x24810000);
            return hr;
        }
        *out = shader;
        return 0;
    }
    /* Not a supported shader version: succeed without a shader. */
    *out = shader;
    return 0;
}
