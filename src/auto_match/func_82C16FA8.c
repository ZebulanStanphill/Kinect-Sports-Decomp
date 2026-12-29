typedef struct Wave_82C16FA8 {
    unsigned short tag;
    unsigned short channels;
    unsigned int rate;
    unsigned int bytesPerSecond;
    unsigned short blockAlign;
    unsigned short bits;
    unsigned int mask;
} Wave_82C16FA8;

typedef struct Format_82C16FA8 {
    unsigned int rate;
    unsigned int channels;
    unsigned int mask;
    unsigned int bits;
    unsigned int bytes;
    int mode;
} Format_82C16FA8;

typedef struct Options_82C16FA8 {
    unsigned short flags;
    char pad2[22];
    short mode;
} Options_82C16FA8;

extern int fn_82C16F10(const Format_82C16FA8 *format);

#define UNSUPPORTED ((int)0x80040000)
#define INVALID_ARGUMENT ((int)0x80070057)

int fn_82C16FA8(const Wave_82C16FA8 *wave, const Format_82C16FA8 *format, const Options_82C16FA8 *options)
{
    unsigned short flags = 0;
    unsigned int rate;
    int standard, pro, lossless, result;
    if (!wave || !format) {
        return INVALID_ARGUMENT;
    }
    standard = wave->tag == 0x160 || wave->tag == 0x161 || wave->tag == 0x165;
    pro = wave->tag == 0x162 || wave->tag == 0x166;
    lossless = wave->tag == 0x163 || wave->tag == 0x167;
    if (!standard && !pro && !lossless) {
        return UNSUPPORTED;
    }
    if (lossless && wave->rate != format->rate) {
        return UNSUPPORTED;
    }
    if (standard) {
        if (wave->rate > 48000) {
            return UNSUPPORTED;
        }
        if (wave->channels > 2) {
            return UNSUPPORTED;
        }
        if (wave->bits != 16) {
            return UNSUPPORTED;
        }
    } else if (wave->channels > 32) {
        return UNSUPPORTED;
    }
    if (!wave->rate) {
        return UNSUPPORTED;
    }
    if (!wave->channels) {
        return UNSUPPORTED;
    }
    result = fn_82C16F10(format);
    if (result < 0) {
        return result;
    }
    if (wave->bits != 16 && wave->bits != 20 && wave->bits != 24 && wave->bits != 32) {
        return UNSUPPORTED;
    }
    if ((wave->bytesPerSecond & 0x80000000) || !wave->blockAlign) {
        return INVALID_ARGUMENT;
    }
    if (format->mask != wave->mask && (standard || (format->channels != 2 && lossless))) {
        return UNSUPPORTED;
    }
    if (format->channels != wave->channels && standard) {
        return UNSUPPORTED;
    }
    if (lossless && format->channels != wave->channels && format->channels != 2) {
        return UNSUPPORTED;
    }
    if (options) {
        if (options->mode < 0 || options->mode > 2) {
            return UNSUPPORTED;
        }
        flags = options->flags;
    }
    rate = format->rate;
    if (lossless && (wave->rate != rate || (flags & 8) || (flags & 2))) {
        return UNSUPPORTED;
    }
    if (pro && ((flags & 8) || wave->rate < rate || wave->rate > 2 * rate)) {
        return UNSUPPORTED;
    }
    if (standard) {
        if (wave->rate > 4 * rate) {
            return UNSUPPORTED;
        }
        if (6 * wave->rate < rate) {
            return UNSUPPORTED;
        }
    }
    return result;
}
