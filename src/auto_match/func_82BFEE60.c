extern void *memset(void *dst, int value, unsigned int size);
typedef struct LinkDesc_82BFEE60 {
    int pad0;
    unsigned int flags;
    int f8;
    int fC;
    int f10;
    int f14;
    int vsArg;
    int psArg;
} LinkDesc_82BFEE60;

typedef struct StageArgs_82BFEE60 {
    int f0;
    int f4;
    int same;
    int fC;
    int f10;
    int kind;
    int arg;
} StageArgs_82BFEE60;

typedef struct TableArgs_82BFEE60 {
    int f0;
    int flag;
    int kind;
} TableArgs_82BFEE60;

typedef struct Stage_82BFEE60 Stage_82BFEE60;
typedef struct Table_82BFEE60 Table_82BFEE60;
typedef struct Assembler_82BFEE60 Assembler_82BFEE60;
typedef struct Linker_82BFEE60 Linker_82BFEE60;

typedef struct LinkArgs_82BFEE60 {
    void *owner;
    Assembler_82BFEE60 *assembler;
    int flag;
    int fC;
    int f10;
    int f14;
    int f18;
    int f1C;
    int f20;
} LinkArgs_82BFEE60;

typedef struct StageVtbl_82BFEE60 {
    void *slot0[2];
    void (*Release)(Stage_82BFEE60 *self);
    void *slotC[8];
    int (*Setup)(Stage_82BFEE60 *self, StageArgs_82BFEE60 *args);
    void *slot30[5];
    int (*Compile)(Stage_82BFEE60 *self, void *shader);
    void *slot48[5];
    int (*GetInputs)(Stage_82BFEE60 *self, void **out);
    int (*GetOutputs)(Stage_82BFEE60 *self, void **out);
} StageVtbl_82BFEE60;

struct Stage_82BFEE60 {
    StageVtbl_82BFEE60 *vt;
};

typedef struct ObjectVtbl_82BFEE60 {
    void *slot0[2];
    void (*Release)(void *self);
} ObjectVtbl_82BFEE60;

struct Table_82BFEE60 {
    ObjectVtbl_82BFEE60 *vt;
};

typedef struct AssemblerVtbl_82BFEE60 {
    void *slot0[2];
    void (*Release)(Assembler_82BFEE60 *self);
    void *slotC[6];
    int (*Init)(Assembler_82BFEE60 *self, Stage_82BFEE60 *vsStage, Table_82BFEE60 *vsTable,
                Stage_82BFEE60 *psStage, Table_82BFEE60 *psTable, int a, int b);
    void *slot28[4];
    int (*Match)(Assembler_82BFEE60 *self, void *outputs, void *inputs, int c);
} AssemblerVtbl_82BFEE60;

struct Assembler_82BFEE60 {
    AssemblerVtbl_82BFEE60 *vt;
};

typedef struct LinkerVtbl_82BFEE60 {
    void *slot0[2];
    void (*Release)(Linker_82BFEE60 *self);
    void *slotC[6];
    int (*Init)(Linker_82BFEE60 *self, LinkArgs_82BFEE60 *args);
} LinkerVtbl_82BFEE60;

struct Linker_82BFEE60 {
    LinkerVtbl_82BFEE60 *vt;
};

extern void *fn_82C048D0(unsigned int size);
extern Linker_82BFEE60 *fn_82C048E0(void *mem);
extern void *fn_82C03BB8(unsigned int size);
extern Assembler_82BFEE60 *fn_82C042E8(void *mem);
extern void *fn_82C02880(unsigned int size);
extern Stage_82BFEE60 *fn_82C03AB8(void *mem);
extern void *fn_82C006A0(unsigned int size);
extern Table_82BFEE60 *fn_82C00DA8(void *mem);
extern void *fn_82C01BC0(unsigned int size);
extern Stage_82BFEE60 *fn_82C02770(void *mem);
extern void *fn_82C011E0(unsigned int size);
extern Table_82BFEE60 *fn_82C01348(void *mem);
extern int fn_82C00E28(Table_82BFEE60 *table, TableArgs_82BFEE60 *args, int arg);
extern int fn_82C00380(Table_82BFEE60 *table, void *owner);

