#include "xdk/vectorintrinsics.h"

extern char *fn_8225F670(void);
extern int fn_8225FDE0(int, int);
extern unsigned char fn_82E1CAD0(int);
extern void fn_82E1CB88(const char *, int);
extern void fn_82E1CB40(const char *, int);
extern void fn_82E1CC60(const char *, float);
extern void fn_8225FCE8(const char *, __vector4);
extern void fn_82E1CCA8(void);

void fn_82261940(int sessionId, int splitScreen, int playerIndex, float secondsMoved, __vector4 playerPos)
{
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x3c, 1) == 0 && fn_82E1CAD0(0x3c) != 0) {
            fn_82E1CB88("SessionId", sessionId);
            fn_82E1CB40("SplitScreen", splitScreen);
            fn_82E1CB88("PlayerIndex", playerIndex);
            fn_82E1CC60("SecondsMovedBeforeGoCommand", secondsMoved);
            fn_8225FCE8("PlayerPosition", playerPos);
            fn_82E1CCA8();
        }
    }
}
