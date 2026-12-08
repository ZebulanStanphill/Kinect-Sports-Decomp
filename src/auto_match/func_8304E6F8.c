typedef struct Format_8304E6F8 {
    unsigned short formatTag;       /* 0x00 */
    unsigned short channels;        /* 0x02 */
    unsigned int samplesPerSec;     /* 0x04 */
    unsigned int avgBytesPerSec;    /* 0x08 */
    unsigned short blockAlign;      /* 0x0c */
    unsigned short bitsPerSample;   /* 0x0e */
} Format_8304E6F8;
int fn_8304E6F8(const Format_8304E6F8 *fmt)
{
    if (fmt->formatTag == 0x69 && fmt->channels >= 1 && fmt->channels <= 6 &&
        fmt->bitsPerSample == 4) {
        return fmt->blockAlign == (unsigned short)(fmt->channels * 36);
    }
    return 0;
}
