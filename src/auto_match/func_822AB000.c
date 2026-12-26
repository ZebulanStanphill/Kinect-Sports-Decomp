typedef struct Target_822AB000 Target_822AB000;

struct Target_822AB000 {
    char pad[0x1d0];
    int flag;
};

typedef struct Elem_822AB000 {
    char pad[0x14];
    Target_822AB000 *target;
} Elem_822AB000;

typedef struct Node_822AB000 Node_822AB000;

struct Node_822AB000 {
    Node_822AB000 *next;
    int pad[3];
    Elem_822AB000 *elem;
};

typedef struct Group_822AB000 {
    int pad;
    Node_822AB000 *head;
} Group_822AB000;

typedef struct Owner_822AB000 {
    Group_822AB000 **begin;
    Group_822AB000 **end;
    int pad8;
    int padc;
    unsigned int sel;
} Owner_822AB000;

extern void fn_82381BC0(Node_822AB000 **it);

void fn_822AB000(Owner_822AB000 *o, unsigned int sel)
{
    Owner_822AB000 *self = o;
    unsigned int i;
    Node_822AB000 *it;

    self->sel = sel;
    for (i = 0; i < (unsigned int)(self->end - self->begin); i++) {
        Group_822AB000 *group = self->begin[i];

        if (i == sel) {
            Node_822AB000 *head = group->head;

            for (it = head->next; it != head; fn_82381BC0(&it)) {
                it->elem->target->flag = 0;
            }
        } else {
            Node_822AB000 *head = group->head;

            for (it = head->next; it != head; fn_82381BC0(&it)) {
                it->elem->target->flag = 1;
            }
        }
    }
}
