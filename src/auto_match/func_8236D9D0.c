typedef struct Node_8236D9D0 {
    struct Node_8236D9D0 *next; /* 0x0 */
    int pad4[3];
    int key; /* 0x10 */
} Node_8236D9D0;

typedef struct Registry_8236D9D0 {
    char pad0[0x200];
    Node_8236D9D0 *head; /* 0x200 */
} Registry_8236D9D0;

typedef struct Checker_8236D9D0 Checker_8236D9D0;

typedef struct CheckerVtbl_8236D9D0 {
    void *slots[14];
    unsigned char (*isReady)(Checker_8236D9D0 *self, int key); /* 0x38 */
} CheckerVtbl_8236D9D0;

struct Checker_8236D9D0 {
    CheckerVtbl_8236D9D0 *vtbl;
};

typedef struct Target_8236D9D0 {
    char pad0[0x48];
    Checker_8236D9D0 checker; /* 0x48 */
    char pad4C[0x9c - 0x4c];
    char state[4]; /* 0x9c */
} Target_8236D9D0;

typedef struct Watcher_8236D9D0 Watcher_8236D9D0;

typedef struct WatcherVtbl_8236D9D0 {
    void *slots[2];
    Target_8236D9D0 *(*getTarget)(Watcher_8236D9D0 *self); /* 0x8 */
} WatcherVtbl_8236D9D0;

struct Watcher_8236D9D0 {
    WatcherVtbl_8236D9D0 *vtbl;
    int pad4[3];
    Registry_8236D9D0 *registry; /* 0x10 */
    char pad14[0x80 - 0x14];
    void *enabled; /* 0x80 */
};

extern unsigned char fn_8288B760(void);
extern void fn_82381BC0(Node_8236D9D0 **it);
extern void fn_828AAF70(char *state, int value);

/* Once every registered key is ready on the target, switches the target's state on. */
void fn_8236D9D0(Watcher_8236D9D0 *self)
{
    Target_8236D9D0 *target;
    Node_8236D9D0 *head;
    Node_8236D9D0 *it;
    unsigned char ready;

    if (self->enabled == 0) {
        return;
    }
    if (!fn_8288B760()) {
        return;
    }
    target = self->vtbl->getTarget(self);
    ready = 1;
    head = self->registry->head;
    it = head->next;
    if (it != head) {
        do {
            ready = ready & target->checker.vtbl->isReady(&target->checker, it->key);
            fn_82381BC0(&it);
        } while (it != self->registry->head);
    }
    if (ready) {
        fn_828AAF70(target->state, 1);
    }
}
