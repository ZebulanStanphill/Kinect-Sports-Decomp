extern int XMsgInProcessCall(unsigned int app, unsigned int message, void *param1, void *param2);
extern int fn_82CE2A00(unsigned int memory, unsigned int owner, void *callbacks, unsigned int context,
                       unsigned int flags, unsigned int headerEnd, unsigned int start, unsigned int a8,
                       unsigned int queried, unsigned int dataStart, unsigned int dataSize, unsigned int dataEnd,
                       unsigned int pageSize, unsigned int a14, unsigned int a15, unsigned int a16);
extern char lbl_8323A8F0[];

void fn_82CE2008(unsigned int owner, unsigned int context, unsigned int flags, unsigned int base,
                 unsigned int memory, unsigned int size, unsigned int arg7, unsigned int arg8, unsigned int arg9,
                 unsigned int *outStart, unsigned int *outSize, unsigned int arg12, unsigned int *outMemory)
{
    unsigned int queried;
    unsigned int header;
    unsigned int start;
    unsigned int reservedEnd;
    unsigned int headerEnd;
    int hr;

    header = 0x4c;
    if ((flags & 0x200) != 0) {
        header = 0x50;
    }
    start = base + 0x1e20;
    reservedEnd = start + header + 0x1000;
    hr = XMsgInProcessCall(0xfc, 0x58004, &queried, 0);
    headerEnd = header + memory;
    if (fn_82CE2A00(memory, owner, lbl_8323A8F0, context, flags, headerEnd, start, arg12,
                    hr >= 0 ? queried : 0, start + headerEnd, size - reservedEnd,
                    size - reservedEnd + start + headerEnd, 0x1000, arg7, arg8, arg9) >= 0) {
        *outStart = start + headerEnd;
        *outSize = size - reservedEnd;
        *outMemory = memory;
    }
}
