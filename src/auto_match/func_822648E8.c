#include "xdk/vectorintrinsics.h"

extern char *fn_8225F670(void);
extern int fn_8225FDE0(int, int);
extern unsigned char fn_82E1CAD0(int);
extern void fn_82E1CB88(const char *, int);
extern void fn_8225FCE8(const char *, __vector4);
extern void fn_82E1CB08(const char *, int, int);
extern void fn_82E1CCA8(void);
extern int lbl_83276584;

void fn_822648E8(int round, int playerId, __vector4 playerPos, __vector4 oppPos, int c, int knockDownsInMatch,
                 int knockDownsInRound, int playerStunned, int opponentStunned, int lastPunchType,
                 int unused9, int lastPunchStrength, int lastPunchArea, int consecutiveHits)
{
    int counter = lbl_83276584;
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x12, c) == 0 && fn_82E1CAD0(0x12) != 0) {
            fn_82E1CB88("MatchCounter", counter);
            fn_82E1CB88("Round", round);
            fn_82E1CB88("PlayerId", playerId);
            fn_82E1CB88("KnockDownsInMatch", knockDownsInMatch);
            fn_82E1CB88("KnockDownsInRound", knockDownsInRound);
            fn_8225FCE8("PlayerPosition", playerPos);
            fn_8225FCE8("OpponentPosition", oppPos);
            fn_82E1CB88("PlayerStunned", playerStunned);
            fn_82E1CB88("OpponentStunned", opponentStunned);
            fn_82E1CB08("LastPunchType", lastPunchType, 0);
            fn_82E1CB88("LastPunchStrength", lastPunchStrength);
            fn_82E1CB88("LastPunchArea", lastPunchArea);
            fn_82E1CB88("ConsecutiveHits", consecutiveHits);
            fn_82E1CCA8();
        }
    }
}
