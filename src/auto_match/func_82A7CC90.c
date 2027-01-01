typedef struct Decoder_82A7CC90 {
    char pad0[0x28];
    int enabled;
    float quality, ratio;
    char pad34[8];
    int version;
    char pad40[16];
    int sampleRate;
    char pad54[0x138];
    float cutoff;
    char pad190[8];
    int mode;
} Decoder_82A7CC90;

int fn_82A7CC90(Decoder_82A7CC90 *self)
{
    int rate = self->sampleRate;
    self->enabled = 1;
    self->cutoff = rate * 0.5f;
    if (self->version == 1) {
        if (rate == 22050) {
            if (self->ratio < 1.16f) {
                if (self->ratio >= 0.72f)
                    self->cutoff *= 0.7f;
                else
                    self->cutoff *= 0.6f;
            } else
                self->enabled = 0;
        } else if (rate == 44100) {
            if (self->ratio < 0.61f)
                self->cutoff *= 0.4f;
            else
                self->enabled = 0;
        } else if (rate == 16000) {
            if (self->quality <= 0.5f)
                self->cutoff *= 0.3f;
            else {
                self->cutoff *= 0.5f;
                self->mode = 3;
            }
        } else if (rate == 11025) {
            self->cutoff *= 0.7f;
            if (self->quality >= 0.9f)
                self->mode = 3;
        } else if (rate == 8000) {
            if (self->quality <= 0.625f)
                self->cutoff *= 0.5f;
            else if (self->quality <= 0.75f)
                self->cutoff *= 0.65f;
            else
                self->enabled = 0;
        } else {
            if (self->quality >= 0.8f)
                self->cutoff *= 0.75f;
            else if (self->quality >= 0.6f)
                self->cutoff *= 0.6f;
            else
                self->cutoff *= 0.5f;
        }
    } else if (self->version > 2)
        self->enabled = 0;
    else if (rate > 48000)
        self->enabled = 0;
    else if (rate >= 44100) {
        if (self->ratio >= 0.61f)
            self->enabled = 0;
        else
            self->cutoff *= 0.4f;
    } else if (rate >= 22050) {
        if (self->ratio < 1.16f) {
            if (self->ratio >= 0.72f)
                self->cutoff *= 0.7f;
            else
                self->cutoff *= 0.6f;
        } else
            self->enabled = 0;
    } else if (rate >= 16000) {
        if (self->quality <= 0.5f)
            self->cutoff *= 0.3f;
        else {
            self->cutoff *= 0.5f;
            self->mode = 3;
        }
    } else if (rate >= 11025) {
        self->cutoff *= 0.7f;
        if (self->quality >= 0.9f)
            self->mode = 3;
    } else if (rate >= 8000) {
        if (self->quality <= 0.625f)
            self->cutoff *= 0.5f;
        else if (self->quality <= 0.75f)
            self->cutoff *= 0.65f;
        else
            self->enabled = 0;
    } else {
        if (self->quality >= 0.8f)
            self->cutoff *= 0.75f;
        else if (self->quality >= 0.6f)
            self->cutoff *= 0.6f;
        else
            self->cutoff *= 0.5f;
    }
    return 0;
}