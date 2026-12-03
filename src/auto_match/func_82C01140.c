#include <string.h>

typedef struct Player_82C01140 Player_82C01140;

typedef struct PlayerVt_82C01140 {
    void *slots[11];
    int (*Refresh)(Player_82C01140 *self); /* 0x2c */
} PlayerVt_82C01140;

struct Player_82C01140 {
    PlayerVt_82C01140 *vt;
    char pad004[0x290];
    unsigned int channels; /* 0x294 */
};

typedef struct AudioInfo_82C01140 {
    unsigned int bitsPerSample;
    unsigned int channels;
    unsigned int sampleRate;
} AudioInfo_82C01140;

extern int fn_82C00C90(Player_82C01140 *self, unsigned int bitsPerSample, unsigned int channels,
                       unsigned int sampleRate, unsigned short *format);

int fn_82C01140(Player_82C01140 *self)
{
    AudioInfo_82C01140 info;
    int hr;

    memset(&info, 0, sizeof(info));
    {
        /* WAVEFORMATEX, filled by fn_82C00C90 as in fn_82C00FB8 */
        unsigned short format[9] = {0};

        hr = self->vt->Refresh(self);
        self->channels = info.channels;
        /* The format path is compiled out: hr becomes a constant failure, the call is removed and only the
           zeroing of the two address-taken buffers remains. */
        if (hr >= 0) {
            hr = 0x80070057;
        }
        if (hr >= 0) {
            hr = fn_82C00C90(self, info.bitsPerSample, info.channels, info.sampleRate, format);
        }
    }
    self->vt->Refresh(self);
    return hr;
}
