#include "xdk/vectorintrinsics.h"

typedef struct Point_823DBBB0 {
    float x;
    float y;
} Point_823DBBB0;

typedef struct Target_823DBBB0 {
    char padding[0x80];
    __vector4 position;
} Target_823DBBB0;

typedef struct Player_823DBBB0 {
    char padding[0x10];
    int id;
} Player_823DBBB0;

typedef struct Context_823DBBB0 {
    Player_823DBBB0 *player;
} Context_823DBBB0;

typedef struct State_823DBBB0 {
    char padding[0xb0];
    void *defaultOwner;
    float width;
    float height;
    void *firstOwner;
    char padC0[8];
    void *secondOwner;
} State_823DBBB0;

extern const float ltcg_pool_0_0f;
extern const float lbl_821CA45C[2];
extern const float lbl_8218E8E8;
extern int fn_823DBD00(State_823DBBB0 *, Context_823DBBB0 *, int *, Point_823DBBB0 *, Point_823DBBB0 *,
                       __vector4);
extern unsigned char fn_824CCD80(int);
extern void fn_824E94F0(float left, float top, float right, float bottom, void *owner, void *first,
                        void *second, void *third);
extern void fn_824EC288(float x, float y, float z, float width, float height, void *owner, float scale,
                        void *context, int first, int second);

void fn_823DBBB0(State_823DBBB0 *self, Target_823DBBB0 *target, Context_823DBBB0 *context,
                 __vector4 displacement)
{
    int region;
    Point_823DBBB0 bounds;
    Point_823DBBB0 extents;
    __vector4 zero = __lvlx(&ltcg_pool_0_0f, 0);
    const float *constants = lbl_821CA45C;
    __vector4 one = __lvlx(&constants[1], 0);
    __vector4 offset = __vrlimi(zero, one, 4, 3);
    __vector4 zeroPair = __vrlimi(zero, zero, 4, 3);
    void *owner;

    offset = __vrlimi(offset, zeroPair, 3, 2);
    if (fn_823DBD00(self, context, &region, &bounds, &extents, __vaddfp(target->position, offset))) {
        if (region == 1) {
            owner = self->firstOwner;
            goto drawBounds;
        }
        if (region == 2) {
            owner = self->secondOwner;
            goto drawBounds;
        }
        owner = self->defaultOwner;
        if (region != 0) {
        drawBounds:
            {
                unsigned int player = fn_824CCD80(context->player->id);
                fn_824E94F0(bounds.x - extents.x * lbl_8218E8E8, bounds.y - extents.y * lbl_8218E8E8,
                            extents.x, extents.y, owner, (void *)1, (void *)2, (void *)player);
            }
        } else {
            __vector4 position = __vaddfp(target->position, displacement);
            unsigned int player = fn_824CCD80(context->player->id);
            fn_824EC288(position.vector4_f32[0], position.vector4_f32[1], position.vector4_f32[2],
                        self->width, self->height, owner, constants[1], (void *)1, 2, player);
        }
    }
}
