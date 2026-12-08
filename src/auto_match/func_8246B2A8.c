typedef struct State_8246B2A8 {
    char pad00[0x8];
    int state;              /* 0x08 */
    char pad0c[0x74];
    int target;             /* 0x80 */
    char pad84[0x8];
    float blendFrom;        /* 0x8c */
    float blendTime;        /* 0x90 */
} State_8246B2A8;

extern const float lbl_821917A8[];

extern void fn_8246AFB0(State_8246B2A8 *self, int state);
extern void fn_8246B320(State_8246B2A8 *self, int *target, float from, float time, int flag);

void fn_8246B2A8(State_8246B2A8 *self, const int *target)
{
    self->target = *target;
    if (self->state != 3) {
        fn_8246AFB0(self, 3);
    } else {
        float time;
        fn_8246B320(self, &self->target, self->blendFrom, self->blendTime, 1);
        time = lbl_821917A8[6];
        self->blendTime = time;
        self->blendFrom = 0.0f;
    }
}
