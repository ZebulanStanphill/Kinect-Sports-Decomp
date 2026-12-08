typedef struct Settings_82E34D90 {
    int useBitrate;       /* 0x00 */
    int constantBitrate;  /* 0x04 */
    unsigned char pad08[0x14 - 0x08];
    unsigned int quality; /* 0x14 */
} Settings_82E34D90;

typedef struct Stream_82E34D90 {
    unsigned int pad00;
    unsigned int channels; /* 0x04 */
} Stream_82E34D90;

typedef struct Format_82E34D90 {
    unsigned short formatTag; /* 0x00 */
    unsigned char pad02[0x18 - 0x02];
    unsigned int bytesPerSecond; /* 0x18 */
} Format_82E34D90;

typedef struct Duration_82E34D90 {
    float seconds; /* 0x00 */
    int frames;    /* 0x04 */
} Duration_82E34D90;

int fn_82E34AF8(unsigned int bytesPerSecond, unsigned int channels, unsigned short formatTag, float *out);
float fn_82E34C68(unsigned int level, unsigned short format);

int fn_82E34D90(Settings_82E34D90 *settings, Stream_82E34D90 *stream, Format_82E34D90 *format,
                Duration_82E34D90 *duration)
{
    int hr = 0;

    if (settings == 0 || format == 0 || stream == 0 || duration == 0) {
        return 0x80070057;
    }
    duration->frames = -1;
    duration->seconds = 0.0f;
    if (settings->useBitrate != 0) {
        if (settings->constantBitrate == 0) {
            duration->seconds = fn_82E34C68(settings->quality, format->formatTag);
        } else {
            hr = fn_82E34AF8(format->bytesPerSecond, stream->channels, format->formatTag,
                             &duration->seconds);
        }
        if (hr >= 0 && duration->seconds < 0.0f) {
            return 0x80070057;
        }
    }
    return hr;
}
