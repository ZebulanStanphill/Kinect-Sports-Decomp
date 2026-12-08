typedef struct Wave_82594470 {
    float weight; /* 0x00 */
    float offset; /* 0x04 */
    float phase;  /* 0x08 */
    float scale;  /* 0x0c */
    float pad10;  /* 0x10 */
} Wave_82594470;

typedef struct Track_82594470 {
    float keys[20];
    char pad50[8];
    float turnRate; /* 0x58 */
    char pad5C[0x68 - 0x5c];
    float driftRate; /* 0x68 */
} Track_82594470;

typedef struct Animation_82594470 {
    float duration;           /* 0x00 */
    Track_82594470 tracks[2]; /* 0x04 */
} Animation_82594470;

typedef struct Owner_82594470 {
    Wave_82594470 waves[2];        /* 0x00 */
    Animation_82594470 *animation; /* 0x28 */
    float time;                    /* 0x2c */
} Owner_82594470;

extern float fn_825C2EB8(float t, const float *keys);

static __forceinline float Clamp01(float value)
{
    value = value >= 0.0f ? value : 0.0f;
    return value - 1.0f >= 0.0f ? 1.0f : value;
}

static __forceinline void UpdateWave(Wave_82594470 *wave, Animation_82594470 *animation, unsigned int index,
                                     float time, float dt)
{
    float t = time / animation->duration;
    const float *keys = animation->tracks[0].keys;
    Track_82594470 *track;
    unsigned short i = (unsigned short)index;

    if (i != 0)
        keys = animation->tracks[1].keys;
    wave->weight = Clamp01(fn_825C2EB8(t, keys));
    track = &animation->tracks[i];
    wave->phase += (track->turnRate * 0.017453292f) * dt;
    wave->offset += track->driftRate * dt;
}

int fn_82594470(Owner_82594470 *self, float dt)
{
    int finished;
    int i;
    Animation_82594470 *animation;

    finished = 0;
    for (i = 0; i < 2; i++) {
        animation = self->animation;
        if (self->time < animation->duration) {
            UpdateWave(&self->waves[i], animation, i, self->time, dt);
        } else {
            finished++;
        }
    }
    return finished == 2;
}
