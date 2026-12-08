#include "xdk/vectorintrinsics.h"

typedef struct Manager_82545F78 {
    char pad00[0x10];
    unsigned __int64 dirty;
    char pad18[0x291c];
    unsigned int flags;
    char pad2938[0x164];
    int current;
    int pad2AA0[4];
    int selected;
} Manager_82545F78;

typedef struct RenderGlobals_82545F78 {
    char pad00[0x184];
    char context[0x1a4];
    int active;
} RenderGlobals_82545F78;

typedef struct Surfaces_82545F78 {
    char primary[0x68];
    char secondary[0x390];
} Surfaces_82545F78;

typedef struct Options_82545F78 {
    char pad00[0xc];
    int texture;
    char pad10[0x10];
    int flags;
} Options_82545F78;

extern Manager_82545F78 *lbl_8320A898;
extern RenderGlobals_82545F78 lbl_83296890;
extern Surfaces_82545F78 lbl_8326AF58;
extern Options_82545F78 lbl_8326B370;
extern unsigned int lbl_8326AF54;
extern const __vector4 lbl_821CE890;
extern const float lbl_821CA45C[];
extern void fn_82639EA8(Manager_82545F78 *, void *);
extern void fn_8263E9F0(Manager_82545F78 *, int, int, int, int, void *, int, int,
                        int, const __vector4 *, float, int, int);
extern void fn_8263FB38(Manager_82545F78 *, int, int, void *, int, int, int, int, float, int, int);
extern void fn_82646390(Manager_82545F78 *, int, int, void *, const __vector4 *, float, int, int);
extern void fn_8263A1B8(Manager_82545F78 *, int, int);
extern void fn_8263A508(Manager_82545F78 *, int);
extern void fn_82645110(Manager_82545F78 *);
extern void fn_825306A0(int);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

void fn_82545F78(void)
{
    __vector4 color = lbl_821CE890;
    float weight;
    Manager_82545F78 *manager;

    fn_82639EA8(lbl_8320A898, lbl_83296890.context);
    lbl_83296890.active = 0;
    weight = lbl_821CA45C[1];
    if (lbl_8326AF54 > 1) {
        fn_8263E9F0(lbl_8320A898, 0x14, 0, 0, 0, lbl_8326AF58.secondary, 0, 0, 0, 0, weight, 0, 0);
        fn_82646390(lbl_8320A898, 0x300, 0, &lbl_8326AF58, &color, weight, 0, 0);
        manager = lbl_8320A898;
        manager->flags = (manager->flags & ~0x70u) | 0x30;
        SetDirty(&manager->dirty, 0x800);
        SetDirty(&manager->dirty, 0x20000);
        fn_8263A1B8(lbl_8320A898, 0, lbl_8326B370.texture);
        fn_8263A508(lbl_8320A898, lbl_8326B370.flags);
        manager = lbl_8320A898;
        manager->selected = manager->current;
        fn_82645110(manager);
    } else {
        fn_8263FB38(lbl_8320A898, 0x14, 0, lbl_8326AF58.secondary, 0, 0, 0, 0, weight, 0, 0);
        fn_8263FB38(lbl_8320A898, 0, 0, &lbl_8326AF58, 0, 0, 0, 0, weight, 0, 0);
    }
    fn_825306A0(1);
}
