typedef struct TransitionDate_82F832D0 {
    int yr;
    int yd;
    int ms;
} TransitionDate_82F832D0;

typedef struct SystemTime_82F832D0 {
    unsigned short year;         /* 0x0 */
    unsigned short month;        /* 0x2 */
    unsigned short dayOfWeek;    /* 0x4 */
    unsigned short day;          /* 0x6 */
    unsigned short hour;         /* 0x8 */
    unsigned short minute;       /* 0xa */
    unsigned short second;       /* 0xc */
    unsigned short milliseconds; /* 0xe */
} SystemTime_82F832D0;

typedef struct TimeZone_82F832D0 {
    long bias;                        /* 0x00 */
    unsigned short standardName[32];  /* 0x04 */
    SystemTime_82F832D0 standardDate; /* 0x44 */
    long standardBias;                /* 0x54 */
    unsigned short daylightName[32];  /* 0x58 */
    SystemTime_82F832D0 daylightDate; /* 0x98 */
    long daylightBias;                /* 0xa8 */
    int apiUsed;                      /* 0xac */
} TimeZone_82F832D0;

typedef struct Time_82F832D0 {
    int sec;   /* 0x00 */
    int min;   /* 0x04 */
    int hour;  /* 0x08 */
    int mday;  /* 0x0c */
    int mon;   /* 0x10 */
    int year;  /* 0x14 */
    int wday;  /* 0x18 */
    int yday;  /* 0x1c */
    int isdst; /* 0x20 */
} Time_82F832D0;

extern TransitionDate_82F832D0 lbl_831BC078[2];
extern TimeZone_82F832D0 lbl_83263628;
int fn_82F82D58(int *daylight);
void fn_82F83058(int trantype, int datetype, int year, int month, int week, int dayofweek, int date, int hour,
                 int min, int sec, int msec);
__declspec(noreturn) void fn_82F63C78(const unsigned short *expression, const unsigned short *function,
                                      const unsigned short *file, unsigned int line, unsigned int reserved);

int fn_82F832D0(Time_82F832D0 *tb)
{
    int daylight = 0;
    int startMonth;
    int startWeek;
    int endMonth;
    int endWeek;
    int ms;

    if (fn_82F82D58(&daylight) == 0) {
        if (daylight == 0) {
            return 0;
        }
        if (tb->year != lbl_831BC078[0].yr || tb->year != lbl_831BC078[1].yr) {
            if (lbl_83263628.apiUsed != 0) {
                if (lbl_83263628.daylightDate.year == 0) {
                    fn_82F83058(1, 1, tb->year, lbl_83263628.daylightDate.month,
                                lbl_83263628.daylightDate.day, lbl_83263628.daylightDate.dayOfWeek, 0,
                                lbl_83263628.daylightDate.hour, lbl_83263628.daylightDate.minute,
                                lbl_83263628.daylightDate.second, lbl_83263628.daylightDate.milliseconds);
                } else {
                    fn_82F83058(1, 0, tb->year, lbl_83263628.daylightDate.month, 0, 0,
                                lbl_83263628.daylightDate.day, lbl_83263628.daylightDate.hour,
                                lbl_83263628.daylightDate.minute, lbl_83263628.daylightDate.second,
                                lbl_83263628.daylightDate.milliseconds);
                }
                if (lbl_83263628.standardDate.year == 0) {
                    fn_82F83058(0, 1, tb->year, lbl_83263628.standardDate.month,
                                lbl_83263628.standardDate.day, lbl_83263628.standardDate.dayOfWeek, 0,
                                lbl_83263628.standardDate.hour, lbl_83263628.standardDate.minute,
                                lbl_83263628.standardDate.second, lbl_83263628.standardDate.milliseconds);
                } else {
                    fn_82F83058(0, 0, tb->year, lbl_83263628.standardDate.month, 0, 0,
                                lbl_83263628.standardDate.day, lbl_83263628.standardDate.hour,
                                lbl_83263628.standardDate.minute, lbl_83263628.standardDate.second,
                                lbl_83263628.standardDate.milliseconds);
                }
            } else {
                startMonth = 3;
                startWeek = 2;
                endMonth = 11;
                endWeek = 1;
                if (tb->year < 107) {
                    startMonth = 4;
                    startWeek = 1;
                    endMonth = 10;
                    endWeek = 5;
                }
                fn_82F83058(1, 1, tb->year, startMonth, startWeek, 0, 0, 2, 0, 0, 0);
                fn_82F83058(0, 1, tb->year, endMonth, endWeek, 0, 0, 2, 0, 0, 0);
            }
        }
        if (lbl_831BC078[0].yd < lbl_831BC078[1].yd) {
            if (tb->yday < lbl_831BC078[0].yd || tb->yday > lbl_831BC078[1].yd) {
                return 0;
            }
            if (tb->yday > lbl_831BC078[0].yd && tb->yday < lbl_831BC078[1].yd) {
                return 1;
            }
        } else {
            if (tb->yday < lbl_831BC078[1].yd || tb->yday > lbl_831BC078[0].yd) {
                return 1;
            }
            if (tb->yday > lbl_831BC078[1].yd && tb->yday < lbl_831BC078[0].yd) {
                return 0;
            }
        }
        ms = ((tb->hour * 60 + tb->min) * 60 + tb->sec) * 1000;
        if (tb->yday == lbl_831BC078[0].yd) {
            return ms >= lbl_831BC078[0].ms;
        }
        return ms < lbl_831BC078[1].ms;
    }
    fn_82F63C78(0, 0, 0, 0, 0);
}
