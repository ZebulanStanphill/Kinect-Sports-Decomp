/* Destructor body: release the owned list, then two buffers, then restore
   the base vtable. */
typedef struct Obj_825C68F0 {
    void (**vt)(struct Obj_825C68F0 *self, int flags);
} Obj_825C68F0;

typedef struct Node_825C68F0 {
    Obj_825C68F0 *obj;
    struct Node_825C68F0 *next;
} Node_825C68F0;

typedef struct Owner_825C68F0 {
    void *vt;
    int f4;
    Node_825C68F0 *list;
    int fc;
    void *buf10;
    void *buf14;
} Owner_825C68F0;

extern void fn_82522ED8(void *p);
extern void fn_8251FA58(void *p);
extern char lbl_821C9134[];
extern char lbl_821C1424[];

void fn_825C68F0(Owner_825C68F0 *self)
{
    Node_825C68F0 *node;
    Node_825C68F0 *dead;

    self->vt = lbl_821C9134;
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
    if (self->buf10 != 0) {
        fn_8251FA58(self->buf10);
        self->buf10 = 0;
    }
    if (self->buf14 != 0) {
        fn_8251FA58(self->buf14);
        self->buf14 = 0;
    }
    self->vt = lbl_821C1424;
}
