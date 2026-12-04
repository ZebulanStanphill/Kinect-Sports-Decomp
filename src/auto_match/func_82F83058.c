typedef struct TransitionDate_82F83058 {
    int yr;
    int yd;
    int ms;
} TransitionDate_82F83058;

int fn_82F82DA8(int *dstbias);
__declspec(noreturn) void fn_82F63C78(const unsigned short *expression, const unsigned short *function,
                                      const unsigned short *file, unsigned int line, unsigned int reserved);
extern TransitionDate_82F83058 lbl_831BC078[2];
extern int lbl_831BC59C[13];
extern int lbl_831BC5D0[13];

#define IS_LEAP_YEAR(y) (((y) % 4 == 0 && (y) % 100 != 0) || ((y) + 1900) % 400 == 0)

void fn_82F83058(int trantype, int datetype, int year, int month, int week, int dayofweek, int date, int hour,
                 int min, int sec, int msec)
{
    int yearday;
    int monthdow;
    int dstbias = 0;

    if (datetype == 1) {
        yearday = 1 + (IS_LEAP_YEAR(year) ? lbl_831BC59C[month - 1] : lbl_831BC5D0[month - 1]);
        monthdow = (yearday + (year - 70) * 365 + (year - 1) / 4 - 17 +
                    ((year + 299) / 400 - (year - 1) / 100) + 4) %
                   7;
        if (monthdow > dayofweek) {
            yearday += dayofweek - monthdow + week * 7;
        } else {
            yearday += dayofweek - monthdow + (week - 1) * 7;
        }
        if (week == 5 && yearday > (IS_LEAP_YEAR(year) ? lbl_831BC59C[month] : lbl_831BC5D0[month])) {
            yearday -= 7;
        }
    } else {
        yearday = (IS_LEAP_YEAR(year) ? lbl_831BC59C[month - 1] : lbl_831BC5D0[month - 1]) + date;
    }

    if (trantype == 1) {
        lbl_831BC078[0].yd = yearday;
        lbl_831BC078[0].ms = msec + 1000 * (sec + 60 * (min + 60 * hour));
        lbl_831BC078[0].yr = year;
    } else {
        lbl_831BC078[1].yd = yearday;
        lbl_831BC078[1].ms = msec + 1000 * (sec + 60 * (min + 60 * hour));
        if (fn_82F82DA8(&dstbias) == 0) {
            lbl_831BC078[1].ms += dstbias * 1000;
            if (lbl_831BC078[1].ms < 0) {
                lbl_831BC078[1].ms += 86400000;
                lbl_831BC078[1].yd--;
            } else if (lbl_831BC078[1].ms >= 86400000) {
                lbl_831BC078[1].ms -= 86400000;
                lbl_831BC078[1].yd++;
            }
            lbl_831BC078[1].yr = year;
            return;
        }
        fn_82F63C78(0, 0, 0, 0, 0);
    }
}
