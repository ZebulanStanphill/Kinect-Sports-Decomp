typedef struct Clock_827397D8 {
    char pad0[0x30];
    __int64 utcTime;
    int utcMilliseconds;
    int utcYear;
    int utcDay;
    int pad44;
    __int64 localTime;
    int localMilliseconds;
    int localYear;
    int localDay;
    int offset;
} Clock_827397D8;

extern unsigned char fn_82739680(int year);

static int DaysInYear(int year)
{
    return fn_82739680(year) ? 366 : 365;
}

void fn_827397D8(Clock_827397D8 *clock)
{
    clock->utcMilliseconds = clock->localMilliseconds - clock->offset;
    clock->utcTime = clock->localTime - clock->offset;
    clock->utcDay = clock->localDay;
    clock->utcYear = clock->localYear;
    if (clock->utcMilliseconds >= 86400000 || clock->utcMilliseconds < 0) {
        int days = (clock->utcMilliseconds + 864000000) / 86400000 - 10;

        clock->utcDay += days;
        clock->utcMilliseconds -= days * 86400000;
        if (clock->utcDay >= DaysInYear(clock->utcYear)) {
            clock->utcDay -= DaysInYear(clock->utcYear);
            clock->utcYear++;
        } else if (clock->utcDay < 0) {
            clock->utcYear--;
            /* The original adds only the leap flag here, not the year length. */
            clock->utcDay += fn_82739680(clock->utcYear);
        }
    }
}
