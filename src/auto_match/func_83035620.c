typedef struct Owner_83035620 Owner_83035620;

typedef struct Buffer_83035620 {
    void *data;   /* 0x00 */
    int size;     /* 0x04 */
    int capacity; /* 0x08 */
} Buffer_83035620;

typedef struct Ref_83035620 {
    int count;              /* 0x00 */
    void *target;           /* 0x04 */
    Buffer_83035620 buffer; /* 0x08 */
} Ref_83035620;

typedef struct Link_83035620 {
    int id;
    Ref_83035620 ref; /* 0x04 */
} Link_83035620;

struct Owner_83035620 {
    void *vt; /* 0x00 */
    int pad04[3];
    Link_83035620 *begin; /* 0x10 */
    Link_83035620 *end;   /* 0x14 */
    Link_83035620 *last;  /* 0x18 */
    int registered;       /* 0x1c */
    int pad20;
    void *group; /* 0x24 */
};

extern void fn_82FA5190(void *heap, void *block);
extern void fn_83001F78(void *target, Owner_83035620 *owner);
extern void fn_83008310(Owner_83035620 *self);
extern void fn_83017470(void *manager, Owner_83035620 *owner, void *group);
extern void fn_830184C0(void *manager, Owner_83035620 *owner);
extern char lbl_8217D1E0[];
extern void *lbl_831BC768;
extern void *lbl_832642FC;

static __forceinline void Buffer_clear_83035620(Buffer_83035620 *buffer)
{
    if (buffer->data != 0) {
        fn_82FA5190(lbl_831BC768, buffer->data);
        buffer->data = 0;
    }
    buffer->size = 0;
    buffer->capacity = 0;
}

static __forceinline void Ref_reset_83035620(Ref_83035620 *ref, Owner_83035620 *owner)
{
    if (ref->target != 0) {
        fn_83001F78(ref->target, owner);
        ref->target = 0;
    }
    ref->target = 0;
    ref->count = 0;
    Buffer_clear_83035620(&ref->buffer);
}

void fn_83035620(Owner_83035620 *self)
{
    Link_83035620 *it;

    self->vt = lbl_8217D1E0;
    if (lbl_832642FC != 0) {
        self->registered = 0;
        fn_830184C0(lbl_832642FC, self);
        if (self->group != 0)
            fn_83017470(lbl_832642FC, self, self->group);
    }
    for (it = self->begin; it != self->end; it++)
        Ref_reset_83035620(&it->ref, self);
    if (self->begin != 0) {
        self->end = self->begin;
        fn_82FA5190(lbl_831BC768, self->begin);
        self->begin = 0;
        self->end = 0;
        self->last = 0;
    }
    fn_83008310(self);
}
