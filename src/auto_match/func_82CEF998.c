typedef struct MultiThreadCheck_82CEF998 {
    unsigned int threadId;       /* 0x0 */
    short markCount;             /* 0x4 */
    unsigned short markBitStack; /* 0x6 */
} MultiThreadCheck_82CEF998;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern unsigned __int64 fn_82D00728(void);
extern void *lbl_8323B46C;

int fn_82CEF998(MultiThreadCheck_82CEF998 *self)
{
    int result;
    if (self->threadId == -47) {
        result = 1;
    } else {
        void *section = lbl_8323B46C;
        unsigned int threadId;

        RtlEnterCriticalSection(section);
        threadId = (unsigned int)fn_82D00728();
        if (self->threadId == threadId) {
            RtlLeaveCriticalSection(section);
            result = 1;
        } else {
            RtlLeaveCriticalSection(section);
            result = 0;
        }
    }
    return result;
}
