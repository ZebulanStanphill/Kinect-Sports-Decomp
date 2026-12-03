/* Destructor body: release the owned list, then two buffers, then restore
   the base vtable. */
typedef struct Obj_824F17A0 {
    void (**vt)(struct Obj_824F17A0 *self, int flags);
} Obj_824F17A0;

typedef struct Node_824F17A0 {
    Obj_824F17A0 *obj;
    struct Node_824F17A0 *next;
} Node_824F17A0;

typedef struct Owner_824F17A0 {
    void *vt;
    int f4;
    int f8;
    Node_824F17A0 *list;
    int f10;
    void *buf14;
    void *buf18;
} Owner_824F17A0;

extern void fn_82522ED8(void *p);
extern char lbl_821C1A4C[];
extern char lbl_821C1424[];

void fn_824F17A0(Owner_824F17A0 *self)
{
    Node_824F17A0 *node;
    Node_824F17A0 *dead;

    self->vt = lbl_821C1A4C;
    node = self->list;
    while (node != 0) {
        if (node->obj != 0) {
            node->obj->vt[3](node->obj, 1);
            node->obj = 0;
        }
        dead = node;
        node = node->next;
        fn_82522ED8(dead);
    }
    self->list = 0;
    if (self->buf14 != 0) {
        fn_82522ED8(self->buf14);
        self->buf14 = 0;
    }
    if (self->buf18 != 0) {
        fn_82522ED8(self->buf18);
        self->buf18 = 0;
    }
    self->vt = lbl_821C1424;
}
