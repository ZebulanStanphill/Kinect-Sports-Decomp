typedef struct BindingType {
    unsigned short high, low;
} BindingType;

typedef struct Register {
    char pad[0x38];
    unsigned reg;
    char reserved[0x14];
    BindingType type;
    char data[0x90];
    unsigned flags;
} Register;

typedef struct {
    unsigned pad22 : 22;
    unsigned b9 : 1;
    unsigned pad2 : 2;
    unsigned b6 : 1;
    unsigned b5 : 1;
    unsigned pad3 : 3;
    unsigned b1 : 1;
    unsigned pad0 : 1;
} Flags_82BB8578;

#define FL(r) ((Flags_82BB8578 *)((r) + 0xe4))
extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern int fn_82BA0450(int);
extern int fn_82BB53C0(int);
extern int *fn_82BC0088(int, unsigned);
extern char lbl_820E7F98[];

#define FMT "Assertion failed: %s (%s:%u)"
#define PATH                                                                                                 \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\opt\\sched.cpp"

static __forceinline void MarkBinding(unsigned physical, unsigned *bitmap)
{
    bitmap[(physical >> 5) + 2] |= 1u << (physical & 31);
}

void fn_82BB8578(int *scheduler, int scheduleNode)
{
    int n;
    int i;
    int offset;
    int v;
    int *p;
    int r;
    int cnt;
    unsigned registerIndex;
    unsigned sh;
    int w;
    int reg;
    int other;
    unsigned char ok;

    n = *(int *)(*(int *)(scheduleNode + 0x34) + 4);
    i = 0;
    if (0 < n) {
        offset = 0;
        do {
            v = *(int *)(scheduleNode + 0x34);
            if ((unsigned)i < *(unsigned *)(v + 4))
                p = (int *)(*(int *)(v + 8) + offset);
            else
                p = fn_82BC0088(v, i);
            if (*(int *)(*p + 8) == 0) {
                v = *(int *)(scheduleNode + 0x34);
                if ((unsigned)i < *(unsigned *)(v + 4))
                    p = (int *)(*(int *)(v + 8) + offset);
                else
                    p = fn_82BC0088(v, i);
                r = *(int *)*p;
                cnt = *(int *)(r + 0x3c) - 1;
                *(int *)(r + 0x3c) = cnt;
                if (cnt == 0 && (unsigned char)FL(*(int *)(r + 0x28))->b6 != 0) {
                    registerIndex = *(unsigned *)(*(int *)(r + 0x28) + 0x38);
                    sh = registerIndex & 0x1f;
                    w = ((registerIndex >> 5) + 2) * 4;
                    if (((*(unsigned *)(w + scheduler[0x1d]) >> sh) & 1) == 0) {
                        fn_82AB15D0(0, FMT, "active_regs->get(src_reg)", PATH, 0x770);
                    }
                    *(unsigned *)(w + scheduler[0x1d]) = *(unsigned *)(w + scheduler[0x1d]) & ~(1u << sh);
                }
                i++;
                offset += 4;
            } else {
                i++;
                offset += 4;
            }
        } while (i < n);
    }
    reg = *(int *)(scheduleNode + 0x28);
    if ((unsigned char)FL(reg)->b9 != 0)
        scheduler[0x21] = scheduler[0x21] + 1;
    if (*(char *)(scheduleNode + 0x38) != 0 && 0 < *(int *)(scheduleNode + 0x3c)) {
        if ((unsigned char)FL(reg)->b9 == 0 ||
            (other = fn_82BA0450(reg), (unsigned char)FL(other)->b5 != 0)) {
            registerIndex = fn_82BB53C0(scheduler[0x1d]);
        } else {
            registerIndex = *(unsigned *)(other + 0x38);
            if (((*(unsigned *)(((registerIndex >> 5) + 2) * 4 + scheduler[0x1d]) >> (registerIndex & 0x1f)) &
                 1) != 0) {
                fn_82AB15D0(0, FMT, "!active_regs->get(dst_reg)", PATH, 0x782);
            }
        }
        if ((int)registerIndex < 0 ||
            (int)registerIndex >= *(int *)(*(int *)(*(int *)(scheduler[1] + 0xc) + 0x550) + 4)) {
            fn_82AB15D0(0, FMT, "dst_reg >= 0 && dst_reg < the_cfg->context->hardware->max_regs", PATH,
                        0x787);
        }
        w = ((registerIndex >> 5) + 2) * 4;
        *(unsigned *)(w + scheduler[0x1d]) =
            (1u << (registerIndex & 0x1f)) | *(unsigned *)(w + scheduler[0x1d]);
        {
            Register *binding = (Register *)reg;
            BindingType type = binding->type;
            unsigned newFlags = binding->flags | 0x40;
            {
                unsigned *pReg = &binding->reg;
                *pReg = registerIndex;
            }
            binding->type = type;
            binding->flags = newFlags;
        }
        if ((int)registerIndex > scheduler[0x20])
            scheduler[0x20] = registerIndex;
        return;
    }
    if (*(int *)(reg + 0x10) == 0 || (unsigned char)FL(reg)->b1 != 0 ||
        lbl_820E7F98[*(int *)(reg + 0x50) * 0xc + 4] == 0)
        ok = 0;
    else
        ok = 1;
    if (!ok)
        return;
    if ((unsigned char)FL(reg)->b6 == 0) {
        int context;
        v = *(int *)(reg + 0x50);
        context = *scheduler;
        w = *(int *)(context + 0x5f4) + 1;
        *(int *)(context + 0x5f4) = w;
        *(int *)(reg + 0x38) = w;
        *(int *)(reg + 0x50) = v;
        return;
    }
    {
        unsigned *bitset = (unsigned *)scheduler[0x1d];
        MarkBinding(*(unsigned *)(reg + 0x38), bitset);
    }
}
