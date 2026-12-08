void *memset(void *dst, int value, unsigned int size);

typedef struct Args_829E18D0 {
    void *data;           /* 0x0 */
    unsigned int size;    /* 0x4 */
    int length;           /* 0x8 */
    unsigned short flags; /* 0xc */
    unsigned short valid; /* 0xe */
} Args_829E18D0;

typedef struct Obj_829E18D0 {
    int pad[2];
    __int64 handle; /* 0x8 */
} Obj_829E18D0;

extern int fn_829E0B08(__int64 handle);
extern int fn_829E11B8(Args_829E18D0 *args);
extern int fn_829E1800(Obj_829E18D0 *self, Args_829E18D0 *args);
extern int fn_82A2B2F0(const char *name, int overlapped);
extern int fn_82A2B3B0(const char *name, __int64 handle, void *data, int length, __int64 overlapped);

int fn_829E18D0(Obj_829E18D0 *self, void *data, unsigned int size)
{
    Args_829E18D0 args;
    int hr;
    memset(&args, 0, sizeof(args));
    args.data = data;
    args.size = size;
    hr = fn_829E0B08(self->handle);
    if (hr < 0) {
        return hr;
    }
    if (hr == 1) {
        memset(data, 0, size);
        args.length = 0;
        args.flags = 0;
        args.valid = 1;
    } else {
        hr = fn_829E11B8(&args);
        if (hr < 0) {
            return hr;
        }
    }
    hr = fn_829E1800(self, &args);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82A2B2F0("NuiIdentity", 0);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82A2B3B0("NuiIdentity", self->handle, args.data, args.length, 0);
    if (hr >= 0) {
        hr = 0;
    }
    return hr;
}
