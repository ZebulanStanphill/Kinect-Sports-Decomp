typedef struct Obj_82358FD8 {
    char pad[0x98];
    unsigned int first;
    unsigned int second;
} Obj_82358FD8;

extern int fn_82528BF8(unsigned int handle, int a, int b, int c, int d, int e);
extern void fn_82528EE0(int a, int b, const char *format, ...);
extern char lbl_820E975C[];

int fn_82358FD8(Obj_82358FD8 *self, int a, int b, int c)
{
    int r = 0;

    if (self->first != 0)
        r = fn_82528BF8(self->first, c, a, b, 0, 1);
    if (r == 0 && self->second != 0)
        r = fn_82528BF8(self->second, c, a, b, 0, 1);
    if (r == 0)
        fn_82528EE0(a, b, lbl_820E975C);
    return r;
}
