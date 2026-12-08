typedef struct AdpcmCoefficients_82A5DBF8 {
    short coef1;
    short coef2;
} AdpcmCoefficients_82A5DBF8;

typedef struct AdpcmFormat_82A5DBF8 {
    unsigned short formatTag;                   /* 0x00 */
    unsigned short channels;                    /* 0x02 */
    int samplesPerSec;                          /* 0x04 */
    int avgBytesPerSec;                         /* 0x08 */
    unsigned short blockAlign;                  /* 0x0c */
    unsigned short bitsPerSample;               /* 0x0e */
    unsigned short extraSize;                   /* 0x10 */
    unsigned short samplesPerBlock;             /* 0x12 */
    unsigned short numCoefficients;             /* 0x14 */
    AdpcmCoefficients_82A5DBF8 coefficients[7]; /* 0x16 */
} AdpcmFormat_82A5DBF8;

extern const short lbl_8208E060[2][8];

int fn_82A5DBF8(AdpcmFormat_82A5DBF8 *format)
{
    int valid;
    int i;
    const short (*table)[8];

    valid = 1;
    if (format->channels != 1) {
        if (format->channels != 2) {
            valid = 0;
        }
    }
    if (format->bitsPerSample != 4) {
        valid = 0;
    }
    if (format->extraSize != 0x20) {
        valid = 0;
    }
    if (valid != 0) {
        if (format->numCoefficients != 7) {
            valid = 0;
        } else {
            table = lbl_8208E060;
            for (i = 0; i < 7; i++) {
                if (format->coefficients[i].coef1 != table[0][i]) {
                    valid = 0;
                }
                if (format->coefficients[i].coef2 != table[1][i]) {
                    valid = 0;
                }
            }
        }
        if (format->samplesPerBlock !=
            (int)((format->blockAlign - format->channels * 7) * 8) / (int)(format->channels * 4) + 2) {
            valid = 0;
        }
        if (format->samplesPerBlock == 0) {
            valid = 0;
        }
    }
    return valid;
}
