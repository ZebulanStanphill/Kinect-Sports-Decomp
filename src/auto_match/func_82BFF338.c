extern void *memset(void *, int, unsigned int);

typedef struct Source_82BFF338 {
    void *data;
    unsigned int size;
    unsigned __int64 offset;
    unsigned __int64 length;
    unsigned int capacity;
    unsigned int entries;
    unsigned int buffers;
} Source_82BFF338;

typedef struct File_82BFF338 {
    const char *path;
    unsigned int capacity;
    unsigned int entries;
    unsigned int buffers;
} File_82BFF338;

typedef struct Pair_82BFF338 {
    void *vs;
    void *ps;
    unsigned int vsSize;
    unsigned int psSize;
} Pair_82BFF338;

typedef union Input_82BFF338 {
    Source_82BFF338 source;
    File_82BFF338 file;
    Pair_82BFF338 pair;
} Input_82BFF338;

typedef struct Desc_82BFF338 {
    int type;
    unsigned int flags;
    int pad[4];
    int vsIndex;
    int psIndex;
    Input_82BFF338 input;
} Desc_82BFF338;

typedef struct Args_82BFF338 {
    unsigned int flags;
    int pad;
    void *source;
    int mode;
    unsigned __int64 offset;
    unsigned __int64 length;
    int pad20;
    unsigned int capacity;
    unsigned int entries;
    unsigned int buffers;
} Args_82BFF338;

typedef struct Shader_82BFF338 Shader_82BFF338;

typedef struct Vtable_82BFF338 {
    void *pad;
    void (*addRef)(Shader_82BFF338 *);
    void (*release)(Shader_82BFF338 *);
    void *slots[21];
    int (*init)(Shader_82BFF338 *, void *);
} Vtable_82BFF338;

struct Shader_82BFF338 {
    Vtable_82BFF338 *vt;
};

typedef int (*InitPair_82BFF338)(Shader_82BFF338 *, void *, unsigned int);

extern void *fn_82C04F00(unsigned int);
extern Shader_82BFF338 *fn_82C06250(void *);
extern void *fn_82C04BC8(unsigned int);
extern Shader_82BFF338 *fn_82C04E40(void *);
extern int fn_82C04BE8(Shader_82BFF338 *, void *, unsigned int);
extern void *fn_82C04988(unsigned int);
extern Shader_82BFF338 *fn_82C04AF8(void *);
extern int fn_82BFEE60(void *, void *, Desc_82BFF338 *, Shader_82BFF338 *, Shader_82BFF338 *,
                       Shader_82BFF338 **);

static __forceinline void Defaults(Desc_82BFF338 *desc, unsigned int *capacity, unsigned int *entries,
                                   unsigned int *buffers)
{
    /* All three modes use 128 KiB, but the shared-mode test survives in the code. */
    if (!*capacity) {
        if (desc->flags & 4)
            *capacity = 0x20000;
        else
            *capacity = (desc->flags & 8) ? 0x20000 : 0x20000;
    }
    if (!*entries)
        *entries = (desc->flags & 4) ? 64 : (desc->flags & 8) ? 32 : 8;
    if (!*buffers)
        *buffers = (desc->flags & 4) ? 32 : 1;
}

static __forceinline Shader_82BFF338 *CreateSource(void)
{
    void *mem = fn_82C04F00(0x88);
    return mem ? fn_82C06250(mem) : 0;
}

static __forceinline Shader_82BFF338 *CreateBuffer(void)
{
    void *mem = fn_82C04BC8(0x3c);
    return mem ? fn_82C04E40(mem) : 0;
}

static __forceinline Shader_82BFF338 *CreatePair(void)
{
    void *mem = fn_82C04988(0x40);
    return mem ? fn_82C04AF8(mem) : 0;
}

