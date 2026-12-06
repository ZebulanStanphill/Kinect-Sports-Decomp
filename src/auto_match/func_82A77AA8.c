typedef struct Listener_82A77AA8 Listener_82A77AA8;

typedef struct ListenerVtbl_82A77AA8 {
    void (*notify)(Listener_82A77AA8 *self);
} ListenerVtbl_82A77AA8;

struct Listener_82A77AA8 {
    ListenerVtbl_82A77AA8 *vtbl;
};

typedef struct Obj_82A77AA8 {
    char pad0[0x74];
    int f74; /* 0x74 */
    char pad78[0x4];
    int f7c; /* 0x7c */
    char pad80[0x88];
    Listener_82A77AA8 *listener; /* 0x108 */
} Obj_82A77AA8;

extern void fn_82A77548(Obj_82A77AA8 *self);

void fn_82A77AA8(Obj_82A77AA8 *self)
{
    self->f7c = 0;
    fn_82A77548(self);
    self->f74 = 0;
    if (self->listener != 0) {
        self->listener->vtbl->notify(self->listener);
    }
}
