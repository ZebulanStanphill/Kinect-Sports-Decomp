typedef struct Object_82545950 {
    unsigned int flags;
} Object_82545950;

typedef struct Manager_82545950 {
    char pad0[0x2ed8];
    Object_82545950 *f2ed8;
    char pad2edc[0x3144 - 0x2edc];
    Object_82545950 *f3144;
    Object_82545950 *f3148;
    char pad314c[0x3158 - 0x314c];
    Object_82545950 *f3158;
    Object_82545950 *f315c[16];
    char pad319c[0x31b0 - 0x319c];
    Object_82545950 *f31b0[26];
    char pad3218[0x3244 - 0x3218];
    Object_82545950 *f3244;
    Object_82545950 *f3248;
} Manager_82545950;

extern Manager_82545950 *lbl_8320A898;
extern void fn_82631920(Manager_82545950 *mgr, int);
extern void fn_8262FEC8(Object_82545950 *obj);

void fn_82545950(Object_82545950 **handle)
{
    Object_82545950 *obj = *handle;
    Manager_82545950 *mgr = lbl_8320A898;
    int found = 0;
    int i;

    switch (obj->flags & 0xf) {
    case 1:
        for (i = 0; i < 16; i++) {
            if (mgr->f315c[i] == obj)
                found = 1;
        }
        break;
    case 3:
        for (i = 0; i < 26; i++) {
            if (mgr->f31b0[i] == obj)
                found = 1;
        }
        break;
    case 2:
        if (mgr->f3144 == obj)
            found = 1;
        break;
    case 4:
        if (mgr->f3148 == obj)
            found = 1;
        if (mgr->f3158 == obj)
            found = 1;
        break;
    case 5:
        found = mgr->f2ed8 == obj;
        break;
    case 6:
        found = mgr->f3248 == obj;
        break;
    case 7:
        found = mgr->f3244 == obj;
        break;
    case 8:
    case 9:
        found = 0;
        break;
    default:
        goto release;
    }
    if (found)
        fn_82631920(mgr, 0);
release:
    fn_8262FEC8(*handle);
    *handle = 0;
}
