typedef struct Format_827FF7C8 {
    char pad0[0x1c];
    unsigned char hasX;
    unsigned char hasY;
    unsigned char hasZ;
    unsigned char hasRotX;
    unsigned char hasRotY;
    unsigned char hasRotZ;
    char pad22[2];
    float *data;
    float scale;
} Format_827FF7C8;

typedef struct Stream_827FF7C8 {
    char pad0[0x22];
    unsigned short count;
    char pad24[0xc];
    Format_827FF7C8 *format;
} Stream_827FF7C8;

typedef struct Track_827FF7C8 {
    Stream_827FF7C8 *stream;
    char pad4[0xc4];
    float pos[3];
    float rot[4];
} Track_827FF7C8;

extern unsigned int fn_827FF0D0(Track_827FF7C8 *self);
extern float fn_82809E58(float x);

static __forceinline unsigned short GetCount(Stream_827FF7C8 *stream)
{
    return stream->format != 0 ? stream->count : 0;
}

void fn_827FF7C8(Track_827FF7C8 *self)
{
    Stream_827FF7C8 *stream = self->stream;
    Format_827FF7C8 *format = stream->format;

    if (GetCount(stream) != 0) {
        float *data = format->data;
        unsigned short frame = (unsigned short)fn_82809E58((float)(GetCount(stream) - 1) * format->scale + 1.0f);
        float *p = data + fn_827FF0D0(self) * (frame - 1);

        if (format->hasX) {
            self->pos[0] = *p++;
        } else {
            self->pos[0] = 0.0f;
        }
        if (format->hasY) {
            self->pos[1] = *p++;
        } else {
            self->pos[1] = 0.0f;
        }
        if (format->hasZ) {
            self->pos[2] = *p++;
        } else {
            self->pos[2] = 0.0f;
        }
        if (format->hasRotX == 0 && format->hasRotY == 0 && format->hasRotZ == 0) {
            self->rot[0] = 0.0f;
            self->rot[1] = 0.0f;
            self->rot[2] = 0.0f;
            self->rot[3] = 1.0f;
        } else {
            self->rot[0] = *p++;
            self->rot[1] = *p++;
            self->rot[2] = *p++;
            self->rot[3] = *p++;
        }
    }
}
