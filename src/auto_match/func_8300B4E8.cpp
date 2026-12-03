struct Node_8300B4E8 {
    Node_8300B4E8 *next;
    int pad04;
    char data[1]; /* 0x08 */
};

struct List_8300B4E8 {
    Node_8300B4E8 *head;
};

struct Buffer_8300B4E8 {
    void *begin;
    void *end;
    void *capacity;
};

struct Owner_8300B4E8 {
    char pad00[0x8c];
    unsigned char active; /* 0x8c */
};

struct Obj_8300B4E8 {
    const void *vtable; /* 0x00 */
    char pad04[0x18];
    const void *vtable2; /* 0x1c */
    char pad20[0x28];
    Buffer_8300B4E8 buffer; /* 0x48 */
    char pad54[8];
    List_8300B4E8 list2; /* 0x5c */
    char pad60[0x1c];
    List_8300B4E8 list; /* 0x7c */
};

extern "C" {
extern char lbl_8217C1C0[];
extern char lbl_8217C078[];
extern char lbl_8217C940[];
extern void *lbl_831BC768;
extern Owner_8300B4E8 *lbl_832642F0;
extern Obj_8300B4E8 *lbl_832645A8;
extern int lbl_832645B0;
void fn_82FA5190(void *heap, void *memory);
void fn_82FF9AA8(void);
void fn_83007708(Obj_8300B4E8 *self);
void fn_8300A0C0(Obj_8300B4E8 *self);
void fn_8300C5C0(List_8300B4E8 *list);
void fn_830364E8(void *data);
}

namespace v2
{
extern "C" char lbl_8217C940[];
}

static __forceinline void Release_8300B4E8(Buffer_8300B4E8 *buffer)
{
    if (buffer->begin != 0) {
        buffer->end = buffer->begin;
        fn_82FA5190(lbl_831BC768, buffer->begin);
        buffer->begin = 0;
        buffer->end = 0;
        buffer->capacity = 0;
    }
}

extern "C" void fn_8300B4E8(Obj_8300B4E8 *self)
{
    Node_8300B4E8 *node;

    self->vtable = lbl_8217C1C0;
    self->vtable2 = lbl_8217C940;
    fn_8300A0C0(self);
    for (node = self->list.head; node != 0; node = node->next) {
        fn_830364E8(node->data);
    }
    fn_8300C5C0(&self->list);
    fn_8300C5C0(&self->list2);
    if (self == lbl_832645A8) {
        lbl_832645A8 = 0;
        lbl_832645B0 = 0;
        lbl_832642F0->active = 0;
        fn_82FF9AA8();
    }
    self->vtable = lbl_8217C078;
    self->vtable2 = v2::lbl_8217C940;
    Release_8300B4E8(&self->buffer);
    fn_83007708(self);
}
