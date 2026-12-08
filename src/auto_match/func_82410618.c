typedef struct Params_82410618 {
    char pad[0xa0];
    float scale;   /* 0xa0 */
} Params_82410618;

typedef struct Obj_82410618 {
    char pad[0x274];
    Params_82410618 *params;   /* 0x274 */
} Obj_82410618;

extern float fn_82410670(Obj_82410618 *self);
extern void fn_82809950(float value);
extern const float lbl_821911C8[0x21];

float fn_82410618(Obj_82410618 *self)
{
    float result = 0.0f;
    float speed = fn_82410670(self);

    if (speed > result) {
        result = self->params->scale * speed;
        fn_82809950(lbl_821911C8[0x10]);
    }
    return result;
}
