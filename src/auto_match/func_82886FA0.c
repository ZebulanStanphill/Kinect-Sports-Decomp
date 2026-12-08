typedef struct Channel_82886FA0 {
    char pad0[0xc];
    unsigned int current;       /* 0xc */
    char pad10[0xc];
    unsigned char received[1];  /* 0x1c */
} Channel_82886FA0;

typedef struct Session_82886FA0 {
    Channel_82886FA0 *channels[1];
} Session_82886FA0;

extern unsigned int *lbl_83212A1C;
extern void *fn_82887E80(void);
extern void fn_82888170(void *stats, int kind, int code, int amount);
extern void fn_82888228(int channel, int code, int amount);
extern void fn_82886A90(Session_82886FA0 *session, int channel);

static __forceinline int InWindow_82886FA0(unsigned int value, unsigned int low, unsigned int high)
{
    if (high > low) {
        return value > low && value <= high;
    }
    return value > low || value <= high;
}

int fn_82886FA0(Session_82886FA0 *session, int channel, unsigned int sequence)
{
    Channel_82886FA0 *ch;
    unsigned int byteIndex;
    unsigned int current;
    unsigned int size;
    unsigned int high;
    unsigned int low;
    int code;
    int result;

    byteIndex = sequence >> 3;
    ch = session->channels[channel];
    result = 0;
    if ((ch->received[byteIndex] & (1 << (sequence - byteIndex * 8))) == 0) {
        current = ch->current;
        size = 1 << lbl_83212A1C[channel];
        high = current + (size >> 2);
        if (high >= size) {
            high -= size;
        }
        low = current - (size >> 1);
        if (low >= size) {
            low += size;
        }
        if (InWindow_82886FA0(sequence, low, high)) {
            ch->received[byteIndex] |= 1 << (sequence - byteIndex * 8);
            result = 1;
            if (InWindow_82886FA0(sequence, current, high)) {
                fn_82886A90(session, channel);
            }
            return result;
        }
        fn_82888170(fn_82887E80(), 2, 0x23, 1);
        code = 0x23;
    } else {
        fn_82888170(fn_82887E80(), 2, 0x22, 1);
        code = 0x22;
    }
    fn_82888228(channel, code, 1);
    return result;
}
