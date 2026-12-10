typedef struct Parser_82C0ACE0 {
    unsigned __int64 seekOffset;   /* 0x000 */
    unsigned __int64 packetOffset; /* 0x008 */
    unsigned int dataOffset;       /* 0x010 */
    unsigned int packetSize;       /* 0x014 */
    char pad18[4];
    unsigned int packetCount; /* 0x01c */
    unsigned int duration;    /* 0x020 */
    unsigned int preroll;     /* 0x024 */
    char pad28[0xe4 - 0x28];
    unsigned short streamNumber; /* 0x0e4 */
    char padE6[0x188 - 0xe6];
    int state; /* 0x188 */
    char pad18C[0x1a8 - 0x18c];
    int f1a8; /* 0x1a8 */
    char pad1AC[4];
    int f1b0; /* 0x1b0 */
    char pad1B4[0x1ec - 0x1b4];
    unsigned int payloadCount; /* 0x1ec */
    char pad1F0[4];
    unsigned char payloadStream; /* 0x1f4 */
    char pad1F5[0x200 - 0x1f5];
    unsigned int payloadTime; /* 0x200 */
    char pad204[0x21c - 0x204];
    unsigned int payloadIndex; /* 0x21c */
    char pad220[0x248 - 0x220];
    void *stream; /* 0x248 */
    int seeked;   /* 0x24c */
} Parser_82C0ACE0;

extern int fn_82C15DF0(Parser_82C0ACE0 *parser);
extern int fn_82C16418(Parser_82C0ACE0 *parser);
extern int fn_82C17460(void *stream);

int fn_82C0ACE0(Parser_82C0ACE0 *context, unsigned int *time, unsigned int *packet, unsigned int *foundTime,
                int exactSeek, int mode)
{
    /* Local copies of the parser and the exact flag: they give the original's operand order in
       index * packetSize (MSVC orders commutative operands by its symbol numbering). */
    Parser_82C0ACE0 *parser = context;
    int exact = exactSeek;

    unsigned int target = *time;
    unsigned int index = *packet;
    unsigned char done = 0;
    unsigned int step = 0;
    unsigned char forward = 0;
    unsigned char wentBack = 0;
    unsigned char wentForward = 0;
    unsigned char found = 0;
    unsigned int i;
    unsigned int diff;
    int result;

    if (parser == 0 || foundTime == 0 || parser->stream == 0) {
        return 2;
    }
    *foundTime = 0;
    if (mode != 1) {
        index = 0;
        if (parser->duration != 0) {
            if (target > parser->duration) {
                return 2;
            }
            step = parser->duration / parser->packetCount;
            if (step != 0) {
                index = target / step;
            } else {
                index = 1;
            }
            if (index != 0 && (index & 0xf) == 0) {
                index++;
            }
        }
    }
    if (index >= parser->packetCount) {
        index = parser->packetCount - 1;
    }
    do {
        parser->seekOffset = index * parser->packetSize + parser->dataOffset;
        if (fn_82C15DF0(parser) != 0) {
            return 4;
        }
        if (parser->f1b0 != 0 && parser->f1a8 != 0) {
            return 4;
        }
        parser->payloadIndex = 0;
        for (i = 0; i < parser->payloadCount; i++) {
            if (fn_82C16418(parser) != 0) {
                return 4;
            }
            if (parser->payloadStream == parser->streamNumber) {
                found = 1;
                *foundTime = parser->payloadTime - parser->preroll;
                break;
            }
            parser->payloadIndex++;
        }
        if (found) {
            if (mode == 1) {
                done = 1;
                break;
            }
            found = 0;
            if (wentForward == 1 && wentBack == 1) {
                done = 1;
            }
            if (*foundTime > target) {
                diff = *foundTime - target;
                forward = 0;
                wentBack = 1;
            } else {
                diff = target - *foundTime;
                forward = 1;
                wentForward = 1;
            }
            if (exact == 1) {
                if (diff == 0 || done == 1 || index == 0) {
                    goto finish;
                }
            } else {
                if (diff < (step + step * 4) >> 2) {
                    done = 1;
                }
                if (index == 0 || (done && (index & 0xf) != 0)) {
                    goto finish;
                }
            }
            if (forward) {
                index++;
            } else {
                index--;
            }
        } else {
            if (mode == 1) {
                forward = 0;
            }
            if (!forward) {
                if (index != 0) {
                    index--;
                    continue;
                }
                forward = 1;
                wentForward = 1;
            }
            index++;
        }
    } while (index < parser->packetCount);
    if (done != 1) {
        index = parser->packetCount;
        *foundTime = parser->duration;
    }
finish:
    result = fn_82C17460(parser->stream);
    parser->seeked = 1;
    if (result != 0) {
        return 1;
    }
    parser->state = 3;
    parser->packetOffset = index * parser->packetSize + parser->dataOffset;
    *time = *foundTime;
    *packet = index;
    return 0;
}
