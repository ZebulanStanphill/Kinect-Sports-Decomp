#include "xdk/vectorintrinsics.h"

typedef struct Metrics_823462C8 {
    char pad0[0x08];
    float strength; /* 0x08 */
} Metrics_823462C8;

typedef struct SessionInfo_823462C8 {
    char pad0[0x1ec];
    int sessionId; /* 0x1ec */
} SessionInfo_823462C8;

typedef struct Holder_823462C8 {
    char pad0[0x08];
    int stats; /* 0x08 */
    char pad0c[0x5c - 0x0c];
    SessionInfo_823462C8 *sessionInfo; /* 0x5c */
    char pad60[0x64 - 0x60];
    Metrics_823462C8 *metrics; /* 0x64 */
} Holder_823462C8;

typedef struct World_823462C8 {
    char pad0[0x174];
    Holder_823462C8 *holder; /* 0x174 */
} World_823462C8;

typedef struct Active_823462C8 {
    char pad0[0x04];
    void **target; /* 0x04 */
} Active_823462C8;

typedef struct Session_823462C8 {
    float distance; /* 0x00 */
    char pad04[0x0c - 0x04];
    World_823462C8 *world;   /* 0x0c */
    Active_823462C8 *active; /* 0x10 */
} Session_823462C8;

typedef struct Anim_823462C8 {
    char pad0[0x34];
    int tag; /* 0x34 */
} Anim_823462C8;

typedef struct Player_823462C8 {
    char pad0[0x24];
    void *runUp; /* 0x24 */
    char pad28[0x2c - 0x28];
    int playerId; /* 0x2c */
    char pad30[0x80 - 0x30];
    __vector4 position; /* 0x80 */
    char pad90[0x118 - 0x90];
    Anim_823462C8 *anim; /* 0x118 */
    char pad11c[0x1a0 - 0x11c];
    Session_823462C8 *session; /* 0x1a0 */
} Player_823462C8;

typedef struct ThrowConfig_823462C8 {
    char pad0[0x08];
    float maxSpeed; /* 0x08 */
} ThrowConfig_823462C8;

typedef struct Self_823462C8 {
    char pad0[0x0c];
    Player_823462C8 **playerRef; /* 0x0c */
    char pad10[0x1c - 0x10];
    ThrowConfig_823462C8 *cfg; /* 0x1c */
} Self_823462C8;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_8243D2D8(void *stats, const char *event, int a, int b);
extern void fn_8243D6E0(void *stats, const char *event, const char *key, float value);
extern void fn_823414A0(Self_823462C8 *self);
extern void fn_82230360(void *tag, const char *str, unsigned int len);
extern void fn_8252AFE0(void *target, float value);
extern float fn_824E17D8(void *runUp);
extern void fn_82261088(int sessionId, int playerId, __vector4 playerPos, float distanceFromMarkerLine,
                        __vector4 throwDirection, float throwSpeed, float averageRunUpSpeed);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_823462C8(Self_823462C8 *self, __vector4 vel)
{
    float strength;
    Player_823462C8 *player;
    void *target;

    strength = fn_82539560(Length3(vel).vector4_f32[0], 0.0f, self->cfg->maxSpeed, 0.0f, 100.0f);
    player = *self->playerRef;
    fn_8243D2D8(&player->session->world->holder->stats, "sportsman_javelin_throw", 0, 0);
    fn_8243D6E0(&player->session->world->holder->stats, "sportsman_javelin_throw",
                "athletics_javelin_throw_strength", strength);
    player->session->world->holder->metrics->strength = 0.0f;
    fn_823414A0(self);
    fn_82230360(&player->anim->tag, "untracked", 9);
    target = *player->session->active->target;
    if (target != 0) {
        fn_8252AFE0(target, 1.0f);
    }
    if (player->runUp != 0) {
        int playerId = player->playerId;
        float dist = player->session->distance;
        __vector4 pos = player->position;
        int sessionId = player->session->world->holder->sessionInfo->sessionId;
        fn_82261088(sessionId, playerId, pos, 20.0f - dist, Normalize3(vel), Length3(vel).vector4_f32[0],
                    fn_824E17D8(player->runUp));
    }
}
