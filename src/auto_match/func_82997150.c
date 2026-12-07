extern char lbl_82050B90[];
extern int fn_8294AC48(int obj, unsigned int *desc, void *table, unsigned char *buf, unsigned int *aux,
                       void *out, int *idx, int n, int flag);

typedef struct {
    unsigned int v[3];
} Vec3_82997150;

typedef struct {
    Vec3_82997150 head;
    unsigned int rest[37];
} Out_82997150;

int fn_82997150(int param_1)
{
    unsigned int aux;
    int idx[4];
    Out_82997150 out;
    unsigned char buf[64];
    int result;

    aux = 0;
    idx[0] = 0;
    idx[1] = 1;
    idx[2] = 2;
    idx[3] = 3;
    if ((**(unsigned int **)(param_1 + 0x104) & 0xfffff) != 3) {
        return 1;
    }
    result =
        fn_8294AC48(param_1, *(unsigned int **)(param_1 + 0x104), lbl_82050B90, buf, &aux, &out, idx, 3, 1);
    if (result == 0) {
        **(Vec3_82997150 **)(*(int *)(param_1 + 0x104) + 8) = out.head;
    }
    return result;
}
