typedef struct { char pad[0x18c]; int value; } Target_82452C58;
typedef struct { char pad[0x1a0]; Target_82452C58 *target; } Info_82452C58;
typedef struct {
    char pad0[0x14];
    int state;
    char pad18[0x40 - 0x18];
    void **owner;
    void *view;
} Obj_82452C58;

extern Info_82452C58 *fn_8242C1B8(void *p);
extern void fn_82441EF0(void *view, void *owner, float dt);

void fn_82452C58(Obj_82452C58 *self, float dt)
{
    void *view = self->view;

    switch (self->state) {
    case 9:
    case 15:
        fn_8242C1B8(*self->owner)->target->value = 0;
    case 10:
    case 12:
    case 13:
    case 14:
        fn_82441EF0(view, *self->owner, dt);
        break;
    }
}
