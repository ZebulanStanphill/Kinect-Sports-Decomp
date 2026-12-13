typedef struct RegInfo_82C08E70 {
    int index;
    int bank;
} RegInfo_82C08E70;

typedef struct Program_82C08E70 {
    char pad0[0x24];
    unsigned short count;
    char pad26[0x7C - 0x26];
    void *regs;
} Program_82C08E70;

typedef struct Shader_82C08E70 {
    void *iface;
    Program_82C08E70 *program;
    int pad8;
    int usage[128];
    int pad20C;
    int compiled;
} Shader_82C08E70;

typedef struct Decl_82C08E70 {
    unsigned short reg;
    unsigned short pad;
    int kind;
} Decl_82C08E70;

extern int fn_82C07C18(int hr);
extern int fn_82C08550(Shader_82C08E70 *shader, unsigned char reg, int mode, int swizzle);
extern int fn_82C08638(Shader_82C08E70 *shader, unsigned char from, unsigned char to, int swizzle);
extern int fn_82C10F40(void *regs, unsigned char reg, RegInfo_82C08E70 **out);

int fn_82C08E70(Shader_82C08E70 **handle, Decl_82C08E70 *decls)
{
    int hr = 0;
    int want[128] = {0};
    unsigned char pending[128] = {0};
    RegInfo_82C08E70 *first = 0;
    RegInfo_82C08E70 *second = 0;
    int swizzle = 0;
    int mode;
    Shader_82C08E70 *shader;
    unsigned char i;
    unsigned char j;
    Decl_82C08E70 *decl;

    if (handle == 0 || decls == 0)
        return 4;
    shader = *handle;
    if (shader == 0 || shader->compiled == 0)
        return 4;

    decl = decls;
    for (i = 0; i < (short)shader->program->count; i++) {
        if (decl->kind == 1)
            want[decl->reg] = 1;
        else if (decl->kind == 2)
            want[decl->reg] = 2;
        else
            want[decl->reg] = 0;
        decl++;
    }

    for (i = 0; i < 128; i++) {
        if (want[i] != shader->usage[i]) {
            if (want[i] == 1 && shader->usage[i] == 2)
                return 4;
            if (want[i] == 2 && shader->usage[i] == 1)
                return 4;
            pending[i] = i;
        }
    }

    for (i = 1; i < 128; i++) {
        if (pending[i] != i)
            continue;
        hr = fn_82C10F40(shader->program->regs, i, &first);
        if (hr < 0)
            goto done;
        for (j = i + 1; j < 128; j++) {
            if (pending[j] != j)
                continue;
            hr = fn_82C10F40(shader->program->regs, j, &second);
            if (hr < 0)
                goto done;
            if (first->bank != second->bank)
                continue;
            if ((shader->usage[i] == 1 || shader->usage[i] == 2) && want[i] == 0 &&
                shader->usage[j] == 0 && (want[j] == 1 || want[j] == 2)) {
                swizzle = want[j] == 1;
                hr = fn_82C08638(shader, i, j, swizzle);
                if (hr < 0)
                    goto done;
                pending[j] = 0;
                goto next;
            }
            if (shader->usage[i] == 0 && (want[i] == 1 || want[i] == 2) &&
                (shader->usage[j] == 1 || shader->usage[j] == 2) && want[j] == 0) {
                swizzle = want[i] == 1;
                hr = fn_82C08638(shader, j, i, swizzle);
                if (hr < 0)
                    goto done;
                pending[j] = 0;
                goto next;
            }
        }
        if (want[i] == 0) {
            mode = 0;
        } else {
            swizzle = want[i] == 1;
            mode = 1;
        }
        hr = fn_82C08550(shader, i, mode, swizzle);
        if (hr < 0)
            goto done;
next:
        ;
    }

    for (i = 0; i < 128; i++)
        shader->usage[i] = want[i];
done:
    return fn_82C07C18(hr);
}
