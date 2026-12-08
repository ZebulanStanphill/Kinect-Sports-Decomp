typedef struct SystemTime_82A36078 {
    unsigned short wYear;
    unsigned short wMonth;
    unsigned short wDayOfWeek;
    unsigned short wDay;
    unsigned short wHour;
    unsigned short wMinute;
    unsigned short wSecond;
    unsigned short wMilliseconds;
} SystemTime_82A36078;

typedef struct TimeFields_82A36078 {
    short Year;
    short Month;
    short Day;
    short Hour;
    short Minute;
    short Second;
    short Milliseconds;
    short Weekday;
} TimeFields_82A36078;

extern int fn_82A2AAA8(const __int64 *time, SystemTime_82A36078 *systemTime);
extern int fn_82A2B418(const SystemTime_82A36078 *systemTime, __int64 *time);
extern unsigned char RtlTimeFieldsToTime(TimeFields_82A36078 *fields, __int64 *time);
extern void RtlTimeToTimeFields(__int64 *time, TimeFields_82A36078 *fields);

int fn_82A36078(const SystemTime_82A36078 *rule, __int64 *result, const __int64 *now, unsigned char sameYear)
{
    SystemTime_82A36078 current;
    TimeFields_82A36078 fields;
    TimeFields_82A36078 check;
    __int64 time;
    short week;
    unsigned short month;
    short dayOfWeek;
    short year;
    short day;
    short i;
    unsigned char retry;

    fn_82A2AAA8(now, &current);
    if (rule->wYear != 0) {
        if (fn_82A2B418(rule, result) != 0 && *result >= *now) {
            return 1;
        }
    } else if ((week = rule->wDay) <= 5 && week != 0) {
        retry = 0;
        month = rule->wMonth;
        dayOfWeek = rule->wDayOfWeek;
        if (!sameYear) {
            if ((short)month < current.wMonth) {
                year = current.wYear + 1;
            } else if ((short)month > current.wMonth) {
                year = current.wYear;
            } else {
                year = current.wYear;
                retry = 1;
            }
        } else {
            year = current.wYear;
        }
        fields.Year = year;
        fields.Month = month;
        fields.Day = 1;
        fields.Hour = rule->wHour;
        fields.Minute = rule->wMinute;
        fields.Second = rule->wSecond;
        fields.Milliseconds = rule->wMilliseconds;
        fields.Weekday = 0;
        while (RtlTimeFieldsToTime(&fields, &time)) {
            RtlTimeToTimeFields(&time, &check);
            if (check.Weekday > dayOfWeek) {
                day = dayOfWeek - check.Weekday + fields.Day + 7;
            } else if (check.Weekday < dayOfWeek) {
                day = dayOfWeek - check.Weekday + fields.Day;
            } else {
                day = fields.Day;
            }
            fields.Day = day;
            for (i = 1; i < week; i++) {
                fields.Day += 7;
                if (!RtlTimeFieldsToTime(&fields, &time)) {
                    break;
                }
                RtlTimeToTimeFields(&time, &check);
                day = check.Day;
            }
            fields.Day = day;
            if (!RtlTimeFieldsToTime(&fields, &time)) {
                break;
            }
            if (!retry || (fields.Day >= current.wDay && (fields.Day != current.wDay || time >= *now))) {
                *result = time;
                return 1;
            }
            year++;
            retry = 0;
            fields.Year = year;
            fields.Month = month;
            fields.Day = 1;
            fields.Hour = rule->wHour;
            fields.Minute = rule->wMinute;
            fields.Second = rule->wSecond;
            fields.Milliseconds = rule->wMilliseconds;
            fields.Weekday = 0;
        }
    }
    return 0;
}
