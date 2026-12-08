typedef struct {
    unsigned int arg1;
    unsigned int arg2;
    int count;
    unsigned short arg4;
    unsigned short arg5;
    unsigned int arg6;
    unsigned int arg7;
    unsigned int size;
    unsigned int *out;
} IoReq_82CE1A58;

extern int XMsgStartIORequest(unsigned int app, unsigned int msg, void *overlapped,
                              void *buf, unsigned int size);
extern int fn_82A2B798(void);

unsigned int fn_82CE1A58(unsigned int arg1, unsigned int arg2, int count, unsigned short arg4,
                         unsigned short arg5, unsigned int arg6, unsigned int arg7,
                         unsigned int *size, unsigned int *out, void *overlapped)
{
    unsigned int needed;
    int hr;
    IoReq_82CE1A58 req;

    needed = count * 0x52e + 8;
    if (*size >= needed && out != 0) {
        req.arg1 = arg1;
        req.arg2 = arg2;
        req.count = count;
        req.arg4 = arg4;
        req.arg5 = arg5;
        req.arg6 = arg6;
        req.arg7 = arg7;
        req.size = *size;
        req.out = out;
        out[0] = 0;
        out[1] = 0;
        hr = XMsgStartIORequest(0xfb, 0xb0016, overlapped, &req, 0x20);
        if (hr < 0) {
            if (hr != (int)0x80155207)
                return 0x65b;
        } else if (overlapped == 0) {
            return fn_82A2B798() != 0 ? 0x65b : 0;
        } else {
            return 0x3e5;
        }
    }
    *size = needed;
    return 0x7a;
}
