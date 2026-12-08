typedef struct Tm_82F82460 {
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
} Tm_82F82460;

void fn_82F835B8(void);
int fn_82F82D58(int *daylight);
int fn_82F82DA8(long *dstbias);
int fn_82F82DF8(long *timezone);
int fn_82F83658(Tm_82F82460 *tb);
int *_errno(void);
__declspec(noreturn) void fn_82F63C78(const unsigned short *expression, const unsigned short *function,
                                      const unsigned short *file, unsigned int line,
                                      unsigned int reserved);
extern int lbl_831BC5D0[13];

#define IS_LEAP_YEAR(y) (((y) % 4 == 0 && (y) % 100 != 0) || ((y) + 1900) % 400 == 0)

__int64 fn_82F82460(int yr, int mo, int dy, int hr, int mn, int sc, int dstflag)
{
    int tmpdays;
    __int64 tmptim;
    Tm_82F82460 tb;
    int daylight = 0;
    long dstbias = 0;
    long timezone = 0;

    yr -= 1900;
    if (yr >= 70 && yr <= 1100 && mo >= 1 && mo <= 12 && hr >= 0 && hr <= 23 && mn >= 0 && mn <= 59
        && sc >= 0 && sc <= 59 && dy >= 1
        && (lbl_831BC5D0[mo] - lbl_831BC5D0[mo - 1] >= dy
            || (IS_LEAP_YEAR(yr) && mo == 2 && dy <= 29))) {
        tmpdays = dy + lbl_831BC5D0[mo - 1];
        if (IS_LEAP_YEAR(yr) && mo > 2) {
            tmpdays++;
        }

        fn_82F835B8();
        if (fn_82F82D58(&daylight) == 0) {
            if (fn_82F82DA8(&dstbias) == 0) {
                if (fn_82F82DF8(&timezone) == 0) {
                    tmptim = ((__int64)yr - 70) * 365
                             + ((yr - 1) / 4 - (yr - 1) / 100 + (yr + 299) / 400 - 17);
                    tmptim = (((tmptim + tmpdays) * 24 + hr) * 60 + mn) * 60 + sc;
                    tmptim += timezone;

                    tb.tm_yday = tmpdays;
                    tb.tm_year = yr;
                    tb.tm_mon = mo - 1;
                    tb.tm_hour = hr;
                    tb.tm_min = mn;
                    tb.tm_sec = sc;

                    if (dstflag == 1 || (dstflag == -1 && daylight && fn_82F83658(&tb))) {
                        tmptim += dstbias;
                    }
                    return tmptim;
                }
                fn_82F63C78(0, 0, 0, 0, 0);
            }
            fn_82F63C78(0, 0, 0, 0, 0);
        }
        fn_82F63C78(0, 0, 0, 0, 0);
    }
    *_errno() = 22;
    return -1;
}
