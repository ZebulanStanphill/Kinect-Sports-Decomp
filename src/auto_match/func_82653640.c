typedef struct MonitorHooks_82653640 {
    unsigned int size;
    void *x4;
    void *x8;
    char padc[0xc];
    void *x18;
    void *x1c;
} MonitorHooks_82653640;

typedef struct MonitorData_82653640 {
    char pad[0x20];
    MonitorHooks_82653640 *hooks;
} MonitorData_82653640;

typedef struct Device_82653640 {
    char pad0[0x2a90];
    void *x2a90;
    void *x2a94;
    char pad2a98[0x26];
    unsigned char flags2abe;
    char pad2abf[0xadd];
    int x359c;
    char pad35a0[0x594];
    char lock3b34[0x1c];
    char lock3b50[0x1c];
    char pad3b6c[0x61c];
    char x4188[0x98];
    int x4220;
    unsigned int x4224;
    int x4228;
    int x422c;
    char pad4230[0x12e0];
    unsigned int x5510;
    unsigned int x5514;
    char pad5518[8];
    char x5520[0xc];
    float frequency;
    float period;
    char pad5534[0x6fc];
    int x5c30[0x29];
} Device_82653640;

typedef struct Params_82653640 {
    char pad[0x48];
    char x48[1];
} Params_82653640;

extern char lbl_82188820[];
extern char lbl_821883A0[];
extern char lbl_831BEA50[];
extern char lbl_831BEA60[];
extern int lbl_832823F8;
extern Device_82653640 **__imp_VdGlobalDevice;
extern Device_82653640 **__imp_VdGlobalXamDevice;
extern MonitorData_82653640 **__imp_KeDebugMonitorData;
extern void fn_826535B8(void);
extern void fn_826455F0(void);
extern void RtlInitializeCriticalSection(void *cs);
extern void VdInitializeEngines(unsigned int engines, void (*callback)(void), void *arg, void *a, void *b);
extern int KeGetCurrentProcessType(void);
extern void ExRegisterTitleTerminateNotification(void *notification, unsigned char enable);
extern void VdSetGraphicsInterruptCallback(void (*callback)(void), void *context);
extern int ExGetXConfigSetting(unsigned short category, unsigned short setting, void *buffer,
                               unsigned short size, unsigned short *required);
extern int VdIsHSIOTrainingSucceeded(void);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern int fn_826458F8(Device_82653640 *device, void *params);
extern int fn_82647020(Device_82653640 *device);
extern int fn_82647198(Device_82653640 *device);
extern int fn_8264F4C0(Device_82653640 *device);
extern int fn_82630F50(Device_82653640 *device);
extern void fn_82658070(Device_82653640 *device);
extern int fn_82653160(Device_82653640 *device, Params_82653640 *params);
extern void fn_82652E80(Device_82653640 *device);
extern void fn_82645110(Device_82653640 *device);
extern void fn_82A1F160(__int64 *frequency);
extern void fn_82652820(Device_82653640 *device);
extern void fn_82657F88(Device_82653640 *device, int a, int b);
extern void fn_82637398(Device_82653640 *device, int a);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82653640(Device_82653640 *self, Params_82653640 *params)
{
    unsigned short required;
    __int64 frequency;
    MonitorHooks_82653640 *hooks;
    MonitorData_82653640 *data;
    int i;

    RtlInitializeCriticalSection(self->lock3b34);
    RtlInitializeCriticalSection(self->lock3b50);
    self->flags2abe |= 4;
    VdInitializeEngines(0x2dff0003, fn_826535B8, 0, lbl_821883A0, lbl_82188820);
    if (KeGetCurrentProcessType() != 2) {
        ExRegisterTitleTerminateNotification(lbl_831BEA50, 1);
        ExRegisterTitleTerminateNotification(lbl_831BEA60, 1);
    }
    self->x4220 = 0;
    VdSetGraphicsInterruptCallback(fn_826455F0, self);
    if (KeGetCurrentProcessType() != 2) {
        *__imp_VdGlobalDevice = self;
    } else {
        *__imp_VdGlobalXamDevice = self;
    }
    self->x2a90 = fn_8265C940(0x60, 0xa5800000);
    if (self->x2a90 == 0) {
        return 0x8007000e;
    }
    memset(self->x2a90, 0, 0x60);
    self->x2a94 = fn_8265C940(0x20, 0x95800000);
    if (self->x2a94 == 0) {
        return 0x8007000e;
    }
    memset(self->x2a94, 0, 0x20);
    required = 0;
    if (ExGetXConfigSetting(3, 10, &self->x4224, 4, &required) < 0) {
        return 0;
    }
    if (fn_826458F8(self, params->x48) != 0) {
        return 0;
    }
    if (fn_82647020(self) == 0) {
        return 0;
    }
    if (fn_82647198(self) == 0) {
        return 0;
    }
    if (fn_8264F4C0(self) == 0) {
        return 0;
    }
    if (fn_82630F50(self) == 0) {
        return 0;
    }
    self->x5510 = 0xffffffff;
    self->x5514 = 0xffffffff;
    fn_82658070(self);
    if (fn_82653160(self, params) == 0) {
        return 0;
    }
    fn_82652E80(self);
    self->x359c = 0;
    fn_8265C990(0, 0xb1800000);
    data = *__imp_KeDebugMonitorData;
    hooks = data != 0 ? data->hooks : 0;
    if (hooks != 0) {
        if (hooks->size > 8) {
            hooks->x4 = &self->x4228;
            hooks->x8 = &self->x422c;
        }
        hooks->x18 = self->x4188;
        hooks->x1c = self->x5520;
    }
    fn_82645110(self);
    fn_82A1F160(&frequency);
    self->frequency = (float)frequency;
    self->period = 1.0f / self->frequency;
    fn_82652820(self);
    fn_82657F88(self, 1, 1);
    fn_82637398(self, 0);
    if (lbl_832823F8 == 0) {
        lbl_832823F8 = VdIsHSIOTrainingSucceeded() == 0;
    }
    if (KeGetCurrentProcessType() != 2) {
        for (i = 0; i < 0x29; i++) {
            self->x5c30[i] = -1;
        }
    }
    return 1;
}
