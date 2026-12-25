typedef struct Block_822AEB40 {
    unsigned char data[1000];
} Block_822AEB40;

typedef struct Obj_822AEB40 {
    unsigned char pad0[0x128];
    Block_822AEB40 blocks[35];
    int a[35];
    int b[35];
    int c[35];
    int d[35];
    int e[35];
    int f[35];
    int g[35];
    int map[35];
} Obj_822AEB40;

void fn_822AEB40(Obj_822AEB40 *self, int idx, Block_822AEB40 *dest, int **o1, int **o2, int **o3, int *o4,
                 int *o5, int *o6)
{
    int k = self->map[idx] == -1 ? idx : self->map[idx];
    Block_822AEB40 tmp = self->blocks[k];

    *dest = tmp;
    *o1 = &self->a[k];
    *o2 = &self->b[k];
    *o3 = &self->c[k];
    *o4 = (self->d[k] != 0 && self->e[k] == 0) ? 0 : 1;
    *o5 = self->f[k];
    *o6 = self->g[k];
}
