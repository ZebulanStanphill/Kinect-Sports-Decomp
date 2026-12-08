typedef struct Vec3_83029EE0 {
    float x;
    float y;
    float z;
} Vec3_83029EE0;

typedef struct PathPoint_83029EE0 {
    Vec3_83029EE0 position;
    unsigned int frames;
    Vec3_83029EE0 next;
} PathPoint_83029EE0;

typedef struct Path_83029EE0 {
    PathPoint_83029EE0 *points;
    int count;
    float spreadX;
    float spreadZ;
} Path_83029EE0;

typedef struct Mover_83029EE0 {
    char pad0[4];
    int active;
    char pad8[8];
    Path_83029EE0 *path;
    char pad14[4];
    unsigned short index;
    char pad1A[6];
    unsigned char started;
    char pad21[0x34 - 0x21];
    unsigned int startTime;
    unsigned int endTime;
    unsigned int duration;
    float rate;
    float offset;
    char pad48[4];
    Vec3_83029EE0 position;
    Vec3_83029EE0 delta;
} Mover_83029EE0;

extern void fn_83029A58(Mover_83029EE0 *mover, Vec3_83029EE0 *position);
extern void fn_83029E20(Mover_83029EE0 *mover);

int fn_83029EE0(Mover_83029EE0 *mover, unsigned int time)
{
    Path_83029EE0 *path = mover->path;
    int result = 2;

    if (path != 0) {
        result = 0x25;
        mover->started = 1;
        if (path->count > 0) {
            PathPoint_83029EE0 *point;
            unsigned int duration;
            float rate;

            mover->index = 0;
            point = &path->points[mover->index++];
            mover->position.x = point->position.x;
            mover->position.y = point->position.y;
            mover->position.z = point->position.z;
            duration = (point->frames + 20) / 21;
            if (duration == 0) {
                duration = 1;
            }
            mover->duration = duration;
            if (path->count > 1) {
                Vec3_83029EE0 next = path->points[0].next;
                float x;
                float y;
                float z;

                if (mover->position.x == next.x && mover->position.y == next.y &&
                    mover->position.z == next.z && path->count <= 2) {
                    fn_83029A58(mover, &mover->position);
                    x = mover->position.x;
                    y = mover->position.y;
                    z = mover->position.z;
                } else {
                    fn_83029A58(mover, &mover->position);
                    fn_83029A58(mover, &next);
                    z = next.z;
                    y = next.y;
                    x = next.x;
                }
                mover->delta.x = x - mover->position.x;
                mover->delta.y = y - mover->position.y;
                mover->delta.z = z - mover->position.z;
            } else {
                mover->delta.x = 0.0f;
                mover->delta.y = 0.0f;
                mover->delta.z = 0.0f;
            }
            fn_83029E20(mover);
            result = 1;
            mover->startTime = time;
            mover->active = 1;
            mover->endTime = mover->duration + time;
            rate = 1.0f / (float)mover->duration;
            mover->rate = rate;
            mover->offset = -((float)time * rate);
        }
    }
    return result;
}
