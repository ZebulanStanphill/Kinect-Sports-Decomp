typedef unsigned int U32;

typedef struct Declaration {
    U32 usage : 8;
    U32 index : 8;
    U32 reg : 8;
    U32 mask : 4;
    U32 reserved : 4;
} Declaration;

typedef struct ShaderState {
    U32 pad00;
    U32 flags;
    U32 pad08[2];
    U32 version;
    U32 pad14;
    U32 *tokens;
    U32 *code;
    U32 length;
    char pad24[0x10];
    Declaration inputs[64];
    U32 count;
    char pad138[0x208];
    U32 data[187];
    U32 *table;
    char pad630[0x114];
} ShaderState;

typedef struct Options {
    void *context;
    void *handler;
    U32 enabled;
} Options;

typedef void Callback(void);

typedef struct Device {
    U32 version;
    U32 pad04[2];
    U32 enabled;
    Options *options;
    Callback *callbacks[13];
} Device;

typedef struct Settings {
    U32 pad00;
    Options *options;
    Callback *callbacks[6];
} Settings;

typedef struct Patch {
    int kind;
    U32 index;
    U32 offset;
} Patch;

typedef struct Assembler {
    __int64 written;
    void *program;
} Assembler;

extern int lbl_83223520;
extern Callback fn_8287C760, fn_82A9F980, fn_82A9F988, fn_82A9F9B0, fn_82A9F9D8, fn_82A9FA30;
extern Callback fn_82BA02A8, fn_82D7E470, fn_82D7EA10;
extern void *memset(void *, int, U32);
#pragma intrinsic(memset)
extern void *fn_823AA458(void *);
extern void *fn_823AAD80(void *);
extern void fn_82635978(void *);
extern U32 fn_826360E8(void *);
extern U32 *fn_82636148(void *, U32, int *);
extern void fn_826361D8(void *);
extern int fn_826362C0(void *, void *, void *, void *);
extern void *fn_8265C940(U32, U32);
extern void fn_8265C990(void *, U32);
extern void fn_82A29A38(void);
extern int fn_82AA0330(void *, void *);
extern void fn_82AA0840(void *, U32, U32, U32);
extern int fn_82AA18C8(U32 *, U32, void *, void *, void **, int, U32 *, void *);
extern void fn_82AA2778(Assembler *);
extern void *fn_82AB4508(void *, U32 *, U32, int, int);
extern void fn_82AB45F0(void *, void *);
extern void *fn_82AB48D8(void *, int);
extern void fn_82AB4970(void *);
extern void *fn_82AB63F8(void *);
extern void *fn_82AB66F8(void *, void *);
extern void *fn_82AB67A8(void *);
extern void *fn_82AB7358(void *);
extern void *fn_82AB87B8(Device *, int);
extern void fn_82AB8D90(void *);
extern void *fn_82AB8F70(void *, Settings *);
extern void fn_82AB92B8(void *);
extern void *fn_82AB9738(void *, void *);
extern void *fn_82AB9898(void *, void *);
extern int fn_82ABA0F8(void *, void *, void *, int, void **, void *);
extern U32 fn_82ABAA50(void *, ShaderState *);
extern int fn_82ABC108(void *, U32 *, U32, U32, ShaderState *, U32 *, U32 *, U32);
extern void *fn_82CE4720(void *);

static __forceinline void ParseInputs(ShaderState *state, U32 *p)
{
    state->count = 0;
    while (*p != 0xffff) {
        U32 op = *p++;
        switch (op & 0xffff) {
        case 0x1f: {
            U32 token = p[1];
            if ((((token & ~0x700U) | ((token >> 20) & 0x700)) & 0x1f00) == 0x100) {
                U32 i = state->count++;
                Declaration *decl;
                if (i >= 64)
                    fn_82A29A38();
                decl = &state->inputs[i];
                decl->usage = p[0] & 15;
                decl->index = (p[0] >> 16) & 15;
                *(U32 *)decl = (*(U32 *)decl & ~0xff00U) | (((unsigned char *)p)[7] << 8);
                decl->mask = (p[1] >> 16) & 15;
            }
        }
        /* Declarations and boolean constants both have two argument words. */
        case 0x2f:
            p += 2;
            break;
        case 0x30:
        case 0x51:
            p += 5;
            break;
        case 0xfffe:
            p += (op >> 16) & 0x7fff;
            break;
        default:
            return;
        }
    }
}

