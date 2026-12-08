#include "xdk/vectorintrinsics.h"

typedef struct Manager_825467B8 {
    char pad00[0x10];
    unsigned __int64 dirty;
    char pad18[0x291c];
    unsigned int flags;
} Manager_825467B8;

typedef struct RenderGlobals_825467B8 {
    char pad00[0x184];
    char context[0x1a4];
    int active;
} RenderGlobals_825467B8;

typedef struct Surfaces_825467B8 {
    void *primary;
    char pad04[0x14];
    void *secondary;
    char pad1C[0xe8];
    int state;
    char pad108[0x14];
    int skip;
    char pad120[0x20];
    int frames;
    int references;
} Surfaces_825467B8;

typedef struct Output_825467B8 {
    char pad00[0x18];
    void *device;
} Output_825467B8;

extern Manager_825467B8 *lbl_8320A898;
extern RenderGlobals_825467B8 lbl_83296890;
extern Surfaces_825467B8 lbl_8326B370;
extern Output_825467B8 lbl_8326F738;
extern const __vector4 lbl_8217D960;
extern const float lbl_821CA45C[];
extern void fn_82639EA8(Manager_825467B8 *, void *);
extern void fn_82647C20(Manager_825467B8 *, int);
extern void fn_8263E9F0(Manager_825467B8 *, int, int, int, int, void *, int, int,
                        int, const __vector4 *, float, int, int);
extern void fn_82631C78(Manager_825467B8 *, int, int, int);
extern void fn_82A1E7D8(void *);
extern void fn_82547650(void);
extern void fn_82631920(Manager_825467B8 *, int);
extern void fn_82648160(Manager_825467B8 *, void *, int);
extern void fn_82545810(void **);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

void fn_825467B8(void)
{
    Manager_825467B8 *manager;
    void *surface;

    fn_82639EA8(lbl_8320A898, lbl_83296890.context);
    lbl_83296890.active = 0;
    fn_82647C20(lbl_8320A898, 0);
    if (lbl_8326B370.skip == 0) {
        __vector4 color = lbl_8217D960;
        fn_8263E9F0(lbl_8320A898, 0x100, 0, 0, 0, lbl_8326B370.primary,
                    0, 0, 0, &color, lbl_821CA45C[1], 0, 0);
    }

    manager = lbl_8320A898;
    lbl_8326B370.state = 0;
    manager->flags = (manager->flags & ~0x70u) | 0x30;
    SetDirty(&manager->dirty, 0x800);
    SetDirty(&manager->dirty, 0x20000);
    fn_82631C78(lbl_8320A898, 0, 0, 0);
    fn_82A1E7D8(lbl_8326F738.device);
    fn_82547650();
    fn_82631920(lbl_8320A898, 0);
    surface = lbl_8326B370.secondary;
    if (surface == 0 || lbl_8326B370.frames <= 0) {
        surface = lbl_8326B370.primary;
    }
    fn_82648160(lbl_8320A898, surface, 0);
    if (lbl_8326B370.secondary != 0) {
        if (lbl_8326B370.references <= 0) {
            fn_82545810(&lbl_8326B370.secondary);
        }
        --lbl_8326B370.references;
        --lbl_8326B370.frames;
    }
}
