typedef struct PortalIterator_83069310 {
    int state[4];
} PortalIterator_83069310;

extern void fn_83060380(PortalIterator_83069310 *it, void *source);
extern void fn_83060CB0(PortalIterator_83069310 *it);
extern unsigned char fn_830603C0(PortalIterator_83069310 *it);
extern void *fn_830603D0(PortalIterator_83069310 *it);
extern void fn_83060CD0(PortalIterator_83069310 *it);
extern unsigned int fn_8305D7C0(void *portal);
extern unsigned char fn_8305DC18(void *portal);
extern void *fn_83065E50(void);
extern void fn_8305E0F8(void *portal, void *owner);
extern void fn_8305EC98(void *portal, void *sourcePortal);
extern void fn_8305D7B8(void *portal, unsigned int type);
extern unsigned char fn_8305E6F8(void *portal, float tolerance);
extern void fn_8305E768(void *portal, float tolerance);
extern void fn_83067658(void *log, const char *category, const char *message);
extern int fn_830604F0(void *owner);

int fn_83069310(void *source, void *owner, float tolerance, void *log)
{
    PortalIterator_83069310 it;

    fn_83060380(&it, source);
    fn_83060CB0(&it);
    while (!fn_830603C0(&it)) {
        void *sourcePortal = fn_830603D0(&it);
        fn_83060CD0(&it);
        if (fn_8305D7C0(sourcePortal) == 0) {
            if (log != 0) {
                fn_83067658(log, "Warning",
                            "Portal/Antiportal rejected due to invalid type specification.\n");
            }
        } else if (fn_8305DC18(sourcePortal)) {
            void *portal = fn_83065E50();
            fn_8305E0F8(portal, owner);
            fn_8305EC98(portal, sourcePortal);
            fn_8305D7B8(portal, fn_8305D7C0(sourcePortal));
            if (!fn_8305E6F8(portal, tolerance)) {
                if (log != 0) {
                    fn_83067658(log, "Warning",
                                "Non-coplanar portal rejected during portal validation.\n");
                }
                fn_8305E768(portal, tolerance);
            }
        } else {
            if (log != 0) {
                fn_83067658(log, "Warning", "Non-convex portal rejected during portal validation.\n");
            }
        }
    }
    return fn_830604F0(owner) > 0;
}
