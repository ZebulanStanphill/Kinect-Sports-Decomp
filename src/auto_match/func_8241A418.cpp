#include "xdk/vectorintrinsics.h"

typedef struct Config_8241A418 {
    char pad0[0x2a8];
    float margin; /* 0x2a8 */
    char pad2AC[0x3b4];
    int aimEnabled;   /* 0x660 */
    int trackEnabled; /* 0x664 */
} Config_8241A418;

typedef struct Court_8241A418 {
    Config_8241A418 *config; /* 0x0 */
    char pad4[0x20c];
    float left;  /* 0x210 */
    char pad214[4];
    float depth; /* 0x218 */
    char pad21C[4];
    float right; /* 0x220 */
} Court_8241A418;

typedef struct Aim_8241A418 {
    float u;
    float v;
    float x;
    float y;
    float pad[2];
    __int64 stamp;
} Aim_8241A418;

typedef struct Pose_8241A418 {
    char pad0[0x10];
    __vector4 hand; /* 0x10 */
    __vector4 elbow; /* 0x20 */
} Pose_8241A418;

typedef struct Body_8241A418 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Body_8241A418;

typedef struct Skeleton_8241A418 {
    char pad0[0x2f8];
    float reach; /* 0x2f8 */
} Skeleton_8241A418;

typedef struct Rig_8241A418 {
    Skeleton_8241A418 *skeleton;
} Rig_8241A418;

typedef struct Player_8241A418 {
    char pad0[0x24];
    Rig_8241A418 *rig;   /* 0x24 */
    Body_8241A418 *body; /* 0x28 */
    char pad2C[0x14];
    int index;           /* 0x40 */
    char pad44[0x218];
    float reach;         /* 0x25c */
    int holding;         /* 0x260 */
} Player_8241A418;

typedef struct Slot_8241A418 {
    char pad0[0x420];
    Aim_8241A418 aim; /* 0x420 */
    char pad440[0x17d0];
} Slot_8241A418;

typedef struct Seat_8241A418 {
    char pad0[0x394];
    int present; /* 0x394 */
    char pad398[0x1878];
} Seat_8241A418;

typedef struct Game_8241A418 {
    Seat_8241A418 seats[2];
} Game_8241A418;

typedef struct Match_8241A418 {
    char pad0[0x24];
    int game; /* 0x24 */
} Match_8241A418;

extern "C" void XMemSet(void *dst, int value, unsigned int size);
extern "C" float fn_82809400(float value);
extern "C" int fn_824D2888(Game_8241A418 *game, int hand);
extern "C" void fn_8241F838(Court_8241A418 *self, __vector4 position, float *x, float *y);
extern "C" void fn_822BCAB0(Match_8241A418 *match, int index, Pose_8241A418 *pose);
extern "C" void fn_8241F978(Court_8241A418 *self, __vector4 position, __vector4 hand);

static int IsGripping_8241A418(Game_8241A418 *game, int seat)
{
    return game->seats[seat].present != 0 && fn_824D2888(game, seat) != 0;
}

extern "C" void fn_8241A418(Court_8241A418 *self, Match_8241A418 *match, Player_8241A418 *player)
{
    __vector4 position;
    Aim_8241A418 aim;
    Pose_8241A418 pose;
    Game_8241A418 *game;
    bool gripping;
    float low;
    float high;

    position = player->body->position;
    position.y = 0.0f;
    XMemSet(&aim, 0, sizeof(aim));
    low = self->left + self->config->margin;
    high = self->right - self->config->margin;
    aim.u = fn_82809400((low - position.x) / (self->depth - position.z));
    aim.v = fn_82809400((high - position.x) / (self->depth - position.z));

    if (match->game != 0) {
        game = (Game_8241A418 *)match->game;
        gripping = IsGripping_8241A418(game, 0) || IsGripping_8241A418(game, 1);
        if (gripping != 0 && player->holding == 0 && player->reach == 0.0f) {
            player->reach = player->rig->skeleton->reach;
        }
        player->holding = gripping;
    }
    if ((Slot_8241A418 *)match->game != 0) {
        ((Slot_8241A418 *)match->game)[player->index].aim = aim;
    }
    if (match->game != 0) {
        if (self->config->aimEnabled != 0) {
            fn_8241F838(self, position, &aim.x, &aim.y);
        }
        if (self->config->trackEnabled != 0) {
            fn_822BCAB0(match, player->index, &pose);
            fn_8241F978(self, position, pose.hand);
        }
    }
}
