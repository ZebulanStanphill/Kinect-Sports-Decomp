#include "xdk/vectorintrinsics.h"

extern unsigned char *fn_8225F670(void);
extern int fn_8225FCE8(const char *, __vector4);
extern int fn_8225FDE0(int, int);
extern unsigned char fn_82E1CAD0(int);
extern int fn_82E1CB88(const char *, unsigned int);
extern int fn_82E1CCA8(void);
extern int fn_82E1CB08(const char *, int, int);
extern int fn_82E1CC60(const char *, float);

void fn_822606B0(unsigned match, unsigned shot, unsigned team, unsigned player, int event,
                 unsigned leftHanded, unsigned backHand, int shotType, __vector4 hit, float strength,
                 __vector4 start)
{
    unsigned char *enabled = fn_8225F670();
    if (*enabled && fn_8225FDE0(0x20, event) == 0 && fn_82E1CAD0(0x20)) {
        fn_82E1CB88("MatchCounter", match);
        fn_82E1CB88("ShotCounter", shot);
        fn_82E1CB88("TeamId", team);
        fn_82E1CB88("PlayerId", player);
        fn_8225FCE8("NetHitPosition", hit);
        fn_82E1CB88("LeftHanded", leftHanded);
        fn_82E1CB88("BackHand", backHand);
        fn_82E1CB08("ShotType", shotType, 0);
        fn_82E1CC60("ShotStrength", strength);
        fn_8225FCE8("BallStartPosition", start);
        fn_82E1CCA8();
    }
}
