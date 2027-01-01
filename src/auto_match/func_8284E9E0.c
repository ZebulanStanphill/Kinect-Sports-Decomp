typedef struct Matrix {
    float row[4][4];
} Matrix;

typedef struct Settings {
    char pad[0x30];
    int centered;
    float xRate, yRate;
    char pad3c[12];
    int frames;
    float field4c, duration, field54;
    int continuous;
} Settings;

typedef float (*Sample)(float *);

typedef struct Channels {
    char pad[16];
    Sample u, v, time, z, x, y;
} Channels;

typedef struct State {
    Matrix transform;
    char pad40[0x44];
    float u, v, time, x, y, z;
    char pad9c[8];
    int frame;
    float direction, padac, fps, interval, offset;
    float *uTrack, *vTrack, *timeTrack, *xTrack, *yTrack, *zTrack;
    int mode;
    float speed, uRate, vRate, zRate;
} State;

extern const float lbl_8201543C;
extern void fn_8280B240(Matrix *, float, float, float);
extern void fn_8280ACD8(Matrix *);
extern void fn_8280D310(Matrix *, int, float);
extern void fn_8280CB70(const Matrix *, const Matrix *, Matrix *);
extern void fn_8280AC48(const Matrix *, Matrix *);

void fn_8284E9E0(Settings *cfg, Channels *channels, State *s, float dt)
{
    Matrix translation, origin, rotation, axis;
    float turn;
    if (s->uTrack) {
        if (channels->u)
            s->u = channels->u(s->uTrack);
        else
            s->u = *s->uTrack;
    } else
        s->u += s->uRate * dt;
    if (s->vTrack) {
        if (channels->v)
            s->v = channels->v(s->vTrack);
        else
            s->v = *s->vTrack;
    } else
        s->v += s->vRate * dt;
    if (s->timeTrack) {
        if (channels->time)
            s->time = channels->time(s->timeTrack);
        else
            s->time = (*s->timeTrack + 0.5f - s->offset) * s->interval;
    } else
        s->time += s->speed * s->direction * dt;
    if (s->zTrack) {
        if (channels->z)
            s->z = channels->z(s->zTrack);
        else
            s->z = *s->zTrack;
    } else
        s->z += s->zRate * dt;
    if (s->xTrack) {
        if (channels->x)
            s->x = channels->x(s->xTrack);
        else
            s->x = *s->xTrack;
    } else
        s->x += cfg->xRate * dt;
    if (s->yTrack) {
        if (channels->y)
            s->y = channels->y(s->yTrack);
        else
            s->y = *s->yTrack;
    } else
        s->y += cfg->yRate * dt;
    if (s->u > 2.f)
        s->u -= 2.f;
    else if (s->u < -2.f)
        s->u += 2.f;
    if (s->v > 2.f)
        s->v -= 2.f;
    else if (s->v < -2.f)
        s->v += 2.f;
    turn = lbl_8201543C;
    if (s->z > turn)
        s->z -= turn;
    else if (s->z < 0)
        s->z += turn;
    if (s->x > turn)
        s->x -= turn;
    else if (s->x < 0)
        s->x += turn;
    if (s->y > turn)
        s->y -= turn;
    else if (s->y < 0)
        s->y += turn;
    if (s->mode == 2) {
        if (cfg->continuous) {
            float half = s->interval * 0.5f;
            if (s->time > cfg->duration - half && s->direction == 1.f)
                s->direction = -1.f;
            else if (s->time < half && s->direction == -1.f)
                s->direction = 1.f;
        } else {
            if (s->time > cfg->duration && s->direction == 1.f) {
                s->time -= s->interval;
                s->direction = -1.f;
            } else if (s->time < 0 && s->direction == -1.f) {
                s->time += s->interval;
                s->direction = 1.f;
            }
        }
    } else if (cfg->continuous) {
        if (s->time > cfg->duration - s->interval * 0.5f)
            s->time -= cfg->duration;
        else if (s->time < s->interval * -0.5f)
            s->time += cfg->duration;
    } else {
        if (s->time > cfg->duration)
            s->time -= cfg->duration;
        else if (s->time < 0)
            s->time += cfg->duration;
    }
    if (!cfg->continuous) {
        s->frame = (int)(s->fps * s->time);
        if (s->frame >= cfg->frames)
            s->frame = cfg->frames - 1;
        else if (s->frame < 0)
            s->frame = 0;
    }
    if (s->z == 0 && s->y == 0 && s->x == 0) {
        fn_8280B240(&s->transform, s->u, s->v, s->time);
    } else {
        if (cfg->centered)
            fn_8280B240(&origin, -0.5f, -0.5f, 0);
        else
            fn_8280ACD8(&origin);
        fn_8280D310(&rotation, 'z', s->z * 0.01745329252f);
        if (s->x != 0) {
            fn_8280D310(&axis, 'x', s->x * 0.01745329252f);
            fn_8280CB70(&rotation, &axis, &rotation);
        }
        if (s->y != 0) {
            fn_8280D310(&axis, 'y', s->y * 0.01745329252f);
            fn_8280CB70(&rotation, &axis, &rotation);
        }
        fn_8280CB70(&rotation, &origin, &axis);
        if (cfg->centered) {
            fn_8280B240(&origin, 0.5f, 0.5f, 0);
            fn_8280CB70(&origin, &axis, &rotation);
        } else
            fn_8280AC48(&axis, &rotation);
        fn_8280B240(&translation, s->u, s->v, s->time);
        fn_8280CB70(&translation, &rotation, &s->transform);
    }
}
