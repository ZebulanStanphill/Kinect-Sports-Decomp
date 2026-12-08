typedef struct Channel_82C36130 {
    int data[14];
} Channel_82C36130;

typedef struct Mixer_82C36130 {
    int device;
    char pad[0xd0];
    void (*mix)(int device, Channel_82C36130 *channel, const float *samples, int count);
} Mixer_82C36130;

typedef struct Track_82C36130 {
    char pad[0xb6];
    short channelCount;
    char pad2[0x10];
    Channel_82C36130 channels[4];
    char pad3[0x1c];
    int remaining;
    int transition;
} Track_82C36130;

typedef struct Format_82C36130 {
    char pad[0x76];
    short sampleCount;
} Format_82C36130;

extern void fn_82C3F478(int device, int *channel, int enabled);

void fn_82C36130(Mixer_82C36130 *self, Track_82C36130 *track, Format_82C36130 *format, const float *samples,
                 int count)
{
    int transition = track->transition;
    int device = self->device;
    int start = track->remaining;
    int middle;
    int end;
    int i;

    if (transition >= 0) {
        int samplesToFade = format->sampleCount;
        int limit = (samplesToFade >> 1) + transition;
        if (transition > start) {
            end = limit;
            middle = transition;
            track->remaining = end - samplesToFade;
            if (end > format->sampleCount) {
                end = format->sampleCount;
            }
            goto render;
        } else {
            if (limit > start) {
                start = limit;
            }
        }
    }
    {
        track->remaining = start - format->sampleCount;
        if (start > format->sampleCount) {
            start = format->sampleCount;
        }
        middle = start;
        end = start;
    }
render:
    if (track->remaining < 0) {
        track->remaining = 0;
    }

    for (i = track->channelCount - 1; i >= 0; --i) {
        Channel_82C36130 *channel = &track->channels[i];
        if (start > 0) {
            fn_82C3F478(device, channel->data, 1);
            self->mix(device, channel, samples, start);
            fn_82C3F478(device, channel->data, 0);
        }
        if (middle > start) {
            self->mix(device, channel, samples + start, middle - start);
        }
        if (end > middle) {
            fn_82C3F478(device, channel->data, 1);
            self->mix(device, channel, samples + middle, end - middle);
            fn_82C3F478(device, channel->data, 0);
        }
        if (count > end) {
            self->mix(device, channel, samples + end, count - end);
        }
    }
}
