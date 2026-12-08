typedef struct Input_82F07248 {
    char pad00[0x3c];
    void *data;
} Input_82F07248;

typedef struct State_82F07248 {
    char pad00[0x588];
    int level;
    char pad58C[0x978 - 0x58c];
    int format;
    int enabled;
    unsigned char count;
    unsigned char levels[3];
    int mask;
    char pad988[0xaf0 - 0x988];
    int mode;
    char padAF4[0x1a74 - 0xaf4];
    int randomize;
    char pad1A78[0x1dd0 - 0x1a78];
    unsigned int frame;
    char pad1DD4[0x7914 - 0x1dd4];
    int channels;
    char pad7918[0x7b2c - 0x7918];
    int ready;
    unsigned char usePrimary;
    unsigned char useSecondary;
    unsigned char secondaryCount;
    char pad7B33[0xd];
    Input_82F07248 *input;
} State_82F07248;

extern unsigned int fn_82ED41C8(Input_82F07248 *, int *);
extern int fn_82F06DA0(State_82F07248 *);
extern unsigned int fn_82F65350(void);

void fn_82F07248(State_82F07248 *self)
{
    int zero = 0;
    int one = 1;
    int extra = zero;
    int adjustment;
    int primary;
    int secondary;
    unsigned int count;
    unsigned int i;

    self->enabled = zero;
    self->count = (unsigned char)zero;
    primary = self->usePrimary != 0 && self->mode == 0;
    secondary = self->useSecondary != 0 && self->mode == 1 && self->secondaryCount >= self->useSecondary;
    if ((primary || secondary) && (count = fn_82ED41C8(self->input, &adjustment)) != 0) {
        self->enabled = one;
        self->mask = zero;
        if (count == 1) {
            extra = adjustment;
            goto single;
        }
        self->count = (unsigned char)count;
        for (i = 0; i < count; ++i) {
            int level = self->level;
            self->levels[i] = (unsigned char)(level > 31 ? 31 : level);
        }
        goto finish;
    }
    if ((self->usePrimary && !self->ready) || self->input->data == 0) {
        goto finish;
    }
    if (self->mode == 1 || self->mode == 2) {
        extra = fn_82F06DA0(self);
    }
    if (self->format == 2 || self->mode == 0 || self->mode == 4) {
        self->mask = 15;
        extra = (self->level + 7) / 8;
    }
    if (self->mask != 0 && self->channels <= 1) {
        self->enabled = one;
        goto finish;
    }
    if (self->channels == 2) {
        goto twoChannels;
    }
    goto otherChannels;
twoChannels:
    self->enabled = one;
    extra = 4;
    self->mask = zero;
single:
    self->count = (unsigned char)one;
finish:
    if (self->count == 1) {
        if (self->randomize) {
            if ((self->frame & 15) == 0) {
                unsigned int level = (fn_82F65350() + self->level) & 31;
                self->levels[0] = (unsigned char)level;
                if (level == 0) {
                    self->levels[0] = (unsigned char)one;
                }
            }
            if (self->levels[0] <= 4) {
                self->levels[0] = 4;
            }
        } else {
            int level = self->level + extra;
            self->levels[0] = (unsigned char)(level > 31 ? 31 : level);
        }
    }
    return;
otherChannels:
    if (self->channels == 3) {
        self->enabled = one;
        self->mask = zero;
        self->count = (unsigned char)zero;
    }
}
