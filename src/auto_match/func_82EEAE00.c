typedef struct Clock_82EEAE00 {
    __int64 tolerance;
    unsigned int rate;
    unsigned int flags;
    __int64 end;
    __int64 start;
    unsigned int frames;
    int adjustment;
    __int64 interval;
    unsigned int previousFrames;
} Clock_82EEAE00;

int fn_82EEAE00(Clock_82EEAE00 *self, unsigned int frames, __int64 timestamp, __int64 minimum, __int64 *start)
{
    int status;
    __int64 end;

    if (!frames)
        return (int)0xc00d36bb;
    if (timestamp < minimum)
        return (int)0xc00d36bb;
    if (timestamp < self->start)
        return (int)0xc00d36bb;
    status = 0;

    if (timestamp < self->end) {
        __int64 interval;
        unsigned int count;
        unsigned int oldRate;
        int adjustment;
        unsigned int rate;

        if (self->flags & 1) {
            __int64 *savedInterval;
            interval = timestamp - self->start;
            savedInterval = &self->interval;
            if (!interval) {
                interval = *savedInterval;
                if (interval <= 0)
                    return (int)0xc00d36bb;
                self->frames += self->previousFrames;
            }
            count = self->frames;
            self->end = timestamp;
            oldRate = self->rate;
            adjustment = self->adjustment;
            *savedInterval = interval;
            self->previousFrames = count;
            rate = (unsigned int)((__int64)count * 80000000 / interval);
            self->rate = rate;
            self->adjustment = adjustment + (rate - oldRate);
        } else {
            status = (int)0xc00d4651;
            goto end;
        }
    } else if (timestamp > self->end + self->tolerance) {
        self->end = timestamp - self->tolerance;
    }

    end = self->end;
    if (end < minimum)
        end = minimum;
    self->start = end;
    self->frames = frames;
    self->end = (__int64)frames * 80000000 / self->rate + end;
    if (start)
        *start = end;
end:
    return status;
}
