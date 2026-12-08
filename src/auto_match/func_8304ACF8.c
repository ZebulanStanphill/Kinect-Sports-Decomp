typedef struct Decoder_8304ACF8 Decoder_8304ACF8;
typedef struct Provider_8304ACF8 Provider_8304ACF8;

typedef struct Positions_8304ACF8 {
    unsigned int flags;
    unsigned int begin;
    unsigned int end;
} Positions_8304ACF8;

typedef struct Methods_8304ACF8 {
    void *pad00[3];
    void (*getPositions)(Provider_8304ACF8 *, Positions_8304ACF8 *);
    void (*setPositions)(Provider_8304ACF8 *, const Positions_8304ACF8 *);
    void *pad14[2];
    int (*commit)(Provider_8304ACF8 *);
    void (*reset)(Provider_8304ACF8 *);
} Methods_8304ACF8;

struct Provider_8304ACF8 {
    const Methods_8304ACF8 *methods;
};

typedef struct Format_8304ACF8 {
    char pad00[0x20];
    unsigned int rate;
} Format_8304ACF8;

typedef struct Buffer_8304ACF8 {
    char pad00[0x6c];
    Format_8304ACF8 *format;
    char pad70[0x60];
    unsigned int size;
    char padd4[7];
    unsigned char flags;
} Buffer_8304ACF8;

struct Decoder_8304ACF8 {
    char pad00[8];
    Buffer_8304ACF8 *buffer;
    char pad0c[0x10];
    unsigned short status;
    char pad1e[0xa];
    void *decoder;
    Provider_8304ACF8 *provider;
    char pad30[0x24];
    unsigned int begin;
    unsigned int length;
    unsigned int position;
    char pad60[0x18];
    unsigned int limit;
    char pad7c[2];
    unsigned char ready;
};

extern void fn_8304A420(Decoder_8304ACF8 *);
extern void fn_83049F40(Decoder_8304ACF8 *);
extern void fn_8304D6F0(Decoder_8304ACF8 *, unsigned int, unsigned int *, unsigned short *);
extern int fn_8304A498(Decoder_8304ACF8 *);
extern int fn_8304A3A8(Decoder_8304ACF8 *);
extern void fn_8307DE78(void *);
extern void fn_8307E6E0(void *);
extern void fn_8304A158(Decoder_8304ACF8 *);
extern void fn_8307E060(void *);

int fn_8304ACF8(Decoder_8304ACF8 *self)
{
    Positions_8304ACF8 positions;
    Buffer_8304ACF8 *buffer;
    unsigned short *status;
    unsigned int *position;

    self->provider->methods->reset(self->provider);
    fn_8304A420(self);
    fn_83049F40(self);
    buffer = self->buffer;
    status = &self->status;
    position = &self->position;
    fn_8304D6F0(self, (unsigned int)((unsigned __int64)buffer->format->rate * buffer->size / 48000), position,
                status);
    {
        unsigned int current = *position;
        unsigned int limit = self->limit;
        self->ready = 0;
        if (current < limit && fn_8304A498(self) == 1) {
            buffer = self->buffer;
            buffer->size = *position & 0x7f;
            buffer->flags &= 0x7f;
            if (fn_8304A3A8(self) != 0) {
                self->provider->methods->getPositions(self->provider, &positions);
                if (*status && *status <= 1) {
                    positions.begin = 0;
                    positions.end = 0;
                } else {
                    positions.begin = self->begin;
                    positions.end = self->begin + self->length;
                }
                self->provider->methods->setPositions(self->provider, &positions);
                if (self->provider->methods->commit(self->provider) == 1) {
                    fn_8307DE78(self->decoder);
                    fn_8307E6E0(self->decoder);
                    fn_8304A158(self);
                    fn_8307E060(self->decoder);
                    return 1;
                }
            }
        }
    }
    return 2;
}
