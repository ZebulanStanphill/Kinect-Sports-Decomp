#include "xdk/vectorintrinsics.h"

typedef struct Matrix_825B4430 {
    __vector4 rows[4];
} Matrix_825B4430;

typedef struct Pool {
    int flags;
    char *current;
    char *end;
    unsigned short elementSize;
    unsigned short blockCount;
    unsigned short count;
} Pool;

typedef struct Owner_825B4430 {
    char pad0[0x4c];
    void *model;
    char pad50[0x3f8];
    float scale;
    char pad44c[0x30c];
    Pool pool;
} Owner_825B4430;

typedef struct Source_825B4430 {
    char pad0[0x19c];
    unsigned char *model;
} Source_825B4430;

typedef struct Job_825B4430 {
    Matrix_825B4430 matrix;
    char pad40[0x40];
    __vector4 direction;
    char pad90[0x44];
    char *motion;
    int mode;
    Owner_825B4430 *owner;
    unsigned int id;
    Source_825B4430 *source;
    int modelIndex;
    unsigned int flags;
    int state;
    unsigned int count;
    int queued;
    char padfc[0x84];
    int field180;
    char pad184[0xc];
    int field190;
    float time;
    char pad198[0x138];
    char animation[0x110];
    float speed;
    int kind;
    int field3e8;
    char pad3ec[4];
} Job_825B4430;

extern void *fn_8251E4D0(Pool *);
extern void fn_825711A0(void *, const char *, const char *, float, void *);
extern unsigned __int64 fn_8265BF48(unsigned char *, unsigned char);
extern void *XMemSet(void *, int, unsigned int);
typedef struct Motion_82D93128 Motion_82D93128;
extern float fn_82D93128(const Motion_82D93128 *);
extern const float ltcg_pool_0_0f;

Job_825B4430 *fn_825B4430(Owner_825B4430 *owner, char *motion, int mode, unsigned int count, unsigned int id,
                          Source_825B4430 *source, unsigned int flags, Matrix_825B4430 matrix,
                          __vector4 direction, float speed, const char *animationName, const char *clipName)
{
    Job_825B4430 *job = fn_8251E4D0(&owner->pool);
    __vector4 row0;
    __vector4 row1;
    __vector4 row2;
    __vector4 row3;

    XMemSet(job, 0, sizeof(*job));
    job->count = count;
    job->speed = speed;
    job->motion = motion;
    job->owner = owner;
    row0 = matrix.rows[0];
    row1 = matrix.rows[1];
    row2 = matrix.rows[2];
    row3 = matrix.rows[3];
    job->id = id;
    job->state = 0;
    job->matrix.rows[0] = row0;
    job->flags = flags;
    job->matrix.rows[1] = row1;
    job->source = source;
    job->matrix.rows[2] = row2;
    job->mode = mode;
    job->matrix.rows[3] = row3;
    job->queued = 0;
    job->direction = direction;
    job->field3e8 = 0;
    job->kind = 3;
    if (source != 0)
        job->modelIndex = (int)fn_8265BF48(source->model, 0);
    else
        job->modelIndex = 0;
    fn_82D93128((const Motion_82D93128 *)(motion + 0xe0));
    job->field180 = 0;
    job->field190 = 0;
    job->time = ltcg_pool_0_0f;
    fn_825711A0(job->animation, animationName, clipName, owner->scale, owner->model);
    return job;
}
