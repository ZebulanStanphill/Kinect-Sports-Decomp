/* Advances the lightning bolts and the three lists of sparks of an effect by dt, frees the ones
   whose time is over, and registers the draw callback for every active screen while any is left. */
#include <math.h>

typedef struct Point_825F98C8 {
    float startX;                /* 0x00 */
    float startY;                /* 0x04 */
    float x;                     /* 0x08 */
    float y;                     /* 0x0c */
    float speedX;                /* 0x10 */
    float speedY;                /* 0x14 */
    struct Point_825F98C8 *next; /* 0x18 */
} Point_825F98C8;

typedef struct Bolt_825F98C8 {
    int unused00;
    float time;  /* 0x04 */
    float life;  /* 0x08 */
    float delay; /* 0x0c */
    float start; /* 0x10 */
    float scale; /* 0x14 */
    int unused18;
    Point_825F98C8 *points;     /* 0x1c */
    struct Bolt_825F98C8 *next; /* 0x20 */
} Bolt_825F98C8;

typedef struct Spark_825F98C8 {
    int unused00;
    float time; /* 0x04 */
    float life; /* 0x08 */
    char pad0c[0x1c];
    struct Spark_825F98C8 *next; /* 0x28 */
} Spark_825F98C8;

typedef struct SparkList_825F98C8 {
    int unused0;
    int count;            /* 0x04 */
    Spark_825F98C8 *head; /* 0x08 */
} SparkList_825F98C8;

typedef struct Self_825F98C8 {
    int boltCount; /* 0x00 */
    int unused04;
    Bolt_825F98C8 *bolts;         /* 0x08 */
    SparkList_825F98C8 sparks[3]; /* 0x0c */
} Self_825F98C8;

typedef struct Callback_825F98C8 {
    void (*function)(void);
    void *context;
} Callback_825F98C8;

typedef struct Callbacks_825F98C8 {
    char pad00[0x10];
    Callback_825F98C8 entries[2]; /* 0x10 */
} Callbacks_825F98C8;

extern int fn_82520780(unsigned int *seed, float chance);
extern void *fn_82522DF8(unsigned int size);
extern void fn_82522ED8(void *p);
extern int fn_82560690(int type);
extern void fn_825F9C50(void);
extern unsigned int lbl_83265A28;
extern Callbacks_825F98C8 lbl_8326B350;

static __forceinline float Random(unsigned int *seed)
{
    union {
        unsigned int bits;
        float f;
    } u;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    u.bits = (*seed & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline void Register(Self_825F98C8 *self)
{
    int count = fn_82560690(2);
    int i;

    if (count <= 2) {
        for (i = 0; i < count; i++) {
            lbl_8326B350.entries[i].function = fn_825F9C50;
            lbl_8326B350.entries[i].context = self;
        }
    }
}

void fn_825F98C8(Self_825F98C8 *self, float dt)
{
    Bolt_825F98C8 *bolt;
    Bolt_825F98C8 *previous;
    unsigned int *seed = &lbl_83265A28;
    float chance = dt * 1.2999999523162842f;
    int i;

    previous = 0;
    bolt = self->bolts;
    while (bolt != 0) {
        bolt->time += dt;
        if (bolt->time > bolt->start + bolt->delay) {
            if (bolt->time <= bolt->life + 1.5f) {
                Point_825F98C8 *last = bolt->points;

                while (last->next != 0) {
                    last = last->next;
                }
                if (fn_82520780(seed, chance) != 0) {
                    last->next = (Point_825F98C8 *)fn_82522DF8(sizeof(Point_825F98C8));
                    last->next->startX = last->x;
                    last->next->startY = last->y;
                    last->next->speedX = Random(seed) * 0.024f + last->speedX - 0.012f;
                    last->next->speedY =
                        (-0.1f - Random(seed) * 0.2f) * bolt->scale + fabsf(last->next->speedX);
                    if (last->next->speedY > 0.0f) {
                        last->next->speedY = 0.0f;
                    }
                    last->next->x = last->next->startX + last->next->speedX * dt;
                    last->next->y = last->next->startY + last->next->speedY * dt;
                } else {
                    float x = last->x + last->speedX * dt;
                    float y = last->y + last->speedY * dt;

                    last->x = x;
                    last->y = y;
                }
            } else {
                Bolt_825F98C8 *next;
                Point_825F98C8 *point = bolt->points;

                while (point != 0) {
                    Point_825F98C8 *nextPoint = point->next;

                    fn_82522ED8(point);
                    point = nextPoint;
                }
                bolt->points = 0;
                next = bolt->next;
                if (previous != 0) {
                    previous->next = next;
                } else {
                    self->bolts = next;
                }
                fn_82522ED8(bolt);
                self->boltCount--;
                bolt = next;
                continue;
            }
        }
        previous = bolt;
        bolt = bolt->next;
    }
    for (i = 0; i < 3; i++) {
        Spark_825F98C8 *spark = self->sparks[i].head;
        Spark_825F98C8 *previousSpark = 0;

        while (spark != 0) {
            spark->time += dt;
            if (spark->time >= spark->life + 1.5f) {
                Spark_825F98C8 *next = spark->next;

                if (previousSpark != 0) {
                    previousSpark->next = next;
                } else {
                    self->sparks[i].head = next;
                }
                fn_82522ED8(spark);
                self->sparks[i].count--;
                spark = next;
            } else {
                previousSpark = spark;
                spark = spark->next;
            }
        }
    }
    if (self->bolts != 0) {
        Register(self);
    } else {
        unsigned int list;

        for (list = 0; list < 3; list++) {
            if (self->sparks[list].head != 0) {
                Register(self);
                break;
            }
        }
    }
}
