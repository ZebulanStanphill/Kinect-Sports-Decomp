typedef struct Info_8296EB38 {
    int f0;
    unsigned int flags; /* 0x4 */
} Info_8296EB38;

typedef struct Node_8296EB38 {
    int f0;
    unsigned int info; /* 0x04 */
    char pad8[0x28];
    int rank; /* 0x30 */
} Node_8296EB38;

typedef struct Shader_8296EB38 {
    char pad0[0x8];
    unsigned int count; /* 0x08 */
    char padc[0x4];
    Info_8296EB38 **infos; /* 0x10 */
    Node_8296EB38 **nodes; /* 0x14 */
    char pad18[0x5c];
    unsigned int unused; /* 0x74 */
    char pad78[0x64];
    int keepAll; /* 0xdc */
} Shader_8296EB38;

typedef int (*Compare_8296EB38)(int a, int b, Shader_8296EB38 *shader);

extern void fn_8296CF68(Shader_8296EB38 *shader);
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);
extern void fn_82965280(Compare_8296EB38 compare, unsigned int *items, unsigned int count,
                        Shader_8296EB38 *shader);
extern int fn_82964CB0(int a, int b, Shader_8296EB38 *shader);
extern int fn_82964D38(int a, int b, Shader_8296EB38 *shader);
extern void fn_8296D7F0(Shader_8296EB38 *shader);
extern void fn_829698F8(Shader_8296EB38 *shader, unsigned int keep, unsigned int drop);

int fn_8296EB38(Shader_8296EB38 *shader)
{
    unsigned int *items;
    unsigned int count;
    unsigned int i;
    unsigned int flags;
    unsigned int prev;
    Node_8296EB38 *node;
    int changed;
    int modified;

    modified = 0;
    fn_8296CF68(shader);
    items = fn_8265C940(shader->count * 4, 0x24810000);
    if (items == 0)
        return 0x8007000e;
    count = 0;
    changed = 0;
    for (i = 0; i < shader->count; i++) {
        node = shader->nodes[i];
        node->rank = i;
        flags = shader->infos[node->info]->flags;
        if ((flags & 0x100) && !(flags & 0x400) && !(flags & 0x800) && !(flags & 0x40))
            items[count++] = i;
    }
    fn_82965280(fn_82964CB0, items, count, shader);
    for (i = 1; i < count; i++) {
        if (fn_82964CB0(shader->nodes[items[i - 1]]->rank, items[i], shader) == 0) {
            shader->nodes[items[i]]->info = shader->unused;
            changed = 1;
            shader->nodes[items[i]]->rank = shader->nodes[items[i - 1]]->rank;
        }
    }
    if (changed) {
        fn_8296D7F0(shader);
        modified = 1;
    }
    count = 0;
    changed = 0;
    for (i = 0; i < shader->count; i++) {
        node = shader->nodes[i];
        node->rank = i;
        if (shader->unused != node->info &&
            ((shader->infos[node->info]->flags & 0x40) || shader->keepAll != 0))
            items[count++] = i;
    }
    fn_82965280(fn_82964D38, items, count, shader);
    prev = 0;
    if (count != 0)
        prev = items[0];
    for (i = 1; i < count; i++) {
        if (fn_82964D38(prev, items[i], shader) == 0) {
            fn_829698F8(shader, prev, items[i]);
            changed = 1;
            shader->nodes[items[i]]->info = shader->unused;
        } else {
            prev = items[i];
        }
    }
    if (changed) {
        fn_8296D7F0(shader);
        modified = 1;
    }
    fn_8265C990(items, 0x24810000);
    return modified == 0;
}
