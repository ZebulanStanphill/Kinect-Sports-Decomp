extern int NtWaitForMultipleObjectsEx(int count, void **handles, int waitType, char waitMode, unsigned char alertable, __int64 *timeout);
extern __int64 *fn_82A36058(__int64 *out, unsigned int milliseconds);
extern void fn_82A31F28(int status);
extern void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82A2A650(unsigned int count, void **handles, int waitAll, unsigned int milliseconds, int alertable)
{
    void *copy[0x40];
    __int64 time;
    __int64 *timeout;
    int status;

    if (count > 0x40) {
        fn_82A31F28((int)0xc000000d);
        return -1;
    }
    memcpy(copy, handles, count * 4);
    timeout = fn_82A36058(&time, milliseconds);
    do {
        status = NtWaitForMultipleObjectsEx((signed char)count, copy, waitAll == 0, 1, (unsigned char)alertable, timeout);
        if (status < 0) {
            fn_82A31F28(status);
            return -1;
        }
    } while (alertable != 0 && status == 0x101);
    return status;
}
