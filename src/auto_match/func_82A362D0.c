typedef struct Date_82A362D0 {
    unsigned short year;      /* 0x0 */
    unsigned short month;     /* 0x2 */
    unsigned short dayOfWeek; /* 0x4 */
    unsigned short day;       /* 0x6 */
    unsigned short hour;      /* 0x8 */
    unsigned short minute;    /* 0xa */
    unsigned short second;    /* 0xc */
    unsigned short ms;        /* 0xe */
} Date_82A362D0;

typedef struct TimeZone_82A362D0 {
    int bias;                        /* 0x00 */
    unsigned short standardName[32]; /* 0x04 */
    Date_82A362D0 standardDate;      /* 0x44 */
    int standardBias;                /* 0x54 */
    unsigned short daylightName[32]; /* 0x58 */
    Date_82A362D0 daylightDate;      /* 0x98 */
    int daylightBias;                /* 0xa8 */
} TimeZone_82A362D0;

extern int ExGetXConfigSetting(int category, int setting, void *buffer, int size, unsigned short *resultSize);
extern unsigned int RtlNtStatusToDosError(int status);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline void CopyName(unsigned short *dst, const unsigned char *src)
{
    const unsigned char *s = src;
    unsigned short *d = dst;
    int i;

    for (i = 0; i < 4; i++) {
        *d++ = *s++;
    }
    dst[4] = 0;
}

static __forceinline void CopyDate(Date_82A362D0 *dst, const unsigned char *src)
{
    memset(dst, 0, sizeof(*dst));
    dst->month = src[0];
    dst->day = src[1];
    dst->dayOfWeek = src[2];
    dst->hour = src[3];
}

unsigned int fn_82A362D0(TimeZone_82A362D0 *tz, int *daylightEnabled)
{
    unsigned short resultSize = 0;
    unsigned char standardDate[4];
    unsigned char daylightDate[4];
    int bias = 0;
    int standardBias = 0;
    int daylightBias = 0;
    unsigned int flags = 0;
    unsigned char standardName[4];
    unsigned char daylightName[4];
    int status;

    status = ExGetXConfigSetting(3, 1, &bias, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    tz->bias = bias;
    status = ExGetXConfigSetting(3, 2, standardName, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    CopyName(tz->standardName, standardName);
    status = ExGetXConfigSetting(3, 3, daylightName, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    CopyName(tz->daylightName, daylightName);
    status = ExGetXConfigSetting(3, 4, standardDate, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    CopyDate(&tz->standardDate, standardDate);
    status = ExGetXConfigSetting(3, 5, daylightDate, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    CopyDate(&tz->daylightDate, daylightDate);
    status = ExGetXConfigSetting(3, 6, &standardBias, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    tz->standardBias = standardBias;
    status = ExGetXConfigSetting(3, 7, &daylightBias, 4, &resultSize);
    if (status < 0) {
        return RtlNtStatusToDosError(status);
    }
    tz->daylightBias = daylightBias;
    if (daylightEnabled != 0) {
        status = ExGetXConfigSetting(3, 0xc, &flags, 4, &resultSize);
        if (status < 0) {
            return RtlNtStatusToDosError(status);
        }
        *daylightEnabled = (flags & 2) == 0;
    }
    return 0;
}
