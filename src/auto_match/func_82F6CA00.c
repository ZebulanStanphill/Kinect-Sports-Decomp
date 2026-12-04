typedef struct TimeB_82F6CA00 {
    __int64 time;
    unsigned short millitm;
    short timezone;
    short dstflag;
} TimeB_82F6CA00;

typedef struct SystemTime_82F6CA00 {
    unsigned short year;
    unsigned short month;
    unsigned short dayOfWeek;
    unsigned short day;
    unsigned short hour;
    unsigned short minute;
    unsigned short second;
    unsigned short milliseconds;
} SystemTime_82F6CA00;

typedef struct TimeZone_82F6CA00 {
    long bias;
    unsigned short standardName[32];
    SystemTime_82F6CA00 standardDate;
    long standardBias;
    unsigned short daylightName[32];
    SystemTime_82F6CA00 daylightDate;
    long daylightBias;
} TimeZone_82F6CA00;

extern __int64 lbl_832633A0;
extern int lbl_831BB8E0;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern void fn_82F835B8(void);
extern int fn_82F82DF8(long *seconds);
extern void fn_82A1E228(unsigned __int64 *fileTime);
extern unsigned long fn_82A2A7D0(TimeZone_82F6CA00 *info);
__declspec(noreturn) extern void fn_82F63C78(const void *expression, const void *function, const void *file,
                                             unsigned int line, unsigned int reserved);

int fn_82F6CA00(TimeB_82F6CA00 *tp)
{
    long timezone = 0;
    unsigned __int64 fileTime;
    __int64 minutes;
    TimeZone_82F6CA00 info;

    if (tp == 0) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
        return 22;
    }
    fn_82F835B8();
    if (fn_82F82DF8(&timezone) == 0) {
        tp->timezone = (short)(timezone / 60);
        fn_82A1E228(&fileTime);
        minutes = fileTime / 600000000;
        if (minutes != lbl_832633A0) {
            unsigned long result = fn_82A2A7D0(&info);

            if (result != (unsigned long)-1) {
                if (result == 2 && info.daylightDate.month != 0 && info.daylightBias != 0) {
                    lbl_831BB8E0 = 1;
                } else {
                    lbl_831BB8E0 = 0;
                }
            } else {
                lbl_831BB8E0 = -1;
            }
            lbl_832633A0 = minutes;
        }
        tp->dstflag = (short)lbl_831BB8E0;
        tp->millitm = (unsigned short)(fileTime / 10000 % 1000);
        tp->time = (fileTime - 116444736000000000) / 10000000;
        return 0;
    }
    fn_82F63C78(0, 0, 0, 0, 0);
}
