typedef struct Obj_82463EC8 {
    int pad0;
    int state;
    unsigned int target;
    int pad0c[4];
    unsigned int linked;
    unsigned int a;
    unsigned int b;
} Obj_82463EC8;

extern void fn_824645B8(Obj_82463EC8 *self);
extern void fn_82464660(Obj_82463EC8 *self);
extern void fn_8252ACC0(unsigned int h, unsigned int target);
extern void fn_8252AE68(unsigned int h, int flag);

void fn_82463EC8(Obj_82463EC8 *self, int state)
{
    if (self->state == 7 && state != 11 && self->linked != 0) {
        fn_8252AE68(self->a, 1);
    }
    if (state == 2 || state == 3) {
        fn_8252AE68(self->a, 1);
        fn_8252AE68(self->b, 1);
    } else {
        switch (state) {
        case 5:
            fn_8252ACC0(self->b, self->target);
            if (self->linked == 0) {
                fn_8252ACC0(self->a, self->target);
            }
            break;
        case 6:
            if (self->linked != 0) {
                fn_8252ACC0(self->a, self->target);
            }
            break;
        case 10:
            fn_824645B8(self);
            break;
        case 12:
            fn_82464660(self);
            break;
        }
    }
    self->state = state;
}
