typedef struct ThreadNameInfo_828123C0 {
    unsigned int type; /* must be 0x1000 */
    const char *name;
    unsigned int threadId; /* -1: the calling thread */
    unsigned int flags;
} ThreadNameInfo_828123C0;

void __stdcall RaiseException(unsigned int code, unsigned int flags, unsigned int count,
                              const unsigned int *args);

void fn_828123C0(const char *name)
{
    ThreadNameInfo_828123C0 info;

    info.type = 0x1000;
    info.name = name;
    info.threadId = 0xffffffff;
    info.flags = 0;
    __try {
        RaiseException(0x406D1388, 0, sizeof(info) / sizeof(unsigned int), (const unsigned int *)&info);
    } __except (-1) {
    }
}
