typedef struct Timeline_82BD8360 {
    char pad[0x10];
    unsigned __int64 position;
    char pad18[8];
    unsigned short frame;
    char pad22[0x24];
    unsigned short window;
    char pad48[0x130];
    unsigned int misses;
} Timeline_82BD8360;

int fn_82BD8360(Timeline_82BD8360 *self, unsigned short frame, unsigned __int64 *position)
{
    unsigned __int64 positionBytes = self->position;
    unsigned short frameOffset = self->frame;
    unsigned short window = self->window;
    unsigned short current;
    unsigned short lower;
    unsigned short upper;
    unsigned short center;
    int result;

    *position = 0;
    current = ((unsigned short)(positionBytes / 20) + frameOffset);
    current %= 2048;
    center = current + 2048;
    lower = (center - window) % 2048;
    upper = (center + window) % 2048;
    if (lower < upper) {
        if (frame < lower || frame > upper) {
            goto outside;
        }
        goto compare_current;
    }
    if (frame < lower && frame > upper) {
        goto outside;
    }
    if (upper > current) {
        if (current <= frame && frame <= upper) {
            goto valid;
        }
        goto previous;
    }
    if (lower > frame) {
        goto valid;
    }
compare_current:
    if (current > frame) {
        goto previous;
    }

valid:
    result = 0;
    *position = self->position + (unsigned short)((frame - current + 2048) % 2048) * 20;
    goto done;

previous:
    result = 1;
done:
    self->misses = 0;
    return result;

outside:
    ++self->misses;
    return 2;
}
