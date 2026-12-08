/* Advances a crowd section: runs the timed wave across its members, starts the members whose
   reaction timer ran out, finishes their animation blends and moves every member's two
   animation cursors on by the elapsed whole steps. */
void __dcbt(int offset, const void *base);

typedef struct Clip_8254C3A8 {
    int unused0;
    int length; /* 0x04 */
    char pad08[0x10];
} Clip_8254C3A8;

typedef struct Member_8254C3A8 {
    char pad00[0x18];
    int clip;         /* 0x18 */
    int position;     /* 0x1c */
    int nextPosition; /* 0x20 */
    float blend;      /* 0x24 */
    int nextClip;     /* 0x28 */
    char pad2c[0x8];
    int blending; /* 0x34 */
    char pad38[0x8];
    float blendTime;  /* 0x40 */
    float blendStart; /* 0x44 */
    float timer;      /* 0x48 */
    int pending;      /* 0x4c */
    float wavePoint;  /* 0x50 */
    int waved;        /* 0x54 */
    char pad58[0x8];
} Member_8254C3A8;

typedef struct MemberVector_8254C3A8 {
    Member_8254C3A8 *begin; /* 0x00 */
    Member_8254C3A8 *end;   /* 0x04 */
} MemberVector_8254C3A8;

typedef struct Clock_8254C3A8 {
    char pad000[0x82c];
    float time; /* 0x82c */
} Clock_8254C3A8;

typedef struct Self_8254C3A8 {
    Clock_8254C3A8 *clock;         /* 0x000 */
    void *match;                   /* 0x004 */
    MemberVector_8254C3A8 members; /* 0x008 */
    char pad010[0x18];
    Clip_8254C3A8 *clips; /* 0x028 */
    char pad02c[0xb4];
    int waving;        /* 0x0e0 */
    float waveStart;   /* 0x0e4 */
    float waveTime;    /* 0x0e8 */
    int waveDirection; /* 0x0ec */
    char pad0f0[0xdc];
    int mood; /* 0x1cc */
    char pad1d0[0x10];
    float reactionBlend; /* 0x1e0 */
    int phase;           /* 0x1e4 */
} Self_8254C3A8;

typedef struct Tuning_8254C3A8 {
    char pad00[0x48];
    float waveBlend; /* 0x48 */
    float waveHold;  /* 0x4c */
    char pad50[0x54];
    float reactions[5]; /* 0xa4 */
} Tuning_8254C3A8;

extern Tuning_8254C3A8 lbl_8327FB00;

extern void fn_8254C278(Self_8254C3A8 *self, Member_8254C3A8 *member, int reaction, float time, float blend);

static __forceinline unsigned int Size(const MemberVector_8254C3A8 *vector)
{
    const Member_8254C3A8 *last = vector->end;
    const Member_8254C3A8 *first = vector->begin;

    return last - first;
}

static __forceinline unsigned char Reached(int direction, float t, float point)
{
    if (direction == 1) {
        return t < point;
    }
    return t > point;
}

static __forceinline float Clamp01(float v)
{
    v = v >= 0.0f ? v : 0.0f;
    return v - 1.0f >= 0.0f ? 1.0f : v;
}

void fn_8254C3A8(Self_8254C3A8 *self, float dt)
{
    float time = self->clock->time;
    int phase = self->phase + (int)(dt * 1.0e+06f);
    int steps = phase / 0x8235;
    MemberVector_8254C3A8 *members;
    Member_8254C3A8 *member;
    unsigned int i;
    int j;

    self->phase = phase % 0x8235;
    if (self->waving != 0) {
        float t = (time - self->waveStart) / self->waveTime;

        if (t > 1.0f) {
            members = &self->members;
            for (i = 0; i < Size(members); i++) {
                members->begin[i].waved = 0;
            }
            self->waving = 0;
        } else {
            if (self->waveDirection == 1) {
                t = 1.0f - t;
            }
            members = &self->members;
            for (i = 0; i < Size(members); i++) {
                member = &members->begin[i];
                if (Reached(self->waveDirection, t, member->wavePoint) && member->waved == 0) {
                    fn_8254C278(self, member, 3, time, lbl_8327FB00.waveBlend);
                    member->pending = 1;
                    member->timer = lbl_8327FB00.waveHold;
                    member->waved = 1;
                }
            }
        }
    }
    members = &self->members;
    for (j = 0; j < ((int)Size(members) < 8 ? (int)Size(members) : 8); j++) {
        __dcbt(0, &members->begin[j]);
    }
    for (i = 0; i < Size(members); i++) {
        Clip_8254C3A8 *clips;

        if (i + 8 < Size(members)) {
            __dcbt(0x300, &members->begin[i]);
        }
        member = &members->begin[i];
        if (member->blending != 0) {
            member->blend = Clamp01((time - member->blendStart) / member->blendTime);
            if (member->blend >= 1.0f) {
                member->blend = 0.0f;
                member->blending = 0;
                member->clip = member->nextClip;
                member->position = member->nextPosition;
            }
        } else if (member->pending != 0) {
            member->timer -= dt;
            if (member->timer <= 0.0f) {
                int reaction;

                member->timer = 0.0f;
                member->pending = 0;
                if (self->match != 0) {
                    int counts[5];
                    float count;

                    counts[0] = (int)lbl_8327FB00.reactions[0];
                    counts[1] = (int)lbl_8327FB00.reactions[1];
                    counts[2] = (int)lbl_8327FB00.reactions[2];
                    counts[3] = (int)lbl_8327FB00.reactions[3];
                    counts[4] = (int)lbl_8327FB00.reactions[4];
                    count = (float)(counts[self->mood] - 1);
                    if (count < 0.0f) {
                        count = 0.0f;
                    } else if (count > 99.0f) {
                        count = 99.0f;
                    }
                    count = count * 0.01f;
                    reaction = (int)(count * 4.0f);
                } else {
                    reaction = 0;
                }
                fn_8254C278(self, member, reaction, time, self->reactionBlend);
            }
        }
        clips = self->clips;
        member->position = (member->position + steps) % clips[member->clip].length;
        member->nextPosition = (member->nextPosition + steps) % clips[member->nextClip].length;
    }
}
