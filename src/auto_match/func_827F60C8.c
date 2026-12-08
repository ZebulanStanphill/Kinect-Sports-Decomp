typedef struct Item_827F60C8 {
    char data[0x10];
} Item_827F60C8;

typedef struct Contact_827F60C8 {
    int unk0;
    unsigned int index; /* 0x4 */
    int unk8;
} Contact_827F60C8;

typedef struct Shape_827F60C8 {
    char pad0[0x20];
    Item_827F60C8 *items; /* 0x20 */
} Shape_827F60C8;

struct Handler_827F60C8;
typedef struct HandlerVt_827F60C8 {
    void *unk0;
    void (*handle)(struct Handler_827F60C8 *self, Shape_827F60C8 **shape, Contact_827F60C8 *contact,
                   Item_827F60C8 *item);
} HandlerVt_827F60C8;
typedef struct Handler_827F60C8 {
    HandlerVt_827F60C8 *vt;
} Handler_827F60C8;

typedef struct Obj_827F60C8 {
    char pad0[0x20];
    Handler_827F60C8 *handler; /* 0x20 */
    char state[0xa4];          /* 0x24 */
    char unkc8[0x5c];          /* 0xc8 */
    Shape_827F60C8 *shape;     /* 0x124 */
} Obj_827F60C8;

void fn_827F9C90(void *state);
void fn_827FF330(void *state);
void fn_827FECF0(Shape_827F60C8 **shape, void *arg);
void fn_827FEAF8(Shape_827F60C8 **shape, Contact_827F60C8 *contacts, int *count);

void fn_827F60C8(Obj_827F60C8 *self)
{
    fn_827F9C90(self->state);
    fn_827FF330(self->state);
    if (self->shape != 0) {
        Shape_827F60C8 **shape = &self->shape;
        Contact_827F60C8 contacts[50];
        int count;
        int i;
        fn_827FECF0(shape, self->unkc8);
        count = 50;
        fn_827FEAF8(shape, contacts, &count);
        for (i = count - 1; i >= 0; i--) {
            Contact_827F60C8 *c = &contacts[i];
            self->handler->vt->handle(self->handler, shape, c, &(*shape)->items[c->index]);
        }
    }
}
