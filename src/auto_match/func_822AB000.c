typedef struct Target_822AB000 Target_822AB000;
struct Target_822AB000 {
    char pad[0x1d0];
    int flag;
};
typedef struct {
    char pad[0x14];
    Target_822AB000 *t;
} Elem_822AB000;
typedef struct Node_822AB000 Node_822AB000;
struct Node_822AB000 {
    Node_822AB000 *next;
    int pad[3];
    Elem_822AB000 *e;
};
typedef struct {
    int pad;
    Node_822AB000 *head;
} Group_822AB000;
typedef struct {
    Group_822AB000 **begin;
    Group_822AB000 **end;
    int pad8, padc;
    unsigned int sel;
} Owner_822AB000;

extern void fn_82381BC0(Node_822AB000 **);

void fn_822AB000(Owner_822AB000 *o, unsigned int sel)
{
    Owner_822AB000 *self = o;
    unsigned int i;
    self->sel = sel;
    for (i = 0; i < (unsigned int)(self->end - self->begin); i++) {
        Node_822AB000 *head = self->begin[i]->head;
        Node_822AB000 *it = head->next;
        if (i == sel) {
            while (it != head) {
                it->e->t->flag = 0;
                fn_82381BC0(&it);
            }
        } else {
            while (it != head) {
                it->e->t->flag = 1;
                fn_82381BC0(&it);
            }
        }
    }
}
