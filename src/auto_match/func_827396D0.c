typedef struct Clock_827396D0 {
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
} Clock_827396D0;

extern unsigned char fn_82739680(int year);

static int DaysInYear(int year)
{
    return fn_82739680(year) ? 366 : 365;
}

void fn_827396D0(Clock_827396D0 *clock)
{
    clock->localMilliseconds = clock->utcMilliseconds + clock->offset;
    clock->localTime = clock->utcTime + clock->offset;
    clock->localDay = clock->utcDay;
    clock->localYear = clock->utcYear;
    if (clock->localMilliseconds >= 86400000 || clock->localMilliseconds < 0) {
        int days = (clock->localMilliseconds + 864000000) / 86400000 - 10;

        clock->localDay += days;
        clock->localMilliseconds -= days * 86400000;
        if (clock->localDay >= DaysInYear(clock->localYear)) {
            clock->localDay -= DaysInYear(clock->localYear);
            clock->localYear++;
        } else if (clock->localDay < 0) {
            clock->localYear--;
            clock->localDay += DaysInYear(clock->localYear);
        }
    }
}
