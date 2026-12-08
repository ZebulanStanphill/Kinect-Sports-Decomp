typedef struct Channel_82886EB0 {
    unsigned int pad0;          /* 0x00 */
    unsigned int windowStart;   /* 0x04 */
    unsigned int receiveStart;  /* 0x08 */
} Channel_82886EB0;

extern unsigned int *lbl_83212A1C;

static __forceinline int InWindow(unsigned int sequence, unsigned int start, unsigned int end)
{
    if (end > start) {
        return sequence >= start && sequence <= end;
    }
    return sequence >= start || sequence <= end;
}

static __forceinline int InHalfOpenWindow(unsigned int sequence, unsigned int start, unsigned int end)
{
    if (end > start) {
        return sequence >= start && sequence < end;
    }
    return sequence >= start || sequence < end;
}

int fn_82886EB0(Channel_82886EB0 **channels, int index, unsigned int sequence)
{
    Channel_82886EB0 *channel;
    unsigned int range;
    unsigned int start;
    unsigned int end;
    int result;

    channel = channels[index];
    range = 1 << lbl_83212A1C[index];
    start = channel->windowStart;
    end = (range >> 2) + start;
    if (end >= range) {
        end -= range;
    }
    result = 0;
    if (!InWindow(sequence, start, end)) {
        return result;
    }
    result = 1;
    start = channel->receiveStart;
    end = (range >> 1) + start;
    if (end >= range) {
        end -= range;
    }
    if (end > start) {
        if (sequence < start || sequence >= end) {
            result = 0;
        }
    } else if (sequence < start && sequence >= end) {
        result = 0;
    }
    return result;
}
