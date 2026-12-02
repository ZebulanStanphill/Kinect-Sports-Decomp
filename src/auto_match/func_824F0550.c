#include "xdk/vectorintrinsics.h"

typedef struct Owner_824E94F0 Owner_824E94F0;
typedef struct Owner_824EC288 Owner_824EC288;

typedef struct {
    unsigned int kind;
    float x;
    float y;
    float z;
    float width;
    float height;

    union {
        float value;
        int enabled;
    } extra;

    float arg7;
    float arg8;
    float arg9;
    unsigned char mode;
    __vector4 direction;
    __vector4 color;
    float scale;
    int player;
    void *owner;
    unsigned char reserved[4];
} DrawCommand;

typedef struct {
    DrawCommand commands[50];
    unsigned int count;
    unsigned int drawn;
    int drawnForPlayer[2];
} MainDrawCommandList;

typedef struct {
    DrawCommand commands[10];
    unsigned int count;
    unsigned int drawn;
    int drawnForPlayer[2];
} DrawCommandList;

typedef struct {
    unsigned char reserved[0x40];
    MainDrawCommandList main;
    DrawCommandList auxiliary[2];
} DrawQueue;

typedef struct {
    unsigned char reserved[0x40];
    DrawQueue queue;
} DrawState;

typedef struct {
    unsigned char reserved[0xd54];
    DrawState *drawState;
} DrawOwner;

extern void fn_824E8440(float, float, float, float, void *, unsigned char);
extern void fn_824E8730(float, float, float, float, void *, unsigned char);
extern void fn_824E8A30(float, float, float, float, void *, unsigned char);
extern void fn_824E8D48(float, float, float, float, void *, unsigned char);
extern void fn_824E9078(float, float, float, float, void *, unsigned char, int, int);
extern void fn_824E94F0(float, float, float, float, Owner_824E94F0 *, unsigned char, int, int);
extern void fn_824E9568(float, float, float, float, float, void *, unsigned char, int);
extern void fn_824E9998(float, float, float, float, float, void *, unsigned char, int);
extern void fn_824E9DD8(float, float, float, float, float, void *, unsigned char, int);
extern void fn_824EA2B0(float, float, float, float, float, void *, unsigned char, int);
extern void fn_824EC320(float, float, float, float, float, float, float, float, float, void *, unsigned char,
                        int, int);
extern void fn_824EC8C0(float, float, float, float, float, float, float, float, float, void *, unsigned char,
                        int, int);
extern void fn_824ED4A8(float, float, float, float, float, float, float, float, float, void *, __vector4,
                        __vector4, float, int);
extern void fn_824ED9E8(float, float, float, float, float, float, float, float, float, void *, __vector4,
                        __vector4, float, int, int);
extern void fn_824EA798(float, float, float, float, float, void *, float, int, int, int);
extern void fn_824EB598(float, float, float, float, float, void *, float, int, int);
extern void fn_824EE018(float, float, float, float, float, float, float, float, void *, unsigned char, int);
extern void fn_824EE510(float, float, float, float, float, float, float, float, void *, unsigned char, int);
extern void fn_824EEA20(float, float, float, float, float, float, float, float, void *, float, int, int);
extern void fn_824EF088(float, float, float, float, float, float, float, float, void *, float, int);
extern void fn_824EAEA0(float, float, float, float, float, void *, float, int, int, int);
extern void fn_824ECE78(float, float, float, float, float, float, float, float, float, void *, __vector4,
                        __vector4, float, int, int);
extern void fn_824EBB80(float, float, float, float, float, void *, float, int, int, int);
extern void fn_824EC288(float, float, float, float, float, Owner_824EC288 *, float, int, int, int);

void fn_824F0550(DrawOwner *owner, int player)
{
    DrawState *state;
    DrawQueue *queue;
    unsigned int index;
    DrawCommand *command;

    if (owner == 0) {
        return;
    }
    state = owner->drawState;
    if (state == 0) {
        return;
    }
    queue = &state->queue;
    if (queue->auxiliary[1].drawnForPlayer[player] != 0) {
        return;
    }
    index = 0;
    if (queue->auxiliary[1].count > 0) {
        do {
            command = &queue->auxiliary[1].commands[index];
            if (command->player == -1 || command->player == player) {
                switch (command->kind) {
                case 1:
                    fn_824E8440(command->x, command->y, command->z, command->width, command->owner,
                                command->mode);
                    break;
                case 2:
                    fn_824E8730(command->x, command->y, command->z, command->width, command->owner,
                                command->mode);
                    break;
                case 3:
                    fn_824E8A30(command->x, command->y, command->z, command->width, command->owner,
                                command->mode);
                    break;
                case 4:
                    fn_824E8D48(command->x, command->y, command->z, command->width, command->owner,
                                command->mode);
                    break;
                case 6:
                    fn_824E9078(command->x, command->y, command->z, command->width, command->owner,
                                command->mode, 0, player);
                    break;
                case 5:
                    fn_824E94F0(command->x, command->y, command->z, command->width,
                                (Owner_824E94F0 *)(command->owner), command->mode, 0, player);
                    break;
                case 7:
                    fn_824E9568(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->mode, player);
                    break;
                case 8:
                    fn_824E9998(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->mode, player);
                    break;
                case 9:
                    fn_824E9DD8(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->mode, player);
                    break;
                case 10:
                    fn_824EA2B0(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->mode, player);
                    break;
                case 11:
                    fn_824EC320(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->arg9,
                                command->owner, command->mode, 0, player);
                    break;
                case 12:
                    fn_824EC8C0(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->arg9,
                                command->owner, command->mode, 0, player);
                    break;
                case 13:
                    fn_824ED4A8(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->arg9,
                                command->owner, command->direction, command->color, command->scale, player);
                    break;
                case 14:
                    fn_824ED9E8(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->arg9,
                                command->owner, command->direction, command->color, command->scale, 0,
                                player);
                    break;
                case 15:
                    fn_824EA798(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->scale, command->extra.enabled != 0, 0, player);
                    break;
                case 16:
                    fn_824EB598(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->scale, command->extra.enabled != 0, player);
                    break;
                case 17:
                    fn_824EE018(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->owner,
                                command->mode, player);
                    break;
                case 18:
                    fn_824EE510(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->owner,
                                command->mode, player);
                    break;
                case 19:
                    fn_824EEA20(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->owner,
                                command->scale, 0, player);
                    break;
                case 20:
                    fn_824EF088(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->owner,
                                command->scale, player);
                    break;
                case 21:
                    fn_824EAEA0(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->scale, command->extra.enabled != 0, 0, player);
                    break;
                case 22:
                    fn_824EB598(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->scale, command->extra.enabled != 0, player);
                    break;
                case 23:
                    fn_824ECE78(command->x, command->y, command->z, command->width, command->height,
                                command->extra.value, command->arg7, command->arg8, command->arg9,
                                command->owner, command->direction, command->color, command->scale, 0,
                                player);
                    break;
                case 25:
                    fn_824EBB80(command->x, command->y, command->z, command->width, command->height,
                                command->owner, command->scale, command->extra.enabled != 0, 0, player);
                    break;
                case 24:
                    fn_824EC288(command->x, command->y, command->z, command->width, command->height,
                                (Owner_824EC288 *)(command->owner), command->scale,
                                command->extra.enabled != 0, 0, player);
                    break;
                default:
                    return;
                }
            }
            ++index;
        } while (index < queue->auxiliary[1].count);
    }
    queue->auxiliary[1].drawn = 1;
    queue->auxiliary[1].drawnForPlayer[player] = 1;
}
