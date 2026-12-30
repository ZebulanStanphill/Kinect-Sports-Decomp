typedef unsigned char Byte;
typedef unsigned short Word;
typedef unsigned int Dword;

typedef struct Guid {
    Dword data1;
    Word data2, data3;
    Byte data4[8];
} Guid;

typedef struct Reader {
    unsigned __int64 pos;
    Byte pad08[16];
    Dword correctionSize;
    Byte pad1c[32];
    Word version, tag;
    Dword rate, bytesPerSec, blockAlign;
    Word channels, pad4e;
    Dword samplesPerBlock;
    Word options, advancedOptions;
    Word format, bits, validBits, pad5e;
    Dword channelMask;
    Guid subformat;
    Word sampleBits;
    Byte pad76[110];
    Word streamNumber;
    Byte padE6[6];
    Word selected, seen;
} Reader;

extern const Guid lbl_820ED058, lbl_820ED048, lbl_820ED038;
extern Dword fn_82C038C8(Reader *reader, unsigned __int64 pos, Dword size, Byte **data);
extern int memcmp(const void *, const void *, unsigned int);

#define WORD_AT(p, i) ((Word)((p)[(i) + 1] * 256 + (p)[i]))
#define DWORD_AT(p, i) ((((Dword)(p)[(i) + 3] * 256 + (p)[(i) + 2]) * 256 + (p)[(i) + 1]) * 256 + (p)[i])
#define READ_WORD(v)                                                                                         \
    {                                                                                                        \
        (v) = (data[1] * 256 + data[0]);                                                                     \
        data += 2;                                                                                           \
    }
#define READ_DWORD(v)                                                                                        \
    {                                                                                                        \
        (v) = DWORD_AT(data, 0);                                                                             \
        data += 4;                                                                                           \
    }
#define READ_BYTE(v)                                                                                         \
    {                                                                                                        \
        (v) = *data++;                                                                                       \
    }

