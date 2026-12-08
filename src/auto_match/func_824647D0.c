typedef struct Fx_824647D0 {
    char pad0[0x50];
    float f50;          /* 0x50 */
    char pad54[0x5c - 0x54];
    float f5c;          /* 0x5c */
    float f60;          /* 0x60 */
    unsigned char done; /* 0x64 */
    unsigned char b65;  /* 0x65 */
    unsigned char b66;  /* 0x66 */
    unsigned char b67;  /* 0x67 */
} Fx_824647D0;

typedef struct Owner_824647D0 {
    int pad0;
    int state;          /* 0x04 */
    int target;         /* 0x08 */
    int padc;
    Fx_824647D0 *fx;    /* 0x10 */
    float time;         /* 0x14 */
    float duration;     /* 0x18 */
} Owner_824647D0;

extern const float lbl_821CA45C[2];
extern void *fn_8265C9E0(int size);
extern Fx_824647D0 *fn_8257E190(void *mem, int target, float duration, float scale, int loop);

void fn_824647D0(Owner_824647D0 *self, int state)
{
    Fx_824647D0 *fx;
    void *mem;
    float scale;

    switch (state) {
    case 8:
        if (self->fx != 0) {
            self->fx->done = 1;
            self->fx = 0;
        }
        self->time = self->duration;
        mem = fn_8265C9E0(0x80);
        scale = lbl_821CA45C[1];
        if (mem != 0) {
            fx = fn_8257E190(mem, self->target, self->duration, scale, 1);
        } else {
            fx = 0;
        }
        self->fx = fx;
        fx->b67 = 1;
        fx = self->fx;
        fx->f5c = scale;
        fx->f50 = 0.0f;
        fx->b66 = 1;
        fx->f60 = 0.0f;
        break;
    case 10:
    case 12:
        mem = fn_8265C9E0(0x80);
        if (mem != 0) {
            fx = fn_8257E190(mem, self->target, self->duration, lbl_821CA45C[1], 0);
        } else {
            fx = 0;
        }
        fx->b67 = 1;
        break;
    case 11:
        if (self->fx != 0) {
            self->fx->done = 1;
            self->fx = 0;
        }
        self->time = self->duration;
        mem = fn_8265C9E0(0x80);
        scale = lbl_821CA45C[1];
        if (mem != 0) {
            fx = fn_8257E190(mem, self->target, self->duration, scale, 1);
        } else {
            fx = 0;
        }
        self->fx = fx;
        fx->b67 = 1;
        fx = self->fx;
        fx->f5c = scale;
        fx->b66 = 1;
        fx->f50 = 0.0f;
        fx->f60 = 0.0f;
        break;
    }
    self->state = state;
}