int fn_82BFF338(void *owner, void *context, Desc_82BFF338 *desc, Shader_82BFF338 **out)
{
    int hr = 0;
    Shader_82BFF338 *result = 0;
    Shader_82BFF338 *linker = 0;
    Shader_82BFF338 *vs = 0;
    Shader_82BFF338 *ps = 0;
    unsigned int capacity, entries, buffers;
    Args_82BFF338 args;
    *out = 0;
    switch (desc->type) {
    default:
        goto fallback;
    case 2:
        if (desc->vsIndex != -1) {
            vs = CreateSource();
            if (!vs)
                return 0x8007000e;
        }
        if (desc->psIndex != -1) {
            if (desc->flags & 4) {
                ps = vs;
                ps->vt->addRef(ps);
            } else {
                ps = CreateSource();
                if (!ps) {
                    hr = 0x8007000e;
                    goto cleanup;
                }
            }
        }
        capacity = desc->input.source.capacity;
        entries = desc->input.source.entries;
        buffers = desc->input.source.buffers;
        Defaults(desc, &capacity, &entries, &buffers);
        if (desc->vsIndex != -1) {
            memset(&args, 0, sizeof(args));
            args.flags = 4;
            args.source = desc->input.source.data;
            args.offset = desc->input.source.offset;
            args.length = desc->input.source.length;
            args.capacity = capacity;
            args.entries = entries;
            args.buffers = buffers;
            if (desc->flags & 8)
                args.flags |= 8;
            hr = vs->vt->init(vs, &args);
            if (hr < 0)
                goto cleanup;
        }
        if (desc->psIndex != -1 && vs != ps) {
            memset(&args, 0, sizeof(args));
            args.flags = 4;
            args.source = desc->input.source.data;
            args.offset = desc->input.source.offset;
            args.length = desc->input.source.length;
            args.capacity = capacity;
            args.entries = entries;
            args.buffers = buffers;
            if (desc->flags & 8)
                args.flags |= 8;
            hr = ps->vt->init(ps, &args);
        }
        break;
    case 3:
        if (desc->vsIndex != -1) {
            vs = CreateBuffer();
            if (!vs)
                return 0x8007000e;
            hr = fn_82C04BE8(vs, desc->input.source.data, desc->input.source.size);
            if (hr < 0)
                goto cleanup;
        }
        if (desc->psIndex != -1) {
            ps = CreateBuffer();
            if (!ps) {
                hr = 0x8007000e;
                goto cleanup;
            }
            hr = fn_82C04BE8(ps, desc->input.source.data, desc->input.source.size);
        }
        break;
    case 4:
        if (desc->vsIndex != -1) {
            vs = CreatePair();
            if (!vs)
                return 0x8007000e;
            hr = ((InitPair_82BFF338)vs->vt->init)(vs, desc->input.pair.vs, desc->input.pair.vsSize);
            if (hr < 0)
                goto cleanup;
        }
        if (desc->psIndex != -1) {
            if ((desc->flags & 4) && desc->input.pair.vs == desc->input.pair.ps &&
                desc->input.pair.vsSize == desc->input.pair.psSize) {
                ps = vs;
                ps->vt->addRef(ps);
            } else {
                ps = CreatePair();
                if (!ps) {
                    hr = 0x8007000e;
                    goto cleanup;
                }
            }
            if (vs != ps)
                hr = ((InitPair_82BFF338)ps->vt->init)(ps, desc->input.pair.ps, desc->input.pair.psSize);
        }
        break;
    case 1:
    fallback:
        if (desc->vsIndex != -1) {
            vs = CreateSource();
            if (!vs)
                return 0x8007000e;
        }
        if (desc->psIndex != -1) {
            if (desc->flags & 4) {
                ps = vs;
                ps->vt->addRef(ps);
            } else {
                ps = CreateSource();
                if (!ps) {
                    hr = 0x8007000e;
                    goto cleanup;
                }
            }
        }
        capacity = desc->input.file.capacity;
        entries = desc->input.file.entries;
        buffers = desc->input.file.buffers;
        Defaults(desc, &capacity, &entries, &buffers);
        if (desc->vsIndex != -1) {
            memset(&args, 0, sizeof(args));
            args.flags = 1;
            args.source = (void *)desc->input.file.path;
            args.mode = 1;
            args.capacity = capacity;
            args.entries = entries;
            args.buffers = buffers;
            if (desc->flags & 8)
                args.flags |= 8;
            hr = vs->vt->init(vs, &args);
            if (hr < 0)
                goto cleanup;
        }
        if (desc->psIndex != -1 && vs != ps) {
            memset(&args, 0, sizeof(args));
            args.flags = 1;
            args.source = (void *)desc->input.file.path;
            args.mode = 1;
            args.capacity = capacity;
            args.entries = entries;
            args.buffers = buffers;
            if (desc->flags & 8)
                args.flags |= 8;
            hr = ps->vt->init(ps, &args);
        }
        break;
    }
    if (hr >= 0) {
        hr = fn_82BFEE60(owner, context, desc, vs, ps, &result);
        linker = result;
    }
cleanup:
    if (vs)
        vs->vt->release(vs);
    if (ps)
        ps->vt->release(ps);
    if (hr >= 0)
        *out = linker;
    else if (linker)
        linker->vt->release(linker);
    return hr;
}
