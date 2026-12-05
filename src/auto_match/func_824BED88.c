long _InterlockedExchange(long volatile *target, long value);

typedef struct Manager_824BED88 {
    char pad0[0x50];
    int f50; // 0x50
    int f54; // 0x54
    int f58; // 0x58
} Manager_824BED88;

typedef struct Slot_824BED88 {
    long *state; // 0x0
    int *value;  // 0x4
} Slot_824BED88;

extern Manager_824BED88 *lbl_83276594;
extern void fn_8245D538(void);
extern void fn_8245DD40(Manager_824BED88 *mgr);
extern void fn_82522ED8(Slot_824BED88 *slot);

static __forceinline Manager_824BED88 *GetManager(void)
{
    if (lbl_83276594 == 0)
        fn_8245D538();
    return lbl_83276594;
}

void fn_824BED88(void *self, Slot_824BED88 *slot, int value)
{
    Manager_824BED88 *mgr;

    mgr = GetManager();
    {
        int *pF58 = &mgr->f58;
        *pF58 = 0;
    }
    if (mgr->f54 != 0 && mgr->f58 == 0 && mgr->f50 == 0)
        fn_8245DD40(mgr);
    *slot->value = value;
    _InterlockedExchange(slot->state, 1);
    fn_82522ED8(slot);
}
