typedef struct Object_82BC36D0 {
    void *vtable;
    char pad[0xc];
    int enabled;
    int active;
    char fields[0x94];
    int pending;
    int read;
    int write;
} Object_82BC36D0;

extern Object_82BC36D0 *fn_82BC33B0(Object_82BC36D0 *self, unsigned int opcode, void *context);
extern char lbl_820E3DF8[];

Object_82BC36D0 *fn_82BC36D0(Object_82BC36D0 *self, unsigned int opcode, void *context)
{
    fn_82BC33B0(self, opcode, context);
    self->pending = 0;
    self->active = 1;
    self->vtable = lbl_820E3DF8;
    self->read = 0;
    self->write = 0;
    self->enabled = 1;
    return self;
}
