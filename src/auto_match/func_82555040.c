typedef struct Intro_82555040 {
    int movieId;    /* 0x0 */
    float duration; /* 0x4 */
} Intro_82555040;

typedef struct VideoInfo_82555040 {
    unsigned int width;      /* 0x00 */
    unsigned int height;     /* 0x04 */
    unsigned int frameRate;  /* 0x08 */
    unsigned int frameCount; /* 0x0c */
} VideoInfo_82555040;

typedef struct Movie_82555040 {
    int playing;            /* 0x00 */
    char pad4[0xc];
    float duration;         /* 0x10 */
    char pad14[0x4];
    void *player;           /* 0x18 */
    char format[0x10];      /* 0x1c */
    int audioTrackA;        /* 0x2c */
    int audioVolumeA;       /* 0x30 */
    int audioTrackB;        /* 0x34 */
    int audioVolumeB;       /* 0x38 */
} Movie_82555040;

extern Intro_82555040 lbl_83296D5C[];
extern int fn_82BFEB90(void *player, void *format);
extern void fn_82BFEE50(void *player, int stream, int track, int volume);
extern void fn_82BFEC78(void *player, VideoInfo_82555040 *info);
extern int fn_825200A8(int *a, int *b);

/* Starts the movie and returns its player; its duration comes from the intro table when the movie is
   one of the level intros, otherwise from the frame count. */
void *fn_82555040(Movie_82555040 *self, int *movieId)
{
    VideoInfo_82555040 info;
    float duration;
    int i;
    Intro_82555040 *intro;

    fn_82BFEB90(self->player, self->format);
    self->playing = 1;
    if (self->player != 0) {
        fn_82BFEE50(self->player, 1, self->audioTrackA, self->audioVolumeA);
    }
    if (self->player != 0) {
        fn_82BFEE50(self->player, 2, self->audioTrackB, self->audioVolumeB);
    }
    fn_82BFEC78(self->player, &info);
    duration = 0.0f;
    if (movieId != 0) {
        for (i = 0, intro = lbl_83296D5C; i < 5; i++, intro++) {
            if (fn_825200A8(&intro->movieId, movieId)) {
                duration = intro->duration;
            }
        }
        if (duration != 0.0f) {
            goto done;
        }
    }
    duration = (float)info.frameCount * 0.0008333333f;
done:
    self->duration = duration;
    return self->player;
}
