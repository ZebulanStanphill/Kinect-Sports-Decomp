typedef struct MessageArg_82CE0D80 {
    int type;      /* 0x0 */
    int pad4;      /* 0x4 */
    __int64 value; /* 0x8 */
} MessageArg_82CE0D80;

typedef struct MessageArgs_82CE0D80 {
    MessageArg_82CE0D80 args[32]; /* 0x0 */
    int count;                    /* 0x200 */
} MessageArgs_82CE0D80;

extern int fn_82CE1EA8(unsigned int id, unsigned int *handle);
extern int fn_82CE1F30(unsigned int handle, int a, int b, int c, unsigned int *size, int d, int e);
extern int XamAlloc(unsigned int flags, unsigned int size, void **buffer);
extern void XamFree(void *buffer);
extern int XMsgInProcessCall(unsigned int app, unsigned int message, unsigned int param1, void *param2);
extern int fn_82CE0BF0(MessageArgs_82CE0D80 *args, int value);
extern void fn_82A2A370(int error);

typedef struct Overlapped_82CE0EB0 {
    char pad0[0x18];
    int status;
} Overlapped_82CE0EB0;

typedef struct Request_82CE0EB0 {
    void *data;
    char reserved[0x24];
} Request_82CE0EB0;

extern unsigned short lbl_820E975C;
extern unsigned int fn_82F64CE0(const unsigned short *string);
extern int fn_82CE2008(unsigned int id, unsigned int handle, int flags, unsigned int required, void *buffer,
                       unsigned int size, int a, int b, void *overlapped, unsigned int *app,
                       unsigned int *outA, int d, void **data);
extern int fn_82CE2100(void *buffer, unsigned int size, unsigned int a, unsigned int flags, unsigned int b,
                       unsigned int c, unsigned int d, unsigned int *out);
extern int XMsgStartIORequest(unsigned int app, unsigned int message, void *overlapped, void *buffer,
                              unsigned int size);
extern void fn_82A2B748(unsigned int error);
extern unsigned int fn_82A2B798(void);
extern void *memset(void *dst, int val, unsigned int size);

int fn_82CE0EB0(unsigned int first, unsigned int second, void *third, const unsigned short *name,
                Overlapped_82CE0EB0 *overlapped)
{
    unsigned int handle;
    unsigned int size;
    void *buffer;
    unsigned int outA;
    unsigned int length;
    void *data;
    int unused;
    unsigned int app;
    Request_82CE0EB0 request;
    MessageArgs_82CE0D80 args;
    unsigned int required;
    int hr;
    int result;

    result = 0;
    args.count = 0;
    buffer = 0;
    size = 0;

    if ((hr = fn_82CE1EA8(0xd01, &handle)) < 0)
        goto fail;
    if ((hr = fn_82CE1F30(handle, 0, 2, 0, &size, 0, 0)) < 0)
        goto fail;
    required = size + 0x5dc;
    if ((hr = fn_82CE1EA8(0xe02, &handle)) < 0)
        goto fail;
    if ((hr = fn_82CE1F30(handle, 0, 3, 0x100, &size, 0, 0)) < 0)
        goto fail;
    required += size;
    if ((hr = fn_82CE1EA8(0x580, &handle)) < 0)
        goto fail;
    if ((hr = fn_82CE1F30(handle, 0, 2, 0, &size, 0, 0)) < 0)
        goto fail;
    required += size;
    if ((hr = fn_82CE1EA8(0x583, &handle)) < 0)
        goto fail;
    if ((hr = fn_82CE1F30(handle, 5, 0, required, &size, 0, 0)) < 0)
        goto fail;
    if ((hr = XamAlloc(0, size, &buffer)) < 0)
        goto fail;

    if (name != 0) {
        length = fn_82F64CE0(name) + 1;
    } else {
        name = &lbl_820E975C;
        length = 1;
    }
    unused = 0;
    hr = fn_82CE2008(0x583, handle, 5, required, buffer, size, 0, 0, overlapped, &app, &outA, 0, &data);
    if (hr < 0)
        goto fail;
    fn_82CE0BF0(&args, (int)&first);
    fn_82CE0BF0(&args, (int)&second);
    fn_82CE0BF0(&args, (int)third);
    fn_82CE0BF0(&args, (int)name);
    fn_82CE0BF0(&args, (int)&length);
    fn_82CE0BF0(&args, (int)&unused);
    hr = fn_82CE2100(0, 0, handle, 5, 0, (unsigned int)&args, app, &outA);
    if (hr < 0)
        goto fail;
    *(unsigned int *)((char *)data + 0x1c) = outA;
    memset(&request, 0, sizeof(request));
    request.data = data;
    hr = XMsgStartIORequest(0xfc, (handle & 0xffff) | 0x50000, overlapped, &request, sizeof(request));
    if (hr < 0)
        goto fail;
    if (overlapped != 0) {
        result = 0x3e5;
    } else {
        result = fn_82A2B798() != 0 ? 0x65b : 0;
    }
    goto done;

fail:
    result = 0x65b;
    if (overlapped != 0) {
        overlapped->status = hr;
    } else {
        fn_82A2B748(hr);
    }
    if (buffer != 0)
        XamFree(buffer);
done:
    return result;
}
