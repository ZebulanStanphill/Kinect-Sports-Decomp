typedef struct SharedPtr_822AE7C8 {
    void *px;
    int *rep;
} SharedPtr_822AE7C8;

typedef struct Session_822AE7C8 {
    char pad00[0x38];
    int pending; /* 0x38 */
} Session_822AE7C8;

typedef struct Settings_822AE7C8 {
    char pad0[4];
    unsigned char online; /* 0x04 */
} Settings_822AE7C8;

typedef struct Entry_822AE7C8 {
    char data[0x24];
} Entry_822AE7C8;

typedef struct Chooser_822AE7C8 {
    char pad0[0x14];
    Entry_822AE7C8 *lists[4][2]; /* 0x14: per type, [0] with a variant, [1] without */
    char pad34[0xF0];
    int playerId; /* 0x124 */
} Chooser_822AE7C8;

extern Settings_822AE7C8 *lbl_832975B0;
extern void *lbl_83297810;
extern unsigned int lbl_83265A28;

extern Settings_822AE7C8 *fn_82250A18(void);
extern void *fn_82511928(void);
extern void fn_825138E0(SharedPtr_822AE7C8 *out, void *manager, int id);
extern void fn_82522588(SharedPtr_822AE7C8 *out, SharedPtr_822AE7C8 *in);
extern int fn_822477C0(int pending, int playerId, int *variant, unsigned int *type);
extern void fn_822315A0(int *rep);
extern unsigned int fn_8251FBA8(Entry_822AE7C8 *list);

static __forceinline float Random01(void)
{
    union {
        unsigned int u;
        float f;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - 1.0f;
}

Entry_822AE7C8 *fn_822AE7C8(Chooser_822AE7C8 *self, unsigned int type, int variant)
{
    int syncedVariant = 0;
    unsigned int syncedType = 1;
    int synced = -1;
    Entry_822AE7C8 *list;
    int count;
    int pick;

    if ((lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->online) {
        SharedPtr_822AE7C8 profile;
        SharedPtr_822AE7C8 session;

        fn_825138E0(&profile, lbl_83297810 != 0 ? lbl_83297810 : fn_82511928(), 1);
        fn_82522588(&session, &profile);
        if (((Session_822AE7C8 *)session.px)->pending != 0) {
            synced = fn_822477C0(((Session_822AE7C8 *)session.px)->pending, self->playerId, &syncedVariant,
                                 &syncedType);
            if (synced >= 0) {
                variant = syncedVariant;
                type = syncedType;
            }
        }
        if (session.rep != 0) {
            fn_822315A0(session.rep);
        }
        if (profile.rep != 0) {
            fn_822315A0(profile.rep);
        }
    }
    if (variant != 0) {
        switch (type) {
        case 3:
            list = self->lists[3][0];
            break;
        case 2:
            list = self->lists[2][0];
            break;
        case 1:
            list = self->lists[1][0];
            break;
        case 0:
            list = self->lists[0][0];
            break;
        default:
            list = 0;
            break;
        }
    } else {
        switch (type) {
        case 3:
            list = self->lists[3][1];
            break;
        case 2:
            list = self->lists[2][1];
            break;
        case 1:
            list = self->lists[1][1];
            break;
        case 0:
            list = self->lists[0][1];
            break;
        default:
            list = 0;
            break;
        }
    }
    if (list != 0) {
        count = fn_8251FBA8(list) / sizeof(Entry_822AE7C8);
        pick = (int)(Random01() * (float)count);
        if ((lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->online && synced >= 0 && synced < count) {
            pick = synced;
        }
        return &list[pick];
    }
    return 0;
}
