typedef struct Request_82815798 Request_82815798;
typedef struct Instance_82815798 Instance_82815798;

typedef void (*Completion_82815798)(Request_82815798 *request, void *context, int status);

struct Request_82815798 {
    char pad0[0xc];
    int status;                     /* 0xc */
    unsigned int flags;             /* 0x10 */
    Completion_82815798 completion; /* 0x14 */
    void *context;                  /* 0x18 */
    char pad1C[0x4];
    void *pending; /* 0x20 */
    char pad24[0x44];
    int references; /* 0x68 */
    char pad6C[0x14];
    Instance_82815798 *instance; /* 0x80 */
};

typedef struct Device_82815798 {
    char pad0[0x10];
    void (*release)(void *context); /* 0x10 */
    int active;                     /* 0x14 */
} Device_82815798;

extern int (*lbl_8320A5D4)(void *context);
extern int lbl_8320A5D8;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82814B70(Request_82815798 *request);
extern void fn_82814BF0(Request_82815798 *request);
extern void fn_82814C50(Request_82815798 *request);
extern int fn_82815268(Device_82815798 *device, Request_82815798 *request, Completion_82815798 completion);
extern Instance_82815798 *fn_82815630(void *memory, Request_82815798 *request);
extern void fn_82817160(Request_82815798 *request);
extern unsigned char fn_8281FDF0(Request_82815798 *request, const char *name);
extern void fn_828201D0(Request_82815798 *request);
extern void fn_82820880(Request_82815798 *request);
extern void fn_82821728(Request_82815798 *request, unsigned char a, unsigned char b);
extern void fn_82822210(Request_82815798 *request);

int fn_82815798(Device_82815798 *device, Request_82815798 *request, int failed)
{
    void *memory;

    if (failed != 0)
        request->status |= 0x200;
    if (--request->references == 0) {
        if (request->status != 0)
            return fn_82815268(device, request, request->completion);
        request->flags |= 0x400;
        if (request->pending != 0)
            fn_82820880(request);
        fn_82814B70(request);
        fn_82821728(request, 1, 1);
        fn_82814C50(request);
        fn_82822210(request);
        if (!fn_8281FDF0(request, ".instance"))
            fn_82814BF0(request);
        if (fn_8281FDF0(request, ".symbol")) {
            memory = fn_8265C9E0(0x30);
            request->instance = memory != 0 ? fn_82815630(memory, request) : 0;
        }
        if (request->flags & 2) {
            if (device->release != 0)
                device->release(request->context);
            device->active--;
        } else {
            if (lbl_8320A5D4 != 0 && lbl_8320A5D4(request->context) != 0)
                request->status |= 0x400;
            lbl_8320A5D8--;
        }
        if (request->status != 0)
            return fn_82815268(device, request, request->completion);
        request->flags |= 0x801;
        fn_82817160(request);
        fn_828201D0(request);
        if (request->completion != 0)
            request->completion(request, request->context, request->status);
    }
    return request->status;
}
