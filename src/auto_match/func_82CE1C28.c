typedef struct Req_82CE1C28 {
    int index;                /* 0x00 */
    unsigned int xuid[2];     /* 0x04, a 64-bit value at a 4-byte offset */
    unsigned int size;        /* 0x0c */
    unsigned int *buffer;     /* 0x10 */
} Req_82CE1C28;

extern int XMsgStartIORequest(int, int, void *, void *, int);
extern int fn_82A2B798(void);

unsigned int fn_82CE1C28(unsigned __int64 xuid, int index, unsigned int *size,
                         unsigned int *buffer, void *overlapped)
{
    Req_82CE1C28 req;
    int hr;

    if (*size >= 0x536 && buffer != 0) {
        buffer[0] = 0;
        buffer[1] = 0;
        req.index = index;
        *(unsigned __int64 *)req.xuid = xuid;
        req.size = *size;
        req.buffer = buffer;
        hr = XMsgStartIORequest(0xfb, 0xb001b, overlapped, &req, 0x14);
        if (hr < 0) {
            if (hr != (int)0x80155207) {
                return 0x65b;
            }
        } else {
            if (overlapped == 0) {
                return fn_82A2B798() != 0 ? 0x65b : 0;
            }
            return 0x3e5;
        }
    }
    *size = 0x536;
    return 0x7a;
}
