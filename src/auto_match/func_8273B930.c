extern unsigned char fn_82739680(int year);
extern void fn_827396D0(void *date);

typedef struct Date_8273B930 {
    char pad0[0x30];
    __int64 time; /* milliseconds since 1970-01-01 */
    int msOfDay;
    int year;
    int dayOfYear;
} Date_8273B930;

#define MS_PER_DAY 86400000
#define DAYS_PER_400_YEARS 146097

/* Splits a millisecond timestamp into year, day of year and time of day. */
void fn_8273B930(Date_8273B930 *date, __int64 time)
{
    __int64 day;

    date->msOfDay = (int)(time % MS_PER_DAY);
    day = time / MS_PER_DAY % DAYS_PER_400_YEARS;
    date->year = (int)(time / MS_PER_DAY / DAYS_PER_400_YEARS) * 400 + 1970;
    if (time >= 0) {
        while (day >= (fn_82739680(date->year) ? 366 : 365)) {
            day -= fn_82739680(date->year) ? 366 : 365;
            date->year++;
        }
    } else {
        while ((day < 0 ? -day : day) >= (fn_82739680(date->year) ? 366 : 365)) {
            date->year--;
            day += fn_82739680(date->year) ? 366 : 365;
        }
    }
    date->time = time;
    date->dayOfYear = (int)day;
    fn_827396D0(date);
}
