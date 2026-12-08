typedef struct State_82A31840 {
    char padding[0x35];
    unsigned char flags;
    char padding2[0xa];
    unsigned int first;
    unsigned int second;
} State_82A31840;

typedef struct Times_82A31840 {
    __int64 first;
    __int64 unused;
    __int64 second;
    __int64 unused2;
    unsigned int flags;
} Times_82A31840;

extern unsigned int fn_82A2C8E0(__int64 time, unsigned int *out);
extern int fn_82A30780(void *context, State_82A31840 *self);

int fn_82A31840(void *context, State_82A31840 *self, Times_82A31840 *times)
{
    unsigned int value;
    unsigned int first;
    unsigned int second;
    unsigned int changed = 0;
    __int64 secondTime;
    __int64 firstTime = times->first;
    if (firstTime != -1 && firstTime != 0) {
        if (!fn_82A2C8E0(firstTime, &value)) {
            return 0xc000000d;
        }
        first = value;
        if (first != self->first) {
            changed = 1;
        }
    } else {
        first = self->first;
    }
    secondTime = times->second;
    if (secondTime != -1 && secondTime != 0) {
        if (!fn_82A2C8E0(secondTime, &value)) {
            return 0xc000000d;
        }
        second = value;
        if (second != self->second) {
            changed = 1;
        }
    } else {
        second = self->second;
    }
    if (times->flags) {
        unsigned char flags = (unsigned char)times->flags;
        if (self->flags & 2) {
            if (!(flags & 0x10)) {
                return 0xc000000d;
            }
        } else if (flags & 0x10) {
            return 0xc000000d;
        }
    }
    if (changed) {
        int result = fn_82A30780(context, self);
        if (result < 0) {
            return result;
        }
        self->first = first;
        self->second = second;
        self->flags |= 0x10;
    }
    return 0;
}
