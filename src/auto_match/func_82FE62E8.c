typedef struct Clock_82FE62E8 {
    int pad0;
    float time; /* 0x04 */
} Clock_82FE62E8;

typedef struct Stream_82FE62E8 {
    int pad0;
    unsigned int rate;      /* 0x04 */
    unsigned int frameSize; /* 0x08 */
    unsigned int position;  /* 0x0c */
    float offset;           /* 0x10 */
    short channels;         /* 0x14 */
    char pad16[0x1c - 0x16];
    Clock_82FE62E8 *clock; /* 0x1c */
} Stream_82FE62E8;

typedef struct Request_82FE62E8 {
    void *buffer; /* 0x00 */
    int pad4;
    int status;             /* 0x08 */
    unsigned short frames;  /* 0x0c */
    unsigned short written; /* 0x0e */
} Request_82FE62E8;

extern float lbl_82006848;
void *memset(void *dst, int value, unsigned int size);

static __forceinline float ClampMin_82FE62E8(float v, float lo)
{
    if (v < lo)
        v = lo;
    return v;
}

void fn_82FE62E8(Stream_82FE62E8 *self, Request_82FE62E8 *request)
{
    unsigned int bytes;
    unsigned int count;
    unsigned int end;
    float time;

    bytes = request->frames * self->frameSize;
    request->status = 0x2d;
    if (self->channels == 0) {
        count = bytes;
        memset(request->buffer, 0, bytes);
    } else {
        time = ClampMin_82FE62E8(self->clock->time + self->offset, lbl_82006848);
        end = (unsigned int)(self->rate * time) * self->channels * self->frameSize;
        if (self->position >= end) {
            request->status = 0x11;
            return;
        }
        count = bytes < end - self->position ? bytes : end - self->position;
        memset(request->buffer, 0, count);
        self->position += count;
        if (count < bytes)
            request->status = 0x11;
    }
    request->written = count / self->frameSize;
}
