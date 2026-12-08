typedef struct Format_82A52590 {
    unsigned short tag;          /* 0x00 */
    unsigned short channels;     /* 0x02 */
    unsigned int sampleRate;     /* 0x04 */
    unsigned int bytesPerSecond; /* 0x08 */
    unsigned short blockAlign;   /* 0x0c */
    unsigned short bitsPerSample; /* 0x0e */
    unsigned int channelMask;    /* 0x10 */
} Format_82A52590;

typedef struct Details_82A52590 {
    unsigned int sampleRate;  /* 0x0 */
    unsigned int channels;    /* 0x4 */
    unsigned int channelMask; /* 0x8 */
} Details_82A52590;

typedef struct Options_82A52590 {
    unsigned short flags; /* 0x00 */
    char pad2[0x18 - 2];
    short priority;       /* 0x18 */
} Options_82A52590;

extern int fn_82C16F10(Details_82A52590 *details);

int fn_82A52590(Format_82A52590 *format, Details_82A52590 *details, Options_82A52590 *options)
{
    unsigned short flags = 0;
    unsigned short tag;
    int isWma;
    int isPro;
    int isLossless;
    unsigned int rate;
    int hr;

    if (format == 0 || details == 0) {
        return 0x80070057;
    }
    tag = format->tag;
    isWma = tag == 0x160 || tag == 0x161 || tag == 0x165;
    isPro = tag == 0x162 || tag == 0x166;
    isLossless = tag == 0x163 || tag == 0x167;
    if (!isWma && !isPro && !isLossless) {
        return 0x80040000;
    }
    if (isLossless && format->sampleRate != details->sampleRate) {
        goto fail;
    }
    if (isWma) {
        if (format->sampleRate > 48000 || format->channels > 2) {
            goto fail;
        }
        if (format->bitsPerSample != 16) {
            return 0x80040000;
        }
    } else if (format->channels > 32) {
        goto fail;
    }
    if (isLossless || format->sampleRate == 0 || format->channels == 0) {
        goto fail;
    }
    hr = fn_82C16F10(details);
    if (hr < 0) {
        return hr;
    }
    if (format->bitsPerSample != 16 && format->bitsPerSample != 20 && format->bitsPerSample != 24 &&
        format->bitsPerSample != 32) {
        goto fail;
    }
    if ((format->bytesPerSecond & 0x80000000) != 0 || format->blockAlign == 0) {
        return 0x80070057;
    }
    if (details->channelMask != format->channelMask && isWma) {
        goto fail;
    }
    if (details->channels != format->channels && isWma) {
        goto fail;
    }
    if (options != 0) {
        if (options->priority < 0 || options->priority > 2) {
            goto fail;
        }
        flags = options->flags;
    }
    rate = details->sampleRate;
    if (isPro) {
        if ((flags & 8) != 0 || format->sampleRate < rate) {
            goto fail;
        }
        if (format->sampleRate > rate * 2) {
            return 0x80040000;
        }
    }
    if (isWma) {
        if (format->sampleRate > rate * 4 || format->sampleRate * 6 < rate) {
            goto fail;
        }
    }
    return hr;

fail:
    return 0x80040000;
}
