extern const float lbl_82006848;
extern const float lbl_8201ED80;
extern const float lbl_82021534;
extern const float lbl_82028814;
extern const float lbl_820570E4;
extern const float lbl_82057B44;
extern const float lbl_82057B54;
extern const float lbl_8207F51C;
extern const float lbl_8207F528;
extern const float lbl_8208DDAC;
extern const float lbl_8208DDB4;
extern const float lbl_8208DDB8;
extern const float lbl_8208DDBC;
extern const float lbl_8208DDD4;
extern const float lbl_8208DDD8;
extern const float lbl_8208DDDC;
extern const float lbl_8208DDE0;
extern const float lbl_8208DDE4;
extern const float lbl_8208DDE8;
extern const float lbl_8208DDEC;
extern const float lbl_8208DDF0;
extern const float lbl_8208DDF4;
extern const float lbl_8208DDF8;
extern const float lbl_8208DDFC;
extern const float lbl_8208DE00;
extern const float lbl_8208DE04;
extern const float lbl_8208DE08;
extern const float lbl_8208DE0C;
extern const float lbl_8208DE10;
extern const float lbl_8208DE14;
extern const float lbl_8208DE18;
extern const float lbl_8208DE1C;
extern const float lbl_8208DE20;
extern const float lbl_8208DE24;
extern const float lbl_8208DE28;
extern const float lbl_8208DE2C;
extern const float lbl_8208DE30;
extern const float lbl_8208DE34;
extern const float lbl_8208DE38;
extern const float lbl_8208DE3C;
extern const float lbl_8208DE40;
extern int lbl_8323FE7C, lbl_8323FE80;
extern float lbl_8329F608, lbl_8329F604;

typedef struct Format {
    char pad[0x22];
    unsigned short channels;
    char pad24[12];
    float quality;
    char pad34[8];
    int version;
    char pad40[16];
    int rate;
    char pad54[20];
    unsigned mask;
} Format;

typedef struct Encoder {
    Format *format;
    char pad04[16];
    int mode;
    char pad18[0x75d0 - 0x18];
    int bitrate;
    int reserved[3];
    int enabled;
    char pad75e4[0x2c];
    float step, weight, low, high, limit;
    int count;
    char pad7628[0x10834 - 0x7628];
    int factor;
} Encoder;

extern void fn_82E36008(Encoder *);
#define SET(w, s, l, h)                                                                                      \
    do {                                                                                                     \
        e->weight = (w);                                                                                     \
        e->step = (s);                                                                                       \
        e->low = (l);                                                                                        \
        e->high = (h);                                                                                       \
        e->enabled = 1;                                                                                      \
    } while (0)
#define MAX(a, b) ((a) > (b) ? (a) : (b))

