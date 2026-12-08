typedef struct DM_82650FE0 { char pad[0x18]; int (*notify)(int, void *); } DM_82650FE0;
typedef struct Event_82650FE0 { unsigned int id; unsigned int time; unsigned int frame; } Event_82650FE0;

extern DM_82650FE0 **__imp_KeDebugMonitorData;
extern void **__imp_VdGlobalDevice;
extern void **__imp_VdGlobalXamDevice;
extern int KeGetCurrentProcessType(void);
extern void fn_82A1E968(__int64 *out);

void fn_82650FE0(unsigned int id)
{
    void **p;
    char *device;
    __int64 ticks;
    Event_82650FE0 ev;
    DM_82650FE0 *dm;

    if (KeGetCurrentProcessType() == 2)
        p = __imp_VdGlobalXamDevice;
    else
        p = __imp_VdGlobalDevice;
    device = (char *)*p;
    ev.id = id;
    fn_82A1E968(&ticks);
    ev.time = (unsigned int)(ticks >> 10);
    ev.frame = *(unsigned int *)(device + 0x5584);
    dm = *__imp_KeDebugMonitorData;
    if (dm != 0) {
        dm->notify(0x5d, &ev);
    }
}
