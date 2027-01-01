typedef struct {
    float x, y, z, w;
} Quat;

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    Quat rotation;
    Vec position;
    float pad;
} Transform;

typedef struct {
    char pad[0x34];
    Transform delta, last;
    Quat current;
} Motion;

typedef struct {
    char pad[0x1c];
    unsigned char x, y, z, rx, ry, rz;
    float *samples;
} Track;

typedef struct {
    char pad[0x22];
    unsigned short count;
    char pad24[12];
    Track *track;
} Clip;

typedef struct {
    Clip *clip;
    char pad[0xc4];
    float translation[3];
    Quat rotation;
} Player;

typedef float (*Interpolate)(float, float, float, float, float);

extern void fn_82800E88(Player *, Motion **);
extern int fn_827F9F88(Player *);
extern int fn_827F9DE8(Player *);
extern unsigned fn_827F9E08(Player *);
extern void fn_827F9F70(Player *);
extern int fn_827FF0D0(Player *);
extern unsigned fn_827F9FD0(Player *);
extern void fn_828010F0(Player *, float *, unsigned *, int);
extern float fn_82800EC0(float, float, float, float, float);
extern float fn_82800E98(float, float, float, float, float);
extern void fn_8280DD50(Quat *);
extern void fn_8280E180(const Quat *, const Quat *, Quat *, float);
extern void fn_8280E168(Quat *, float, float, float, float);
extern void fn_827FF130(Quat *, const Quat *, const Quat *, const Quat *, int, unsigned char, Quat *);
extern void fn_828105C8(Vec *, float, float, float);
extern void fn_8280D8B0(const Quat *, Quat *);
extern void fn_8280DF98(const Quat *, const Vec *, Vec *);
extern unsigned char fn_827FED58(Player *);
extern void fn_827FA720(Motion *, unsigned char);

void fn_827FF330(Player *p)
{
    float fraction;
    Quat rotation;
    Motion *motion;
    Vec position;
    unsigned frames[4];
    Quat q0, q1, step, delta, previous, inverse;
    fn_82800E88(p, &motion);
    if ((unsigned short)(p->clip->track ? p->clip->count : 0)) {
        Transform *dst = &motion->delta;
        Transform *last = &motion->last;
        int loops = fn_827F9F88(p);
        int state = fn_827F9DE8(p);
        unsigned mode = fn_827F9E08(p);
        Track *track;
        float *samples, *from, *to;
        int stride;
        unsigned char mirror;
        float x, y, z;
        Interpolate interpolate;
        fn_827F9F70(p);
        track = p->clip->track;
        samples = track->samples;
        stride = fn_827FF0D0(p);
        mirror = fn_827F9FD0(p);
        if (state > 0 && state <= 2)
            loops = 0;
        switch (mode) {
        case 0:
            fn_828010F0(p, &fraction, frames, 1);
            from = samples + frames[1] * stride;
            interpolate = fn_82800E98;
            /* The step interpolator ignores its second sample. */
            to = p->translation;
            break;
        case 1:
            fn_828010F0(p, &fraction, frames, 1);
            from = samples + frames[1] * stride;
            interpolate = fn_82800EC0;
            to = samples + frames[2] * stride;
            break;
        default:
            return;
        }

        if (track->x) {
            x = interpolate(fraction, 0.0f, *from, *to, 0.0f);
            from++;
            to++;
        } else
            x = 0.0f;
        if (track->y) {
            y = interpolate(fraction, 0.0f, *from, *to, 0.0f);
            from++;
            to++;
        } else
            y = 0.0f;
        if (track->z) {
            z = interpolate(fraction, 0.0f, *from, *to, 0.0f);
            from++;
            to++;
        } else
            z = 0.0f;
        if (!track->rx && !track->ry && !track->rz)
            fn_8280DD50(&rotation);
        else
            switch (mode) {
            case 0:
                rotation.x = *from++;
                rotation.y = *from++;
                rotation.z = *from++;
                rotation.w = *from++;
                break;
            case 1:
                q0.x = *from++;
                q0.y = *from++;
                q0.z = *from++;
                q0.w = *from++;
                q1.x = *to++;
                q1.y = *to++;
                q1.z = *to++;
                q1.w = *to++;
                fn_8280E180(&q0, &q1, &rotation, fraction);
                break;
            default:
                rotation.x = 0.0f;
                rotation.y = 0.0f;
                rotation.z = 0.0f;
                rotation.w = 0.0f;
                break;
            }
        if (mirror) {
            rotation.y = -rotation.y;
            rotation.z = -rotation.z;
        }
        previous = last->rotation;
        fn_8280E168(&step, p->rotation.x, p->rotation.y, p->rotation.z, p->rotation.w);
        fn_827FF130(&delta, &rotation, &previous, &step, loops, mirror, &motion->current);
        dst->rotation = delta;
        if (mirror)
            x = -x;
        if (loops) {
            Vec *deltaPosition = &dst->position;
            if (mirror)
                deltaPosition->x = x - last->position.x - p->translation[0] * loops;
            else
                deltaPosition->x = x - last->position.x + p->translation[0] * loops;
            deltaPosition->y = y - last->position.y + p->translation[1] * loops;
            deltaPosition->z = z - last->position.z + p->translation[2] * loops;
        } else {
            dst->position.x = x - last->position.x;
            dst->position.y = y - last->position.y;
            dst->position.z = z - last->position.z;
        }
        last->position.y = y;
        last->position.x = x;
        last->position.z = z;
        last->rotation = rotation;
        fn_828105C8(&position, dst->position.x, dst->position.y, dst->position.z);
        fn_8280D8B0(&rotation, &inverse);
        fn_8280DF98(&inverse, &position, &position);
        dst->position.x = position.x;
        dst->position.y = position.y;
        dst->position.z = position.z;
    }
    fn_827FA720(motion, fn_827FED58(p));
}
