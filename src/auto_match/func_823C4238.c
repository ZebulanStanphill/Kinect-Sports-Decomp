/* Starts the penalty kick: marks both teams, sets up the kicker and resets the camera. */
#include "xdk/vectorintrinsics.h"

typedef struct Value_823C4238 Value_823C4238;

typedef struct Character_823C4238 {
    char pad0[0x48];
    void *model; /* 0x48 */
} Character_823C4238;

typedef struct Team_823C4238 {
    Character_823C4238 **members; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_823C4238;

typedef struct Teams_823C4238 {
    Team_823C4238 **teams; /* 0x00 */
} Teams_823C4238;

typedef struct Camera_823C4238 {
    char pad0[0xbd0];
    __vector4 target; /* 0xbd0 */
    char padbe0[0xc30 - 0xbe0];
    __vector4 velocity; /* 0xc30 */
} Camera_823C4238;

typedef struct Match_823C4238 {
    char pad0[0x8];
    Teams_823C4238 *teams; /* 0x008 */
    int *markers;          /* 0x00c */
    char pad10[0x42c - 0x10];
    int effect_active; /* 0x42c */
    char pad430[0x4b8 - 0x430];
    void *hud; /* 0x4b8 */
    char pad4bc[4];
    unsigned int replay; /* 0x4c0 */
    char pad4c4[0xe10 - 0x4c4];
    Camera_823C4238 *camera; /* 0xe10 */
    char pade14[0xee0 - 0xe14];
    int team;   /* 0xee0 */
    int kicker; /* 0xee4 */
    char padee8[0xef4 - 0xee8];
    float timer; /* 0xef4 */
} Match_823C4238;

extern const char lbl_821AC494[];

extern void fn_8236BA88(Team_823C4238 *team);
extern void fn_822ACAD8(void *model, const char *group, const char *name);
extern void fn_822AF138(int marker, int state);
extern void fn_823E8D38(Match_823C4238 *self, Team_823C4238 *attack, Team_823C4238 *defence, int *kicker);
extern Value_823C4238 *fn_822ABA88(Character_823C4238 *map, int key);
extern void fn_823693A0(Match_823C4238 *self, Value_823C4238 *kicker);
extern void fn_825275B0(Camera_823C4238 *camera);
extern void fn_823C4850(Match_823C4238 *self, Team_823C4238 *team);
extern void fn_82369A00(Match_823C4238 *self, Camera_823C4238 *camera, Value_823C4238 *kicker, int mode);
extern __vector4 *fn_823690C8(__vector4 *out, Match_823C4238 *self, int team);
extern void fn_824FE498(Camera_823C4238 *camera, __vector4 position);
extern void fn_823C2148(Match_823C4238 *self, int a, int b);
extern void fn_823CC298(void *hud, int flags);

void fn_823C4238(Match_823C4238 *self)
{
    Team_823C4238 *attack;
    Team_823C4238 *defence;
    int team;
    Camera_823C4238 *camera;
    __vector4 position;

    fn_8236BA88(self->teams->teams[0]);
    fn_8236BA88(self->teams->teams[1]);
    team = self->team;
    attack = self->teams->teams[team];
    defence = self->teams->teams[team == 0];
    fn_822ACAD8(attack->members[attack->current]->model, lbl_821AC494, "takepenalty");
    fn_822AF138(self->markers[team], 9);
    fn_822AF138(self->markers[team == 0], 10);
    fn_823E8D38(self, attack, defence, &self->kicker);
    fn_823693A0(self, fn_822ABA88(attack->members[attack->current], self->kicker));
    if (self->effect_active != 0) {
        fn_825275B0(self->camera);
    }
    self->effect_active = 0;
    fn_823C4850(self, attack);
    fn_823C4850(self, defence);
    if (self->replay != 0) {
        fn_82369A00(self, self->camera, fn_822ABA88(attack->members[attack->current], self->kicker), 2);
    } else {
        fn_824FE498(self->camera, *fn_823690C8(&position, self, team));
        camera = self->camera;
        /* The original copies the reserved zero (v77) into v0 for this store. */
        camera->target = __vor(__VMXGetReg(77), __VMXGetReg(77));
        camera->velocity = __VMXGetReg(77);
    }
    fn_823C2148(self, 1, 1);
    self->timer = 0.0f;
    fn_823CC298(self->hud, 0x20);
}
