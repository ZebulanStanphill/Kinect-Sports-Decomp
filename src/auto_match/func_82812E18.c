typedef struct Object_82812E18 Object_82812E18;

typedef struct Vtable_82812E18 {
    void (*destroy)(Object_82812E18 *, int);
} Vtable_82812E18;

struct Object_82812E18 {
    Vtable_82812E18 *vtable;
    char pad4[0x10];
    unsigned char alive;
    unsigned char active;
};

typedef struct Node_82812E18 {
    char pad0[8];
    char lists[3][0x40];
    struct Node_82812E18 *next;
} Node_82812E18;

typedef struct Lock_82812E18 {
    char lock[0x24];
    Node_82812E18 *head;
} Lock_82812E18;

typedef struct Holder_82812E18 {
    Lock_82812E18 *lock;
    Node_82812E18 **head;
} Holder_82812E18;

/* volatile: cross-thread state variable polled in spin loops in func_82812488.c */
extern volatile int lbl_8320A3F0;
extern long lbl_8320A3F4;
extern unsigned char lbl_8320A3F8;
extern Lock_82812E18 lbl_8320A3FC;
extern const unsigned char lbl_8320A428[8];
extern unsigned char fn_82812268(const void *);
extern int fn_82812848(void);
extern int fn_828128F8(void);
extern unsigned int fn_82A1E300(void);
extern void fn_828133A8(Lock_82812E18 *);
extern unsigned char fn_82813AE0(char *, Object_82812E18 **);
extern void fn_82813ED8(char *);
extern void fn_828135A0(Holder_82812E18 *);
extern long _InterlockedCompareExchange(long volatile *, long, long);

void fn_82812E18(unsigned char force)
{
    Holder_82812E18 holder;
    Node_82812E18 *node;
    Object_82812E18 *third;
    Object_82812E18 *second;
    Object_82812E18 *first;
    char *a;
    char *b;
    char *c;

    if (fn_82812268(lbl_8320A428) && lbl_8320A3F0 == 2) {
        lbl_8320A3F0 = 3;
        while ((unsigned char)fn_82812848()) {
        }
        while (_InterlockedCompareExchange(&lbl_8320A3F4, 0, 1) != 1) {
            if (!(unsigned char)fn_828128F8()) {
                fn_82A1E300();
            }
        }
        lbl_8320A3F0 = 0;
        if (force || lbl_8320A3F8) {
            fn_828133A8(&lbl_8320A3FC);
            holder.lock = &lbl_8320A3FC;
            holder.head = &lbl_8320A3FC.head;
            for (node = *holder.head; node; node = node->next) {
                a = node->lists[0];
                while (fn_82813AE0(a, &first)) {
                    if (first->alive) {
                        first->vtable->destroy(first, 1);
                    }
                }
                b = node->lists[1];
                while (fn_82813AE0(b, &second)) {
                    if (second->alive) {
                        second->vtable->destroy(second, 1);
                    }
                }
                c = node->lists[2];
                while (fn_82813AE0(c, &third)) {
                    Object_82812E18 *object = third;
                    {
                        unsigned char *pActive = &object->active;
                        *pActive = 0;
                    }
                    if (object->alive) {
                        object->vtable->destroy(object, 1);
                    }
                }
                fn_82813ED8(a);
                fn_82813ED8(b);
                fn_82813ED8(c);
            }
            lbl_8320A3F8 = 0;
            fn_828135A0(&holder);
        }
    }
}
