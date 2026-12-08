typedef struct Track_827FFA48 {
    void *stream;
    char pad4[0xc4];
    float span;
} Track_827FFA48;

extern float fn_827F9F98(Track_827FFA48 *self);
extern unsigned short fn_827F9FA8(Track_827FFA48 *self);
extern float fn_827F9F70(Track_827FFA48 *self);
extern void fn_827FF940(Track_827FFA48 *self, unsigned short frame, float **out);

float fn_827FFA48(Track_827FFA48 *self, float time)
{
    float duration = fn_827F9F98(self);
    unsigned short count = fn_827F9FA8(self);
    float rate = fn_827F9F70(self);
    float frames = (float)(int)count;
    unsigned short start = (unsigned short)(frames * rate);
    unsigned short i;
    float *key;
    float prev;
    float delta;
    float loops;
    float result;

    fn_827FF940(self, start, &key);
    i = start + 1;
    prev = *key;
    if (time < self->span - prev) {
        for (; i < count; i++) {
            fn_827FF940(self, i, &key);
            delta = *key - prev;
            prev = *key;
            time -= delta;
            if (time <= 0.0f)
                return (float)(i - start) / frames * duration;
        }
    }
    time -= self->span - prev;
    loops = (float)(unsigned int)(time / self->span);
    time -= self->span * loops;
    result = (1.0f - rate) + loops;
    prev = 0.0f;
    for (i = 0; i < fn_827F9FA8(self); i++) {
        fn_827FF940(self, i, &key);
        delta = *key - prev;
        prev = *key;
        time -= delta;
        if (time <= 0.0f) {
            result += (float)i / frames;
            break;
        }
    }
    return duration * result;
}