/* Read the selected audio stream properties and its optional error correction parameters. */
int fn_82C13690(Reader *r, Dword size, void *context)
{
    Byte *data = 0;
    Dword avail, used, formatSize, correctionSize, got;
    Word flags;
    Guid correction, type;
    if (!r)
        return 2;
    avail = size - 24;
    if (avail < 54)
        return 3;
    if (fn_82C038C8(r, r->pos, 54, &data) != 54)
        return 3;
    used = 54;
    READ_DWORD(type.data1);
    READ_WORD(type.data2);
    READ_WORD(type.data3);
    READ_BYTE(type.data4[0]);
    READ_BYTE(type.data4[1]);
    READ_BYTE(type.data4[2]);
    READ_BYTE(type.data4[3]);
    READ_BYTE(type.data4[4]);
    READ_BYTE(type.data4[5]);
    READ_BYTE(type.data4[6]);
    READ_BYTE(type.data4[7]);
    READ_DWORD(correction.data1);
    READ_WORD(correction.data2);
    READ_WORD(correction.data3);
    READ_BYTE(correction.data4[0]);
    READ_BYTE(correction.data4[1]);
    READ_BYTE(correction.data4[2]);
    READ_BYTE(correction.data4[3]);
    READ_BYTE(correction.data4[4]);
    READ_BYTE(correction.data4[5]);
    READ_BYTE(correction.data4[6]);
    READ_BYTE(correction.data4[7]);
    data += 8; /* time offset */
    READ_DWORD(formatSize);
    READ_DWORD(correctionSize);
    READ_WORD(flags);
    data += 4; /* reserved */
    if (!memcmp(&lbl_820ED058, &type, 16) && ++r->seen == r->selected) {
        r->streamNumber = flags & 127;
        if (formatSize) {

            if (used + formatSize > avail)
                return 3;
            got = fn_82C038C8(r, r->pos + used, formatSize, &data);
            if (got != formatSize)
                return 3;
            used += got;

            r->tag = WORD_AT(data, 0);
            switch (r->tag) {
            case 0x162:
            case 0x163:
                if (formatSize < 36)
                    return 1;
                r->version = 3;
                r->rate = DWORD_AT(data, 4);
                r->bytesPerSec = DWORD_AT(data, 8);
                r->blockAlign = WORD_AT(data, 12);
                r->channels = WORD_AT(data, 2);
                r->format = 0xfffe;
                r->validBits = WORD_AT(data, 14);
                {
                    Word *pBits = &r->bits;
                    *pBits = ((r->validBits + 7) / 8) * 8;
                }
                r->channelMask = DWORD_AT(data, 20);
                {
                    Word *pOptions = &r->options;
                    *pOptions = WORD_AT(data, 32);
                }
                r->advancedOptions = WORD_AT(data, 34);
                r->subformat.data4[1] = 0;
                r->subformat.data4[2] = 0;
                {
                    Word *pData2 = &r->subformat.data2;
                    *pData2 = 0;
                }
                r->subformat.data4[0] = 128;
                r->subformat.data4[7] = 0x71;
                r->subformat.data4[6] = 0x9b;
                r->subformat.data4[3] = 0xaa;
                r->subformat.data4[4] = 0;
                r->subformat.data4[5] = 0x38;
                r->subformat.data1 = 1;
                r->subformat.data3 = 16;
                break;
            case 0x161:
                if (formatSize < 28)
                    return 1;
                r->version = 2;
                r->rate = DWORD_AT(data, 4);
                r->bytesPerSec = DWORD_AT(data, 8);
                r->blockAlign = WORD_AT(data, 12);
                r->channels = WORD_AT(data, 2);
                r->format = 1;
                r->sampleBits = r->validBits = r->bits = WORD_AT(data, 14);
                r->samplesPerBlock = DWORD_AT(data, 18);
                r->options = WORD_AT(data, 22);
                switch (r->channels) {
                case 1:
                    r->channelMask = 4;
                    break;
                case 2:
                    r->channelMask = 3;
                    break;
                case 6:
                    r->channelMask = 63;
                    break;
                default:
                    return 1;
                }
                break;
            case 0x160:
                if (formatSize >= 22) {
                    r->version = 1;
                    r->rate = DWORD_AT(data, 4);
                    r->bytesPerSec = DWORD_AT(data, 8);
                    r->blockAlign = WORD_AT(data, 12);
                    r->channels = WORD_AT(data, 2);
                    r->options = WORD_AT(data, 20);
                    r->samplesPerBlock = WORD_AT(data, 18);
                    r->format = 1;
                    r->sampleBits = r->validBits = r->bits = WORD_AT(data, 14);
                    switch (r->channels) {
                    case 1:
                        r->channelMask = 4;
                        break;
                    case 2:
                        r->channelMask = 3;
                        break;
                    default:
                        return 1;
                    }
                } else
                    return 1;
                break;
            default:
                return 1;
            }
        }
        if (correctionSize) {
            Dword n;
            if (!memcmp(&lbl_820ED048, &correction, 16))
                n = 9;
            else if (!memcmp(&lbl_820ED038, &correction, 16))
                n = 8;
            else
                return 1;
            if (used + n > avail)
                return 3;
            if (fn_82C038C8(r, r->pos + used, n, &data) != n)
                return 3;
            if (!memcmp(&lbl_820ED048, &correction, 16)) {
                Byte first = data[0];
                r->correctionSize = *(Dword *)data;
                {
                    Dword *pCorrectionSize = &r->correctionSize;
                    *pCorrectionSize = (r->correctionSize << 24) | ((r->correctionSize & 0xff00) << 8) |
                                       ((r->correctionSize >> 8) & 0xff00) | first;
                }
            } else if (!memcmp(&lbl_820ED038, &correction, 16)) {
                r->correctionSize = WORD_AT(data, 1) * data[0];
                if (data[0] > 1)
                    return 1;
            } else
                return 1;
        }
    }
    r->pos += avail;
    return 0;
}