void fn_82E36390(Encoder *e)
{
    Format *f = e->format;
    float epsilon = lbl_82006848;
    if (f->version > 2 && f->channels > 2) {
        int rate = e->bitrate;
        float low, high;
        if (rate >= 640) {
            low = lbl_8208DE40;
            high = f->rate * 0.5f;
        } else if (rate >= 440) {
            low = lbl_8208DE40;
            high = lbl_8208DE3C;
        } else if (rate >= 288) {
            low = lbl_8208DE40;
            high = lbl_8208DE38;
        } else if (rate >= 224) {
            low = lbl_8208DE40;
            high = lbl_8208DE38;
        } else {
            low = lbl_8208DE34;
            high = lbl_8208DE30;
        }
        e->enabled = 1;
        e->weight = rate >= 224 ? 0.5f : 0.4f;
        e->step = rate >= 224 ? lbl_8207F51C : 0.06f;
        e->low = low * 2.0f / f->rate;
        e->high = high * 2.0f / f->rate;
        if (f->version >= 3 && !e->mode && f->channels == 6 && rate <= 128 &&
            (f->mask == 0x3f || f->mask == 0x60f))
            e->high = e->low + 0.1f;
        e->high = e->high > 1.0f ? 1.0f : e->high;
        e->low = e->low > 1.0f ? 1.0f : e->low;
        if (e->low >= e->high && e->low > epsilon)
            e->low = e->high - epsilon;
    } else if (f->rate >= 44100) {
        if (f->quality > lbl_8208DE2C)
            e->enabled = 0;
        else if (f->quality > lbl_8208DE28)
            SET(0.3f, lbl_8207F51C, lbl_8208DDB4, 0.85f);
        else if (f->quality > lbl_8208DE24)
            SET(0.5f, lbl_8207F51C, lbl_8208DE20, lbl_8208DE1C);
        else if (f->quality > lbl_8208DE18)
            SET(0.3f, 0.05f, 0.6f, lbl_82057B54);
        else if (f->quality > lbl_8208DE14)
            SET(0.35f, 0.06f, 0.5f, 0.6f);
        else if (f->quality > lbl_8208DDAC) {
            e->enabled = 1;
            e->weight = 0.4f;
            e->step = 0.06f;
            if (e->mode) {
                e->low = 0.5f;
                e->high = 0.6f;
            } else {
                e->low = lbl_8208DE10;
                e->high = lbl_8208DE0C;
            }
        } else if (f->quality > lbl_8208DE08) {
            SET(0.4f, 0.06f, lbl_8208DE04, lbl_8208DDB8);
            e->low = lbl_8208DE00 / f->rate;
            e->high = lbl_8208DDFC / f->rate;
        } else {
            SET(0.4f, 0.06f, lbl_8208DDBC, lbl_8208DDF8);
            e->low = lbl_8208DDF4 / f->rate;
            e->high = e->low * lbl_8208DDF0 / f->rate;
        }
    } else if (f->rate == 32000) {
        if (f->quality > lbl_8208DDEC)
            SET(0.4f, lbl_82057B44, lbl_82021534, 1.0f);
        else if (f->quality > lbl_8208DDE8) {
            e->enabled = 1;
            e->weight = 0.4f;
            if (f->channels == 1) {
                e->step = lbl_82057B44;
                e->low = lbl_8208DDB8;
                e->high = lbl_8207F528;
            } else if (e->mode) {
                e->step = lbl_82057B44;
                e->low = lbl_82057B54;
                e->high = 0.9f;
            } else {
                e->step = lbl_82057B44;
                e->low = lbl_8208DDB8;
                e->high = lbl_8208DDE4;
            }
        } else
            SET(0.4f, 0.1f, lbl_82028814, lbl_8208DDE0);
    } else if (f->rate == 22050) {
        if (f->quality > lbl_820570E4)
            SET(0.4f, lbl_82057B44, 0.8f, 1.0f);
        else if (f->quality > lbl_8208DDDC)
            SET(0.4f, 0.01f, lbl_8208DDD8, 0.8f);
        else
            SET(0.4f, 0.01f, lbl_8208DDB4, lbl_8208DDDC);
    } else if (f->rate == 16000 && f->version > 2)
        SET(0.5f, 0.2f, lbl_82021534, 0.9f);
    else if (f->rate == 11025)
        SET(0.5f, 0.05f, lbl_82021534, lbl_8208DDD4);
    else if (f->rate == 8000)
        SET(0.5f, 0.05f, 0.8f, lbl_8208DDD4);
    else
        e->enabled = 0;
    fn_82E36008(e);
    e->limit = lbl_8201ED80;
    if (e->enabled && !e->mode && e->count > 1) {
        int n = e->factor * e->count;
        if (n < 10) {
            e->low = MAX(e->low * 0.9f, 0.4f);
            e->high = MAX(e->high * 0.95f, 0.4f);
        } else if (n < 20)
            e->low = MAX(e->low * 0.9f, 0.4f);
    }
    if (e->low >= e->high && e->low > epsilon)
        e->low = e->high - epsilon;
    if (e->enabled) {
        if (lbl_8323FE7C)
            e->low = lbl_8329F608;
        if (lbl_8323FE80)
            e->high = lbl_8329F604;
    }
}
