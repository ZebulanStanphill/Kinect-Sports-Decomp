typedef struct Lock_82CE04E8 {
    int reserved00;     /* 0x00 */
    char section[0x1c]; /* 0x04 */
    int reserved20[2];  /* 0x20 */
} Lock_82CE04E8;

extern Lock_82CE04E8 lbl_83177900;
extern int lbl_8323A8E0;
extern int lbl_8323A8E4;
extern unsigned int XamGetSystemVersion(void);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned int fn_82CE0298(unsigned int a, unsigned int b, unsigned int c);

unsigned int fn_82CE04E8(void)
{
    unsigned int result;

    if ((XamGetSystemVersion() & 0xffff00) < 0x8a100) {
        RtlEnterCriticalSection(lbl_83177900.section);
        if (lbl_8323A8E0 == 0) {
            result = 0x65b;
        } else {
            if (lbl_8323A8E4 == 1) {
                result = fn_82CE0298(2, 0, 0);
            } else {
                result = fn_82CE0298(2, 4, 0);
            }
            lbl_8323A8E4 = 0;
            lbl_8323A8E0 = 0;
        }
        RtlLeaveCriticalSection(lbl_83177900.section);
    } else {
        result = fn_82CE0298(2, 4, 0);
    }
    return result;
}
