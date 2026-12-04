typedef struct Header_826E00B8 {
    int refs;
    int f8;
    int capacity;
} Header_826E00B8;

typedef struct Obj_826E00B8 {
    void *vtbl;
    Header_826E00B8 header;
    char body[4];
} Obj_826E00B8;

extern void fn_82764078(void *body);
extern char lbl_8200CA08[];

Obj_826E00B8 *fn_826E00B8(Obj_826E00B8 *self)
{
    Header_826E00B8 *header = &self->header;
    header->refs = 1;
    header->f8 = 0;
    header->capacity = 0x40000;
    self->vtbl = lbl_8200CA08;
    fn_82764078(self->body);
    return self;
}
