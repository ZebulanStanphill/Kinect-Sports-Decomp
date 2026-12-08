typedef struct TimeFields_82A2C8E0 {
    short Year;         /* 0x0 */
    short Month;        /* 0x2 */
    short Day;          /* 0x4 */
    short Hour;         /* 0x6 */
    short Minute;       /* 0x8 */
    short Second;       /* 0xa */
    short Milliseconds; /* 0xc */
    short Weekday;      /* 0xe */
} TimeFields_82A2C8E0;

/* MS-DOS date and time in one word, fields from the most significant bit. */
typedef struct FatTime_82A2C8E0 {
    unsigned int year : 7;
    unsigned int month : 4;
    unsigned int day : 5;
    unsigned int hour : 5;
    unsigned int minute : 6;
    unsigned int doubleSeconds : 5;
} FatTime_82A2C8E0;

extern void RtlTimeToTimeFields(__int64 *time, TimeFields_82A2C8E0 *fields);

unsigned char fn_82A2C8E0(__int64 time, FatTime_82A2C8E0 *out)
{
    TimeFields_82A2C8E0 fields;
    FatTime_82A2C8E0 value;
    RtlTimeToTimeFields(&time, &fields);
    value.minute = fields.Minute;
    value.hour = fields.Hour;
    value.doubleSeconds = fields.Second >> 1;
    value.year = fields.Year - 1980;
    value.day = fields.Day;
    value.month = fields.Month;
    *out = value;
    if (fields.Year < 1980 || fields.Year > 2107) {
        return 0;
    }
    return 1;
}
