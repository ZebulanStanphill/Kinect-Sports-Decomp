// Reloads the time-zone globals (offset, daylight flag, daylight bias) from the system time-zone
// information, under the time lock.

#include <stdlib.h>

typedef struct SystemTime_82F82E90 {
    unsigned short wYear;
    unsigned short wMonth;
    unsigned short wDayOfWeek;
    unsigned short wDay;
    unsigned short wHour;
    unsigned short wMinute;
    unsigned short wSecond;
    unsigned short wMilliseconds;
} SystemTime_82F82E90;

typedef struct TimeZoneState_82F82E90 {
    long Bias;
    unsigned short StandardName[32];
    SystemTime_82F82E90 StandardDate; /* 0x44 */
    long StandardBias;                /* 0x54 */
    unsigned short DaylightName[32];
    SystemTime_82F82E90 DaylightDate; /* 0x98 */
    long DaylightBias;                /* 0xa8 */
    int apiUsed;                      /* 0xac */
    char *lastTZ;                     /* 0xb0 */
} TimeZoneState_82F82E90;

typedef struct TransitionDate_82F82E90 {
    int yr;
    int yd;
    int ms;
} TransitionDate_82F82E90;

extern TimeZoneState_82F82E90 lbl_83263628;
extern TransitionDate_82F82E90 lbl_831BC078[2];

extern void _lock(int locknum);
extern void _unlock(int locknum);
extern void *fn_82F82E78(void);
extern int fn_82F82DF8(long *timezone);
extern int fn_82F82D58(int *daylight);
extern int fn_82F82DA8(long *dstbias);
__declspec(noreturn) void fn_82F63C78(const unsigned short *expression, const unsigned short *function,
                                      const unsigned short *file, unsigned int line, unsigned int reserved);
extern unsigned __int64 fn_82D7E470(void);
extern unsigned long fn_82A2A7D0(TimeZoneState_82F82E90 *info);
extern long *fn_82F82E68(void);
extern int *fn_82F82E48(void);
extern long *fn_82F82E58(void);

void fn_82F82E90(void)
{
    long timezone = 0;
    int daylight = 0;
    long dstbias = 0;

    _lock(7);
    __try {
        fn_82F82E78();
        if (fn_82F82DF8(&timezone) != 0) {
            fn_82F63C78(0, 0, 0, 0, 0);
        }
        if (fn_82F82D58(&daylight) != 0) {
            fn_82F63C78(0, 0, 0, 0, 0);
        }
        if (fn_82F82DA8(&dstbias) != 0) {
            fn_82F63C78(0, 0, 0, 0, 0);
        }
        fn_82D7E470();
        lbl_83263628.apiUsed = 0;
        lbl_831BC078[1].yr = -1;
        lbl_831BC078[0].yr = -1;
        if (lbl_83263628.lastTZ != 0) {
            free(lbl_83263628.lastTZ);
            lbl_83263628.lastTZ = 0;
        }
        if (fn_82A2A7D0(&lbl_83263628) != 0xffffffff) {
            lbl_83263628.apiUsed = 1;
            timezone = lbl_83263628.Bias * 60;
            if (lbl_83263628.StandardDate.wMonth != 0) {
                timezone += lbl_83263628.StandardBias * 60;
            }
            if (lbl_83263628.DaylightDate.wMonth != 0 && lbl_83263628.DaylightBias != 0) {
                daylight = 1;
                dstbias = (lbl_83263628.DaylightBias - lbl_83263628.StandardBias) * 60;
            } else {
                daylight = 0;
                dstbias = 0;
            }
        }
        {
            long value = timezone;
            *fn_82F82E68() = value;
        }
        {
            int value = daylight;
            *fn_82F82E48() = value;
        }
        {
            long value = dstbias;
            *fn_82F82E58() = value;
        }
    } __finally {
        _unlock(7);
    }
}
