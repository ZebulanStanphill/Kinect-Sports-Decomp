typedef struct TimeFields_82A2C868 {
    short year; /* 0x00 */
    short month; /* 0x02 */
    short day; /* 0x04 */
    short hour; /* 0x06 */
    short minute; /* 0x08 */
    short second; /* 0x0a */
    short milliseconds; /* 0x0c */
    short weekday; /* 0x0e */
} TimeFields_82A2C868;

extern unsigned char RtlTimeFieldsToTime(TimeFields_82A2C868 *fields, unsigned __int64 *time);

unsigned __int64 fn_82A2C868(unsigned int packed)
{
    unsigned __int64 time;
    unsigned short date = (unsigned short)(packed >> 16);
    unsigned char valid;
    TimeFields_82A2C868 fields;
    fields.month = (date >> 5) & 15;
    fields.day = date & 31;
    fields.second = (packed & 31) * 2;
    fields.hour = (packed >> 11) & 31;
    fields.minute = (packed >> 5) & 63;
    fields.year = (date >> 9) + 1980;
    fields.milliseconds = 0;
    valid = RtlTimeFieldsToTime(&fields, &time);
    return (valid != 0 ? -1 : 0) & time;
}
