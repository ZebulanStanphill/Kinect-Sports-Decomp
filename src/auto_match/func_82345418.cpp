/* Javelin pickup: sets the "hold_javelin" pose on the holding hand, names the untracked hand,
   plays the left or right pickup animation, starts the in-air projectile state and, when there
   is a target, reports the hand position. */

#include <string.h>
#include "xdk/vectorintrinsics.h"

typedef struct String_82345418 {
    char data[0x1c];
} String_82345418;

typedef struct Hand_82345418 {
    char pad0[0x10];
    int *holder; /* 0x10 */
    int right;   /* 0x14 */
} Hand_82345418;

extern "C" void fn_8243D2D8(int obj, const char *name, int a, int b);
extern "C" void fn_8234C320(int a, void *slot);
extern "C" void *fn_82230110(String_82345418 *s, const char *text);
extern "C" void fn_82230300(String_82345418 *s, int a, int b);
extern "C" void *fn_82230360(int s, const char *text, unsigned int length);
extern "C" void fn_8234C258(int poses, int index, String_82345418 *name);
extern "C" void fn_825327A8(int obj, const char *state);
extern "C" __vector4 *fn_82F512E8(__vector4 *out, int skeleton, int joint, int space);
extern "C" float fn_82F52348(int skeleton, int joint);
extern "C" void fn_82260FA8(int sessionId, int playerId, int rightHandUsed, __vector4 handPos,
                            __vector4 playerPos);

#define W(p, o) (*(int *)((p) + (o)))

static __forceinline int IsLeft(int player)
{
    Hand_82345418 *hand = (Hand_82345418 *)W(player, 0x1a0);
    if (hand->holder != 0 && hand->right == 0) {
        return 1;
    }
    return 0;
}

static __forceinline void Assign(int s, const char *text)
{
    fn_82230360(s, text, strlen(text));
}

extern "C" void fn_82345418(int self)
{
    int player;
    int index;
    int slot;
    String_82345418 name;
    unsigned int target;
    int joint;
    __vector4 handPos;

    player = W(W(self, 0xc), 0);
    index = !IsLeft(player);
    slot = W(player, 0x118) + (index + 0xe) * 0x2c;
    if (W(slot, 0x18) != 1) {
        fn_8234C320(1, (void *)slot);
    }
    fn_82230110(&name, "hold_javelin");
    fn_8234C258(W(player, 0x118) + 0x150, index, &name);
    fn_82230300(&name, 1, 0);

    Assign(W(player, 0x118) + 0x34,
           IsLeft(player) ? "untracked_javelin_lefthand" : "untracked_javelin_righthand");
    fn_8243D2D8(W(W(W(player, 0x1a0), 0xc), 0x174) + 8,
                IsLeft(player) ? "sportsman_javelin_pickup_left" : "sportsman_javelin_pickup_right", 0, 0);
    fn_825327A8(W(W(W(W(player, 0x1a0), 0x10), 4), 0), "projectile_inair");

    target = (unsigned int)W(W(W(self, 0xc), 0), 0x24);
    if (target != 0) {
        __vector4 playerPos;
        __vector4 tmp;

        joint = IsLeft(player) ? 0x10 : 0xb;
        handPos = *fn_82F512E8(&tmp, W(target, 0x20), joint, 2);
        fn_82F52348(W(target, 0x20), joint);
        playerPos = *(__vector4 *)(player + 0x80);
        fn_82260FA8(W(W(W(W(W(player, 0x1a0), 0xc), 0x174), 0x5c), 0x1ec), W(player, 0x2c), !IsLeft(player),
                    handPos, playerPos);
    }
}
