typedef struct Slot_8251D5C8 {
    int index;
    void *user;
    int state; /* 0x08 */
    char pad0c[0x24];
} Slot_8251D5C8;

typedef struct ProfileManager_8251D5C8 {
    void *state;
    char pad04[0x24];
    Slot_8251D5C8 slots[4]; /* 0x028 */
    void *pending;          /* 0x0e8 */
    Slot_8251D5C8 *active;  /* 0x0ec */
    void *reserved;
    Slot_8251D5C8 *next; /* 0x0f4 */
    char padf8[0x28];
    void (*onChange)(void *); /* 0x120 */
} ProfileManager_8251D5C8;

typedef struct Event_8251D5C8 {
    int type;
    int size;
    void *previous;
    void *current;
} Event_8251D5C8;

extern ProfileManager_8251D5C8 lbl_832960A0;
extern void fn_8251CC50(int, int);
extern void fn_8251D060(void);
extern void fn_8251D0F0(void);
extern void fn_8251D400(unsigned int *);
extern void fn_825269D0(int, int);
extern void fn_8256A938(void);
extern void fn_82596630(void *);

typedef struct Tls_8251D5C8 {
    void *pool;
} Tls_8251D5C8;

extern Tls_8251D5C8 *fn_82599308(void);
extern unsigned int fn_8259A230(unsigned int);
extern unsigned int fn_82A1BB18(void);
extern void *XMemSet(void *, int, unsigned int);
extern void fn_8257CB40(void *, Event_8251D5C8 *, int);

static __forceinline void *ActiveUser(ProfileManager_8251D5C8 *manager)
{
    return manager->active != 0 ? manager->active->user : 0;
}

static __forceinline int SameUser(void *left, void *right)
{
    if (right == left) {
        return 1;
    }
    return 0;
}

void fn_8251D5C8(void)
{
    ProfileManager_8251D5C8 *manager = &lbl_832960A0;
    int changed;
    int i;

    if (manager->next != 0) {
        void *previous = ActiveUser(manager);
        void *user = ActiveUser(manager);
        if (user != 0) {
            if (manager->onChange != 0) {
                manager->onChange(user);
            }
            fn_82596630(user);
        }
        manager->active = manager->next;
        manager->next = 0;
        fn_8251D060();
        if (previous != 0) {
            Event_8251D5C8 event;
            XMemSet(&event.previous, 0, 8);
            event.type = 0x54;
            event.size = 0x10;
            event.current = ActiveUser(manager);
            event.previous = previous;
            fn_8257CB40((char *)previous + 0x78, &event, 1);
        }
    }
    changed = 0;
    for (i = 3; i >= 0; --i) {
        Slot_8251D5C8 *slot = &manager->slots[i];
        if (slot->state != 0) {
            void *user = slot->user;
            int wasActive;
            int j;
            if (!changed) {
                changed = 1;
            }
            wasActive = SameUser(ActiveUser(manager), user);
            fn_8251D400((unsigned int *)slot);
            if (wasActive) {
                manager->active = 0;
                for (j = 3; j >= 0; --j) {
                    Slot_8251D5C8 *other = &manager->slots[j];
                    if (other->user != 0 && (void *)other->index != user) {
                        manager->active = other;
                        break;
                    }
                }
                fn_8251D060();
            }
            fn_8251CC50(1, 0);
        }
    }
    if (manager->state == 0 && ActiveUser(manager) != 0) {
        return;
    }
    if (ActiveUser(manager) != 0) {
        while (fn_82599308()->pool != 0) {
            unsigned int id = fn_82A1BB18();
            unsigned int thread = fn_8259A230(id);
            fn_825269D0(thread + 0x23, 0);
        }
        fn_8256A938();
    }
    fn_8251D0F0();
}
