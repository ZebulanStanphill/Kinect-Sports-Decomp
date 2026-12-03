#include "xdk/vectorintrinsics.h"

extern char *fn_8225F670(void);
extern int fn_8225FDE0(int, int);
extern unsigned char fn_82E1CAD0(int);
extern void fn_82E1CB88(const char *, int);
extern void fn_8225FCE8(const char *, __vector4);
extern void fn_82E1CCA8(void);

void fn_82264048(int matchCounter, unsigned char force, int teamId, int playerId, int targetPlayerId,
                 __vector4 playerPos, __vector4 targetPlayerPos, __vector4 ballPos, __vector4 ballVelocity)
{
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x56, force) == 0 && fn_82E1CAD0(0x56) != 0) {
            fn_82E1CB88("MatchCounter", matchCounter);
            fn_82E1CB88("TeamId", teamId);
            fn_82E1CB88("PlayerId", playerId);
            fn_8225FCE8("PlayerPosition", playerPos);
            fn_82E1CB88("TargetPlayerId", targetPlayerId);
            fn_8225FCE8("TargetPlayerPosition", targetPlayerPos);
            fn_8225FCE8("BallPosition", ballPos);
            fn_8225FCE8("BallVelocity", ballVelocity);
            fn_82E1CCA8();
        }
    }
}
