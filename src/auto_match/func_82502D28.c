typedef struct Mixer_82502D28 {
    char pad00[0xc68];
    void *sequence;
    unsigned int normalTrack;
    unsigned int alternateTrack;
    char padc74[4];
    void *ambient;
    void *extra;
    void *effect;
    void *music;
    char padc88[0xc];
    unsigned int specialTrack;
    float extraVolume;
    char padc9c[0xac];
    int mode;
} Mixer_82502D28;

extern const float lbl_8218E8E8;
extern const float lbl_821CA45C[2];

extern unsigned int fn_827F2168(void *sequence);
extern void fn_827F2DD0(void *sequence, unsigned int track, float fade, unsigned int type,
                        unsigned int flags);
extern void fn_827F5730(void *channel, float volume, float fade);

void fn_82502D28(Mixer_82502D28 *self, int mode)
{
    float volume;
    unsigned int track;

    if (self->mode == mode) {
        return;
    }
    switch (mode) {
    case 4:
        track = self->alternateTrack;
        if (fn_827F2168(self->sequence) == track) {
            break;
        }
        goto setTrack;
    case 3:
        track = self->specialTrack;
    setTrack:
        fn_827F2DD0(self->sequence, track, lbl_8218E8E8, 18, 0);
        break;
    case 2:
        track = self->normalTrack;
        if (fn_827F2168(self->sequence) != track) {
            fn_827F2DD0(self->sequence, track, lbl_8218E8E8, 18, 0);
        }
        fn_827F5730(self->effect, 0.0f, lbl_8218E8E8);
        goto mute;
    case 1:
        track = self->normalTrack;
        if (fn_827F2168(self->sequence) != track) {
            fn_827F2DD0(self->sequence, track, lbl_8218E8E8, 18, 0);
        }
        fn_827F5730(self->effect, lbl_821CA45C[1], lbl_8218E8E8);
    mute:
        fn_827F5730(self->music, 0.0f, lbl_8218E8E8);
        fn_827F5730(self->ambient, 0.0f, lbl_8218E8E8);
        self->extraVolume = 0.0f;
        if (self->extra) {
            fn_827F5730(self->extra, 0.0f, lbl_8218E8E8);
        }
        break;
    case 0:
        track = self->normalTrack;
        if (fn_827F2168(self->sequence) != track) {
            fn_827F2DD0(self->sequence, track, lbl_8218E8E8, 18, 0);
        }
        volume = lbl_821CA45C[1];
        fn_827F5730(self->music, volume, lbl_8218E8E8);
        fn_827F5730(self->effect, 0.0f, lbl_8218E8E8);
        fn_827F5730(self->ambient, volume, lbl_8218E8E8);
        if (self->extra) {
            fn_827F5730(self->extra, self->extraVolume, lbl_8218E8E8);
        }
        break;
    }
    self->mode = mode;
}
