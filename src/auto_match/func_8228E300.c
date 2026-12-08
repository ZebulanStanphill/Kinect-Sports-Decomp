typedef struct Shared_8228E300 {
    void *ptr;
    void *count;
} Shared_8228E300;

typedef struct ListNode_8228E300 {
    struct ListNode_8228E300 *next;
} ListNode_8228E300;

typedef struct Manager_8228E300 {
    char pad0[8];
    ListNode_8228E300 *head; /* 0x8: list head node */
} Manager_8228E300;

typedef struct Item_8228E300 {
    int pad0;
    int state; /* 0x4 */
    void *target; /* 0x8 */
} Item_8228E300;

typedef struct Owner_8228E300 {
    char pad0[0x170];
    int *flagA; /* 0x170 */
    int *flagB; /* 0x174 */
    char pad178[4];
    void *task; /* 0x17c */
    char pad180[0xc];
    int prepared; /* 0x18c */
    char pad190[0xc];
    int busy; /* 0x19c */
} Owner_8228E300;

extern Manager_8228E300 *lbl_83297810;
extern Manager_8228E300 *fn_82511928(void);
extern void fn_8229E090(void *task, int a, int b);
extern void fn_82279D28(Owner_8228E300 *owner, int a, int b);
extern void fn_825138E0(Shared_8228E300 *out, Manager_8228E300 *manager, int a);
extern void fn_82522588(Shared_8228E300 *out, Shared_8228E300 *in);
extern void fn_82246748(void *object, int a);
extern void fn_822315A0(void *count);
extern Shared_8228E300 *fn_8228E578(Shared_8228E300 *out, ListNode_8228E300 **it);
extern void fn_828AE818(void *target, int a);
extern void fn_82248B90(ListNode_8228E300 **it);

static Manager_8228E300 *Manager(void)
{
    if (lbl_83297810 != 0)
        return lbl_83297810;
    return fn_82511928();
}

void fn_8228E300(int enable, Owner_8228E300 *owner)
{
    if (enable == 0) {
        if (owner->task != 0) {
            fn_8229E090(owner->task, 0, 1);
            owner->task = 0;
        }
        if (owner->busy == 0) {
            Shared_8228E300 first;

            if (owner->prepared == 0) {
                fn_82279D28(owner, 1, 1);
                owner->prepared = 1;
            }
            *owner->flagA = 0;
            *owner->flagB = 0;
            fn_825138E0(&first, Manager(), 1);
            if (first.ptr != 0) {
                Shared_8228E300 converted;

                fn_82522588(&converted, &first);
                fn_82246748(converted.ptr, 0);
                if (converted.count != 0)
                    fn_822315A0(converted.count);
            }
            {
            ListNode_8228E300 *it;
            for (it = Manager()->head->next; it != Manager()->head; fn_82248B90(&it)) {
                Shared_8228E300 item;
                unsigned char active;

                active = ((Item_8228E300 *)fn_8228E578(&item, &it)->ptr)->state != 1;
                if (item.count != 0)
                    fn_822315A0(item.count);
                if (active) {
                    Shared_8228E300 again;

                    fn_828AE818(((Item_8228E300 *)fn_8228E578(&again, &it)->ptr)->target, 0);
                    if (again.count != 0)
                        fn_822315A0(again.count);
                }
            }
            }
            if (first.count != 0)
                fn_822315A0(first.count);
        }
    }
    owner->task = 0;
}