int fn_82AA2B30(U32 *tokens, U32 size, void *output, void *capacity, void *written, U32 flags, void *context,
                void *handler, void *source, void *info)
{
    void *result;
    void *compiled;
    void *program;
    Options options;
    int active;
    Settings settings;
    Device device;
    Assembler assembler;
    unsigned __int64 scratch[8];
    ShaderState state;
    U32 table[65];
    void *buffer, *compiler, *shader, *session, *layout, *list, *entry;
    U32 i, count, *patches, *dst;
    int hr, error;

    options.context = context;
    options.handler = handler;
    options.enabled = lbl_83223520 && (flags & 8);
    memset(&state, 0, sizeof(state));
    buffer = fn_8265C940(0x8100, 0x24870000);
    state.code = buffer;
    memset(scratch, 0, sizeof(scratch));
    state.tokens = tokens;
    memset(table, 0, sizeof(table));
    state.table = table;
    state.flags = 0x40080000;
    state.version = *tokens & 0xffff;
    if (state.version >= 0x400)
        fn_82A29A38();
    ParseInputs(&state, tokens + 1);
    state.length = fn_82ABAA50(scratch, &state);
    hr = fn_82ABC108(scratch, tokens, size, 0x100, &state, &state.length, state.data, 0x2000);
    if (hr < 0)
        return hr;
    if (state.length > 0x2000)
        fn_82A29A38();
    memset(&device, 0, sizeof(device));
    memset(&settings, 0, sizeof(settings));
    device.enabled = 1;
    device.version = 0x32;
    device.callbacks[0] = fn_82A9F980;
    device.callbacks[11] = fn_8287C760;
    device.callbacks[1] = fn_82A9F988;
    device.callbacks[4] = fn_82A9F9D8;
    device.callbacks[5] = fn_82BA02A8;
    device.callbacks[2] = fn_82A9F9B0;
    device.callbacks[3] = fn_82D7E470;
    device.callbacks[12] = fn_82A9FA30;
    device.options = &options;
    settings.options = &options;
    settings.callbacks[0] = fn_82D7E470;
    settings.callbacks[3] = fn_82D7EA10;
    settings.callbacks[4] = fn_82D7EA10;
    settings.callbacks[5] = fn_82BA02A8;
    compiler = fn_82AB87B8(&device, 13);
    shader = fn_82AB4508(compiler, state.code, state.length * 4, 1, 0);
    if (shader) {
        session = fn_82AB8F70(compiler, &settings);
        layout = fn_82AB48D8(session, 0);
        for (i = 0; i < state.count; i++)
            fn_82AA0840(layout, 0x28, i, i);
        compiled = 0;
        if (options.enabled) {
            void *backend = fn_82CE4720(compiler);
            void *job = fn_82AB9738(fn_823AAD80(compiler), shader);
            error = fn_82ABA0F8(backend, layout, shader, 0, &compiled, job);
        } else {
            error = fn_82AA0330(shader, layout);
            if (!error) {
                void *job = fn_82AB9898(fn_823AAD80(fn_823AA458(session)), shader);
                compiled = fn_82AB67A8(fn_82AB63F8(job));
            }
        }
        if (error)
            hr = 0x80004005;
        if (hr >= 0) {
            count = 0;
            if (!options.enabled) {
                list = fn_82AB7358(compiled);
                for (entry = fn_82AB63F8(list); entry; entry = fn_82AB66F8(list, entry)) {
                    Patch *patch = fn_82AB67A8(entry);
                    if (!patch->kind)
                        ++count;
                }
            }
            patches = fn_8265C940((count + 1) * 4, 0x24870000);
            if (!patches)
                hr = 0x8007000e;
            if (hr >= 0) {
                dst = patches;
                if (!options.enabled) {
                    list = fn_82AB7358(compiled);
                    for (entry = fn_82AB63F8(list); entry; entry = fn_82AB66F8(list, entry)) {
                        Patch *patch = fn_82AB67A8(entry);
                        if (!patch->kind) {
                            Declaration decl = state.inputs[patch->index];
                            *dst++ = (patch->offset / 12 & 0xfff) | ((decl.usage & 15) << 12) |
                                     ((decl.index & 15) << 16);
                        }
                    }
                }
                *dst = 0;
            }
            result = 0;
            if (hr >= 0) {
                hr = fn_82AA18C8(tokens, size, source, compiled, &result, 0, patches, info);
                program = result;
                if (hr >= 0) {
                    assembler.program = program;
                    fn_82AA2778(&assembler);
                    {
                        U32 k;
                        U32 n;
                        n = fn_826360E8(program);
                        if (n) {
                            k = 0;
                            do {
                                U32 *reg = fn_82636148(program, k, &active);
                                if (active && (*reg & 31))
                                    *reg |= 0x80000;
                            } while (++k < n);
                        }
                    }
                    fn_826361D8(program);
                    hr = fn_826362C0(program, output, capacity, written);
                }
                if (program)
                    fn_82635978(program);
            }
            if (patches)
                fn_8265C990(patches, 0x24870000);
        }
        fn_82AB4970(layout);
        fn_82AB92B8(session);
    } else {
        state.code = 0;
        hr = 0x80004005;
    }
    if (shader)
        fn_82AB45F0(compiler, shader);
    fn_82AB8D90(compiler);
    fn_8265C990(buffer, 0x24870000);
    return hr;
}
