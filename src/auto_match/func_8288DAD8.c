typedef struct Node_8288DAD8 {
    struct Node_8288DAD8 *next;
    int pad[3];
    void *item;
} Node_8288DAD8;

typedef struct Manager_8288DAD8 {
    char pad[0x230];
    Node_8288DAD8 *head;
} Manager_8288DAD8;

typedef struct State_8288DAD8 {
    int pad[4];
    Manager_8288DAD8 *manager;
} State_8288DAD8;

extern int fn_82A4AAA8(void *);
extern void *fn_8265C9E0(unsigned int);
extern void *fn_828C77A8(void *, State_8288DAD8 *, void *, void *, void *);
extern int fn_82897BD0(void *);
extern void fn_828BE158(Manager_8288DAD8 *, void *, int, int);
extern void fn_82381BC0(Node_8288DAD8 **);

void fn_8288DAD8(State_8288DAD8 *self, void *except, void *arg)
{
    Node_8288DAD8 *head = self->manager->head, *it = head->next;
    if (it != head)
        do {
            void *item = it->item;
            if (item != except && fn_82A4AAA8(item) != 2) {
                void *mem = fn_8265C9E0(0xa8);
                void *obj = mem ? fn_828C77A8(mem, self, item, except, arg) : 0;
                Manager_8288DAD8 *manager = self->manager;
                fn_828BE158(manager, obj, fn_82897BD0(item), 1);
            }
            fn_82381BC0(&it);
        } while (it != self->manager->head);
}
