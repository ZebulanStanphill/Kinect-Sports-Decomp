typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int reg);

typedef struct String_822E09B8 {
    char data[0x1c];
} String_822E09B8;

typedef struct Court_822E09B8 {
    char pad0000[0x2184];
    int side; /* 0x2184 */
} Court_822E09B8;

typedef struct SharedPtr_822E09B8 {
    Court_822E09B8 *px; /* 0x0 */
    int *rep;           /* 0x4 */
} SharedPtr_822E09B8;

typedef struct Tracker_822E09B8 Tracker_822E09B8;

typedef struct TrackerVtbl_822E09B8 {
    void *slots[5];
    int (*GetState)(Tracker_822E09B8 *self, int index); /* 0x14 */
} TrackerVtbl_822E09B8;

struct Tracker_822E09B8 {
    TrackerVtbl_822E09B8 *vt; /* 0x00 */
};

typedef struct Body_822E09B8 {
    char pad000[0x1b4];
    Tracker_822E09B8 *tracker; /* 0x1b4 */
} Body_822E09B8;

typedef struct Config_822E09B8 {
    char pad000[0x8c0];
    Body_822E09B8 *body; /* 0x8c0 */
} Config_822E09B8;

typedef struct State_822E09B8 {
    char pad000[0x14];
    Config_822E09B8 *config; /* 0x014 */
} State_822E09B8;

typedef struct Self_822E09B8 {
    char pad00[0x14];
    State_822E09B8 *state; /* 0x14 */
} Self_822E09B8;

extern char lbl_82196582[];

extern SharedPtr_822E09B8 *fn_82365BD8(SharedPtr_822E09B8 *out, SharedPtr_822E09B8 *source);
extern int fn_822E0D30(Self_822E09B8 *self, SharedPtr_822E09B8 *player, int side, int preferred, int *found,
                       int *result);
extern __vector4 fn_8255E2B0(Config_822E09B8 *config, int joint);
extern String_822E09B8 *fn_82230110(String_822E09B8 *s, const char *text);
extern void fn_822DF348(Self_822E09B8 *self, SharedPtr_822E09B8 *player, String_822E09B8 *name, int kind,
                        float side, float height, int a, int b, int c, int hand, int d);
extern void fn_822315A0(int *rep);

int fn_822E09B8(Self_822E09B8 *self, SharedPtr_822E09B8 *player)
{
    int found;
    int result;
    int current;
    int side;
    unsigned int i;
    int ok;

    current = player->px->side;
    result = 0;
    {
        SharedPtr_822E09B8 copy;

        ok = fn_822E0D30(self, fn_82365BD8(&copy, player), current, 1, &found, &result);
    }
    if (ok != 0) {
        side = current;
    } else {
        for (i = 1; i < 4; i++) {
            if ((int)i != current) {
                SharedPtr_822E09B8 copy;

                if (fn_822E0D30(self, fn_82365BD8(&copy, player), i, 0, &found, &result) != 0) {
                    side = i;
                    goto chosen;
                }
            }
        }
        goto done;
    }
chosen:
    if (side != 0) {
        float direction;
        float height;
        int same;

        if (side == 1) {
            State_822E09B8 *state = self->state;
            Body_822E09B8 *body = state->config->body;
            Tracker_822E09B8 *tracker;
            int status;
            __vector4 position;

            if (body != 0 && (tracker = body->tracker) != 0) {
                status = tracker->vt->GetState(tracker, 4);
            } else {
                status = -1;
            }
            if (status >= 0) {
                position = fn_8255E2B0(state->config, status);
            } else {
                position = __VMXGetReg(77);
            }
            direction = position.vector4_f32[0] >= 0.0f ? -1.0f : 1.0f;
        } else if (found != 0) {
            direction = -1.0f;
        } else {
            direction = 1.0f;
        }
        height = 1.0f;
        same = found == current;
        if (!same) {
            height = 0.0f;
        }
        {
            SharedPtr_822E09B8 copy;
            String_822E09B8 name;

            fn_822DF348(self, fn_82365BD8(&copy, player), fn_82230110(&name, lbl_82196582), same ? 4 : 3,
                        direction, height, 1, 0, 0, 0, side);
        }
    }
done:
    if (player->rep != 0) {
        fn_822315A0(player->rep);
    }
    return result;
}
