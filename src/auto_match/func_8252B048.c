typedef struct Position_8252B048 {
    float x, y, z, w;
} Position_8252B048;

typedef struct Speed_8252B048 {
    char pad[0x48];
    float speed;
    float elapsed;
    int alternate;
    float otherSpeed;
    int direction;
} Speed_8252B048;

typedef struct Motion_8252B048 {
    char pad[0x20];
    Speed_8252B048 speed;
} Motion_8252B048;

typedef struct State_8252B048 {
    char pad[0x8c0];
    Motion_8252B048 *motion;
} State_8252B048;

extern const float ltcg_pool_0_0f, lbl_8218E8FC, lbl_821CA45C[];
extern const Position_8252B048 lbl_82196290;
extern void fn_82552F88(int, Position_8252B048 *);
extern void fn_8252CBF8(State_8252B048 *, const Position_8252B048 *, double, int);

void fn_8252B048(State_8252B048 *self, int enabled, int id, void *context, int forward, int alternate,
                 float speed, float otherSpeed)
{
    Motion_8252B048 *motion = self->motion;
    if (motion != 0) {
        Speed_8252B048 *motionSpeed = &motion->speed;
        if (enabled != 0) {
            Position_8252B048 position;
            float scale;
            float zero;
            int direction = 1;
            fn_82552F88(id, &position);
            scale = lbl_8218E8FC;
            position.x *= scale;
            position.y *= scale;
            position.z *= scale;
            fn_8252CBF8(self, &position, lbl_821CA45C[1], forward);
            zero = ltcg_pool_0_0f;
            if (motionSpeed->speed == zero) {
                motionSpeed->elapsed = zero;
            }
            motionSpeed->speed = (float)speed;
            if (alternate != 0) {
                motionSpeed->otherSpeed = (float)otherSpeed;
                motionSpeed->alternate = 1;
            } else {
                motionSpeed->otherSpeed = zero;
                motionSpeed->alternate = 0;
            }
            if (!forward) {
                direction = -1;
            }
            motionSpeed->direction = direction;
        } else {
            float zero = ltcg_pool_0_0f;
            fn_8252CBF8(self, &lbl_82196290, zero, 0);
            if (motionSpeed->speed == zero) {
                motionSpeed->elapsed = zero;
            }
            motionSpeed->speed = zero;
            motionSpeed->otherSpeed = zero;
            motionSpeed->alternate = 0;
            motionSpeed->direction = 1;
        }
    }
}
