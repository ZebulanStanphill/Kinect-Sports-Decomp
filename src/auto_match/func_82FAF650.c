typedef struct Converter_82FAF650 {
    char reserved[0x88];
    int samples;
    int stride;
    int begin;
    int end;
    unsigned char flags;
} Converter_82FAF650;

typedef struct Format_82FAF650 {
    double begin;
    double end;
    float rate;
    unsigned char width;
    unsigned char channels;
} Format_82FAF650;

extern const double lbl_82005710;
extern const double lbl_820FC2C8;
extern const double lbl_8216CE98;
extern const double lbl_8216CE90;
extern const double lbl_82160788;

int fn_82FAF650(Converter_82FAF650 *self, const Format_82FAF650 *format)
{
    if (format == 0) {
        self->flags &= ~0x80;
        return 1;
    }
    self->flags |= 0x80;
    if (format->rate > 0.0f && format->channels != 0 && format->width != 0 && format->begin > lbl_82005710) {
        double scale = lbl_82160788;

        self->samples = (int)((lbl_820FC2C8 / (double)(unsigned int)format->channels) *
                              (lbl_8216CE98 / (double)format->rate) * lbl_8216CE90);
        self->stride = format->width * self->samples;
        self->begin = (int)(format->begin * scale);
        self->end = (int)(format->end * scale);
        return 1;
    }
    return 31;
}
