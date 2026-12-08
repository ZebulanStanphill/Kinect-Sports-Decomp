typedef struct FormatEntry_82E26C90 {
    unsigned int id;          /* 0x00 */
    unsigned int pad4;        /* 0x04 */
    int tag;                  /* 0x08 */
    unsigned int numerator;   /* 0x0c */
    unsigned int pad10;       /* 0x10 */
    unsigned int denominator; /* 0x14 */
    unsigned int pad18[3];    /* 0x18 */
} FormatEntry_82E26C90;

typedef struct Format_82E26C90 {
    unsigned char pad0[0xe];
    unsigned short bits;      /* 0x0e */
    unsigned int tag;         /* 0x10 */
} Format_82E26C90;

extern FormatEntry_82E26C90 lbl_83187510[57];

int fn_82E26C90(Format_82E26C90 *format, unsigned int size, unsigned int *outId, int *outKnown)
{
    unsigned int tag;
    unsigned int i;
    int hr;

    hr = 0;
    if (outKnown != 0) {
        *outKnown = 0;
    }
    if (size < 0x28) {
        goto invalid;
    }
    tag = format->tag;
    if (tag == 4 || tag == 5 || tag == 2 || tag == 1) {
        goto invalid;
    }
    if (tag == 0 || tag == 3 || tag == 0x4d415243) {
        for (i = 0; i != 57; i++) {
            if (lbl_83187510[i].tag != -1 && tag == lbl_83187510[i].tag &&
                format->bits == lbl_83187510[i].numerator / lbl_83187510[i].denominator) {
                if (tag == 3 && size < 0x34) {
                    goto invalid;
                }
                if (outKnown != 0) {
                    *outKnown = 1;
                }
                *outId = lbl_83187510[i].id;
                goto done;
            }
        }
        goto invalid;
    }
    if (outKnown != 0) {
        for (i = 0; i != 57; i++) {
            if (lbl_83187510[i].id == format->tag) {
                *outKnown = 1;
            }
        }
    }
    *outId = format->tag;
    goto done;

invalid:
    hr = 0x80070057;
done:
    return hr;
}
