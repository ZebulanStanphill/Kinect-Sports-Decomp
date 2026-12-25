struct SharedPtr_8226FF40 {
    int ptr;
    int *rep;
};

struct Owner_8226FF40 {
    char pad000[0x1a4];
    unsigned int mode; /* 0x1a4 */
};

struct ManagerBase_8226FF40 {
    int pad000;
    Owner_8226FF40 *owner; /* 0x04 */
    char pad008[0x104 - 0x08];
};

struct Manager_8226FF40 : ManagerBase_8226FF40, SharedPtr_8226FF40 {
    int hasTarget; /* 0x10c */
};

extern "C" {
Manager_8226FF40 *fn_82270B70(void);
unsigned char fn_8223AAC0(int *rep);
void fn_822315A0(int *rep);
int *fn_82279C58(SharedPtr_8226FF40 *out, int ptr);
void fn_8266F6A8(int obj, int flags);
void fn_82356F98(SharedPtr_8226FF40 *out);
void fn_823F2E20(SharedPtr_8226FF40 *dst, SharedPtr_8226FF40 *src);
extern unsigned int lbl_8326B370[];
}

extern "C" void fn_8226FF40(SharedPtr_8226FF40 *target)
{
    Manager_8226FF40 *mgr = fn_82270B70();
    SharedPtr_8226FF40 none;
    SharedPtr_8226FF40 tmp;

    if (mgr->owner != 0) {
        int px = target->ptr;
        if (px != 0) {
            int *rep = target->rep;
            int px2 = 0;
            int *rep2 = 0;
            int *old;

            if (rep != 0) {
                if (fn_8223AAC0(rep) != 0) {
                    rep2 = rep;
                    px2 = px;
                }
            }
            old = mgr->rep;
            mgr->rep = rep2;
            mgr->ptr = px2;
            if (old != 0) {
                fn_822315A0(old);
            }
            mgr->hasTarget = 1;
            fn_8266F6A8(*fn_82279C58(&tmp, target->ptr), 0x20);
            if (tmp.rep != 0) {
                fn_822315A0(tmp.rep);
            }
        } else {
            fn_82356F98(&none);
            fn_823F2E20(mgr, &none);
            if (none.rep != 0) {
                fn_822315A0(none.rep);
            }
            mgr->owner->mode = lbl_8326B370[9];
            mgr->hasTarget = 0;
        }
    }
    if (target->rep != 0) {
        fn_822315A0(target->rep);
    }
}
