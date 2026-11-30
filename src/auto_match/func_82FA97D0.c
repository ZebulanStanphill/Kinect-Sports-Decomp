typedef struct Decoder_82FA97D0 Decoder_82FA97D0;

typedef struct Playback_82FA97D0 {
    char padding[0x60];
    Decoder_82FA97D0 *decoder;
    int reserved;
    int duration;
} Playback_82FA97D0;

typedef struct Stream_82FA97D0 {
    char padding[0xc];
    int start;
    char reserved[0x30];
    int playback;
    int end;
} Stream_82FA97D0;

extern int fn_82FAE140(Decoder_82FA97D0 *decoder);
extern int fn_82FAE150(Decoder_82FA97D0 *decoder);
extern int fn_82FAE168(Decoder_82FA97D0 *decoder);

int fn_82FA97D0(Stream_82FA97D0 *stream, int *out)
{
    if (stream->playback != 0) {
        Decoder_82FA97D0 *decoder = ((Playback_82FA97D0 *)stream->playback)->decoder;
        int duration;

        out[1] = (int)(fn_82FAE140(decoder) * (1.0 / 48.0));
        out[2] = (int)(fn_82FAE168(decoder) * (1.0 / 48.0));
        out[3] = (int)(fn_82FAE150(decoder) * (1.0 / 48.0));
        out[0] = (int)((stream->end - stream->start) * (1.0 / 48.0));
        duration = ((Playback_82FA97D0 *)stream->playback)->duration;
        if (duration > 0) {
            out[4] = (int)(duration * (1.0 / 48.0));
        } else {
            out[4] = 0;
        }
    } else {
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
        out[0] = 0;
        out[4] = 0;
    }
    return 1;
}
