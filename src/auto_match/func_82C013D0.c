extern void fn_82639F78(void *, int, int, int, int, int);
extern void fn_82631578(void *, int);
extern void fn_82631920(void *, int);
extern void fn_82631AF0(void *, int);
extern void fn_8263A120(void *, int);
extern void fn_8263CBB0(void *, unsigned int, int, unsigned __int64);
extern void fn_8262FEC8(void *);
extern void fn_82BFFC08(void *);

typedef struct Scene_82C013D0 {
    char pad000[0x38];
    void *device; /* 0x38 */
    char pad03c[0xe4];
    void *cells[3][3]; /* 0x120 */
    void *extra0;      /* 0x144 */
    void *extra1;      /* 0x148 */
} Scene_82C013D0;

void fn_82C013D0(Scene_82C013D0 *self)
{
    unsigned int row;
    unsigned int column;
    if (self->device) {
        fn_82639F78(self->device, 0, 0, 0, 0, 1);
        fn_82631578(self->device, 0);
        fn_82631920(self->device, 0);
        fn_82631AF0(self->device, 0);
        fn_8263A120(self->device, 0);
        for (column = 0; column < 3; column++) {
            fn_8263CBB0(self->device, column, 0, 0x8000000000000000ULL >> (column + 32));
        }
    }
    for (row = 0; row < 3; row++) {
        for (column = 0; column < 3; column++) {
            if (self->cells[row][column]) {
                fn_8262FEC8(self->cells[row][column]);
                self->cells[row][column] = 0;
            }
        }
    }
    if (self->extra0) {
        fn_8262FEC8(self->extra0);
        self->extra0 = 0;
    }
    if (self->extra1) {
        fn_8262FEC8(self->extra1);
        self->extra1 = 0;
    }
    fn_82BFFC08(self);
}
