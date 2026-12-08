/* Dumps the GPU status registers after a hang: the RBBM_STATUS bits, the sideband
   registers and the five debug buses. */
typedef struct GpuAccess_82653C68 {
    void *log;
    unsigned int (*ReadRegister)(unsigned int reg);             /* 0x4 */
    void (*WriteRegister)(unsigned int reg, unsigned int value); /* 0x8 */
} GpuAccess_82653C68;

typedef struct StatusBit_82653C68 {
    unsigned int mask;
    const char *name;
} StatusBit_82653C68;

typedef struct Register_82653C68 {
    unsigned int reg;
    const char *name;
} Register_82653C68;

typedef struct StatusTables_82653C68 {
    int pad0[2];
    StatusBit_82653C68 bits[11];     /* 0x08 */
    Register_82653C68 sideband[30]; /* 0x60 */
} StatusTables_82653C68;

typedef struct DebugBus_82653C68 {
    unsigned int selectReg; /* 0x00 */
    unsigned int dataReg;   /* 0x04 */
    unsigned int select;    /* 0x08 */
    unsigned int shift;     /* 0x0c */
    unsigned int count;     /* 0x10 */
    const char *name;       /* 0x14 */
} DebugBus_82653C68;

extern StatusTables_82653C68 lbl_831BE888;
extern DebugBus_82653C68 lbl_831BE9D8[5];
extern const char lbl_82196824[];

extern void fn_82653BE8(GpuAccess_82653C68 *self, const char *fmt, ...);
extern int xboxkrnl_sprintf(char *buf, const char *fmt, ...);
extern unsigned int strlen(const char *s);
extern void __stdcall Sleep(unsigned long ms);

void fn_82653C68(GpuAccess_82653C68 *self)
{
    char line[0x120];
    unsigned int status;
    unsigned int i;
    unsigned int j;
    unsigned int end;
    int any;

    status = self->ReadRegister(0x5d0);
    fn_82653BE8(self, "   %25s: 0x%08x (", "RBBM_STATUS", status);
    any = 0;
    for (i = 0; i < 11; i++) {
        if (lbl_831BE888.bits[i].mask & status) {
            if (any) {
                fn_82653BE8(self, lbl_82196824);
            }
            fn_82653BE8(self, lbl_831BE888.bits[i].name);
            any = 1;
        }
    }
    if (!any) {
        fn_82653BE8(self, "CPU Synchronization");
    }
    fn_82653BE8(self, ")\n");

    self->WriteRegister(0xf11, 0);
    Sleep(1);
    fn_82653BE8(self, "   %25s: 0x%08x\n", "RB_SIDEBAND_DATA[0]", self->ReadRegister(0xf12));
    for (i = 0; i < 30; i++) {
        fn_82653BE8(self, "   %25s: 0x%08x\n", lbl_831BE888.sideband[i].name,
                    self->ReadRegister(lbl_831BE888.sideband[i].reg));
    }

    for (i = 0; i < 5; i++) {
        DebugBus_82653C68 *bus = &lbl_831BE9D8[i];

        fn_82653BE8(self, "\n");
        for (j = 0; j < bus->count; j = end) {
            xboxkrnl_sprintf(line, "%s 0x%02x: ", bus->name, j);
            end = j + 8;
            for (; j < (end < bus->count ? end : bus->count); j++) {
                self->WriteRegister(bus->selectReg, (j << bus->shift) | bus->select);
                Sleep(1);
                xboxkrnl_sprintf(line + strlen(line), "%08x ", self->ReadRegister(bus->dataReg));
            }
            fn_82653BE8(self, "%s\n", line);
        }
    }
}
