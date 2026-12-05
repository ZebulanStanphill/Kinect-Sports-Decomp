extern int KeGetCurrentProcessType(void);
extern void **__imp_VdGlobalDevice;
extern void **__imp_VdGlobalXamDevice;
extern void fn_826452A8(void *device, void *p, int kind, int flags);

typedef struct Resource_82645838 {
    char pad[8];
    void *handle;
} Resource_82645838;

void fn_82645838(Resource_82645838 *resource)
{
    void *dev;

    if (KeGetCurrentProcessType() == 2) {
        dev = *__imp_VdGlobalXamDevice;
    } else {
        dev = *__imp_VdGlobalDevice;
    }
    if (resource->handle != 0) {
        fn_826452A8(dev, resource->handle, 5, 0);
    }
}
