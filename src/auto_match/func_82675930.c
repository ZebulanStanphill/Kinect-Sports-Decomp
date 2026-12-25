typedef struct FetchConstant_82675930 {
    unsigned int hi : 16;
    unsigned int magFilter : 3;
    unsigned int minFilter : 3;
    unsigned int lo : 10;
    unsigned int w[5];
} FetchConstant_82675930;

typedef union Device_82675930 {
    FetchConstant_82675930 fetch[80];

    struct {
        char pad[0x18];
        unsigned __int64 pending;
    } s;
} Device_82675930;

typedef struct Obj_82675930 {
    char pad[0xd8];
    Device_82675930 *device;
} Obj_82675930;

extern void fn_82639380(Device_82675930 *device, unsigned int sampler, int flag);
extern void fn_82639528(Device_82675930 *device, unsigned int sampler, int flag);

static __forceinline void SetPending_82675930(Device_82675930 *device, unsigned int index)
{
    device->s.pending |= 0x8000000000000000ULL >> index;
}

static __forceinline void SetMinFilter_82675930(Device_82675930 *device, unsigned int sampler,
                                                unsigned int value)
{
    device->fetch[sampler + 48].minFilter = value;
    SetPending_82675930(device, sampler + 32);
}

static __forceinline void SetMagFilter_82675930(Device_82675930 *device, unsigned int sampler,
                                                unsigned int value)
{
    device->fetch[sampler + 48].magFilter = value;
    SetPending_82675930(device, sampler + 32);
}

void fn_82675930(Obj_82675930 *o, unsigned int sampler, int mode)
{
    unsigned int slot = sampler;
    if (mode == 1) {
        SetMinFilter_82675930(o->device, slot, 2);
        SetMagFilter_82675930(o->device, slot, 2);
    } else {
        SetMinFilter_82675930(o->device, slot, 0);
        SetMagFilter_82675930(o->device, sampler, 0);
    }
    fn_82639380(o->device, slot, 1);
    fn_82639528(o->device, slot, 1);
}