int fn_82BFEE60(void *owner, int arg, LinkDesc_82BFEE60 *desc, void *vs, void *ps,
                Linker_82BFEE60 **out)
{
    int hr = 0;
    void *mem;
    Linker_82BFEE60 *linker;
    Assembler_82BFEE60 *assembler;
    Stage_82BFEE60 *vsStage;
    Table_82BFEE60 *vsTable;
    Stage_82BFEE60 *psStage;
    Table_82BFEE60 *psTable;
    void *outputs;
    void *inputs;
    StageArgs_82BFEE60 vsArgs;
    StageArgs_82BFEE60 psArgs;
    TableArgs_82BFEE60 tableArgs;
    LinkArgs_82BFEE60 linkArgs;

    mem = fn_82C048D0(0x128);
    linker = mem ? fn_82C048E0(mem) : 0;
    mem = fn_82C03BB8(0x158);
    assembler = mem ? fn_82C042E8(mem) : 0;
    outputs = 0;
    inputs = 0;
    vsStage = 0;
    psStage = 0;
    vsTable = 0;
    psTable = 0;

    if (assembler == 0 || linker == 0)
        hr = 0x8007000E;

    if (vs != 0 && hr >= 0) {
        mem = fn_82C02880(0x2A8);
        vsStage = mem ? fn_82C03AB8(mem) : 0;
        mem = fn_82C006A0(0x298);
        vsTable = mem ? fn_82C00DA8(mem) : 0;
        if (vsStage == 0 || vsTable == 0)
            hr = 0x8007000E;
    }
    if (ps != 0 && hr >= 0) {
        mem = fn_82C01BC0(0x228);
        psStage = mem ? fn_82C02770(mem) : 0;
        mem = fn_82C011E0(0x178);
        psTable = mem ? fn_82C01348(mem) : 0;
        if (psStage == 0 || psTable == 0)
            hr = 0x8007000E;
    }

    if (vs != 0 && hr >= 0) {
        memset(&vsArgs, 0, sizeof(vsArgs));
        vsArgs.kind = 8;
        vsArgs.arg = desc->vsArg;
        vsArgs.same = vs == ps;
        hr = vsStage->vt->Setup(vsStage, &vsArgs);
    }
    if (ps != 0 && hr >= 0) {
        memset(&psArgs, 0, sizeof(psArgs));
        psArgs.kind = 8;
        psArgs.arg = desc->psArg;
        psArgs.same = vs == ps;
        hr = psStage->vt->Setup(psStage, &psArgs);
    }
    if (vs != 0 && hr >= 0) {
        memset(&tableArgs, 0, sizeof(tableArgs));
        tableArgs.flag = desc->flags & 1;
        tableArgs.kind = 3;
        hr = fn_82C00E28(vsTable, &tableArgs, arg);
    }
    if (ps != 0 && hr >= 0)
        hr = fn_82C00380(psTable, owner);
    if (hr >= 0) {
        hr = assembler->vt->Init(assembler, vsStage, vsTable, psStage, psTable, 0, 0);
        if (hr >= 0) {
            memset(&linkArgs, 0, sizeof(linkArgs));
            linkArgs.owner = owner;
            linkArgs.fC = desc->f8;
            linkArgs.assembler = assembler;
            linkArgs.f10 = desc->fC;
            linkArgs.flag = (desc->flags >> 1) & 1;
            linkArgs.f14 = desc->f10;
            linkArgs.f18 = desc->f14;
            hr = linker->vt->Init(linker, &linkArgs);
        }
    }

    if (vs != 0 && hr >= 0)
        hr = vsStage->vt->Compile(vsStage, vs);
    if (ps != 0 && hr >= 0)
        hr = psStage->vt->Compile(psStage, ps);
    if (vs != 0 && hr >= 0)
        hr = vsStage->vt->GetOutputs(vsStage, &outputs);
    if (ps != 0 && hr >= 0)
        hr = psStage->vt->GetInputs(psStage, &inputs);
    if (hr >= 0)
        hr = assembler->vt->Match(assembler, outputs, inputs, 0);

    if (vsStage != 0)
        vsStage->vt->Release(vsStage);
    if (psStage != 0)
        psStage->vt->Release(psStage);
    if (vsTable != 0)
        vsTable->vt->Release(vsTable);
    if (psTable != 0)
        psTable->vt->Release(psTable);
    if (assembler != 0)
        assembler->vt->Release(assembler);
    if (hr >= 0) {
        *out = linker;
        return hr;
    }
    if (linker != 0)
        linker->vt->Release(linker);
    return hr;
}
