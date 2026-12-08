typedef struct Jitter_83029A58 Jitter_83029A58;
typedef struct Conn_8302A198 Conn_8302A198;

typedef struct Position_8302A230 {
    float x;
    float y;
    float z;
} Position_8302A230;

typedef struct Point_8302A230 {
    Position_8302A230 position;
    unsigned int duration; /* 0x0c */
} Point_8302A230;

typedef struct Sequence_8302A230 {
    Point_8302A230 *points;
    int count;
} Sequence_8302A230;

typedef struct Playback_8302A230 {
    char pad0[4];
    int active; /* 0x04 */
    char pad8[8];
    Sequence_8302A230 *sequence; /* 0x10 */
    char pad14[4];
    unsigned short index; /* 0x18 */
    char pad1a[0x1a];
    unsigned int previousTime; /* 0x34 */
    unsigned int time;         /* 0x38 */
    unsigned int duration;     /* 0x3c */
    float speed;               /* 0x40 */
    float phase;               /* 0x44 */
    char pad48[4];
    float position[3]; /* 0x4c */
    float delta[3];    /* 0x58 */
} Playback_8302A230;

extern void fn_83029A58(Jitter_83029A58 *self, float *position);
extern int fn_8302A198(Conn_8302A198 *self);

void fn_8302A230(Playback_8302A230 *self)
{
    unsigned char active;

    if (self->index < self->sequence->count) {
        Point_8302A230 *point = &self->sequence->points[self->index];
        unsigned int duration;

        self->index++;
        self->position[0] = point->position.x;
        self->position[1] = point->position.y;
        self->position[2] = point->position.z;
        fn_83029A58((Jitter_83029A58 *)self, self->position);
        duration = (point->duration + 20) / 21;
        if (duration == 0) {
            duration = 1;
        }
        self->duration = duration;
    }

    active = 1;
    if (self->index >= self->sequence->count && fn_8302A198((Conn_8302A198 *)self) != 1) {
        active = 0;
        self->active = 0;
    }

    if (active) {
        Point_8302A230 *point = &self->sequence->points[self->index];
        Position_8302A230 next;
        unsigned int time;
        unsigned int duration;
        float speed;
        float oldTime;
        float span;

        next = point->position;
        fn_83029A58((Jitter_83029A58 *)self, &next.x);
        duration = self->duration;
        time = self->time;
        span = (float)duration;
        oldTime = (float)time;
        self->delta[0] = next.x - self->position[0];
        self->delta[2] = next.z - self->position[2];
        self->time = duration + time;
        self->previousTime = time;
        speed = 1.0f / span;
        self->speed = speed;
        self->delta[1] = next.y - self->position[1];
        self->phase = -(oldTime * speed);
    }
}
