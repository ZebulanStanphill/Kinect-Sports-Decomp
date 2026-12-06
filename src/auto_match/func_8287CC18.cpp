#include <algorithm>

struct Limits_8287CC18 {
    char pad000[0xf8];
    unsigned int scale; /* 0x0f8 */
    char pad0fc[0x110 - 0xfc];
    unsigned char clamped; /* 0x110 */
    char pad111[3];
    unsigned int minimum; /* 0x114 */
    unsigned int maximum; /* 0x118 */
};

struct Stream_8287CC18 {
    unsigned char scaled; /* 0x00 */
    char pad01[0x1f];
    float buffered; /* 0x20 */
    char pad24[0x60 - 0x24];
    void *source; /* 0x60 */
    char pad64[0x84 - 0x64];
    float quality; /* 0x84 */
    char pad88[0x94 - 0x88];
    float rate;               /* 0x94 */
    unsigned __int64 raised;  /* 0x98 */
    unsigned __int64 lowered; /* 0xa0 */
};

extern "C" {
extern const float lbl_82022F98;

void fn_8287CC18(Limits_8287CC18 *self, Stream_8287CC18 *stream, unsigned __int64 now)
{
    float &rate = stream->rate;
    float current = stream->rate;
    float level = 300.0f;

    if (current > 0.0f) {
        level = std::min(std::max(stream->buffered - (1000.0f / current + 33.0f), 0.0f), 1000.0f);
    }
    if (stream->source == 0) {
        rate = current * 0.95f;
    } else {
        bool active = !(stream->quality > lbl_82022F98) || stream->scaled != 0;
        bool low = !(level > 350.0f);
        unsigned __int64 sinceLowered = now - stream->lowered;

        if (active && low) {
            if (now - stream->raised >= 5000 && sinceLowered >= 5000) {
                float boost = 1.0f - std::min(std::max(level / 350.0f, 0.0f), 1.0f);

                stream->raised = now;
                rate = (current * 0.1f) * boost + current;
            }
        } else if (!active) {
            rate = (float)self->minimum;
            self->clamped = 1;
        } else if (sinceLowered >= 5000) {
            stream->lowered = now;
            rate = current * 0.8f;
        }
    }
    unsigned int scale = self->scale;
    float upper = (float)(self->maximum * (stream->scaled ? scale : 1));
    float lower = (float)(self->minimum * (stream->scaled ? scale : 1));
    rate = std::min(std::max(rate, lower), upper);
}
}
