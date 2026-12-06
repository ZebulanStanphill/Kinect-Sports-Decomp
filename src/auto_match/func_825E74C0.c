/* Uploads the skinning matrices (at most four) registered for a mesh and the per-slot flags that
   say which slots are in use and which have a non-negative weight. */
typedef struct Matrix_825E74C0 {
    float m[3][4];
} Matrix_825E74C0;

typedef struct SlotFlags_825E74C0 {
    int used;
    int positive;
} SlotFlags_825E74C0;

typedef struct Node_825E74C0 {
    struct Node_825E74C0 *next;         /* 0x00 */
    struct Node_825E74C0 *prev;         /* 0x04 */
    unsigned int key;                   /* 0x08 */
    const Matrix_825E74C0 *matrices[6]; /* 0x0c */
    unsigned int count;                 /* 0x24 */
} Node_825E74C0;

typedef struct Table_825E74C0 {
    char pad0[0x4];
    Node_825E74C0 *head; /* 0x04 */
} Table_825E74C0;

typedef struct Device_825E74C0 {
    void *context; /* 0x0000 */
    char pad4[0xa228];
    SlotFlags_825E74C0 slots[6]; /* 0xa22c */
} Device_825E74C0;

extern Node_825E74C0 **fn_8256BD38(Node_825E74C0 **out, Table_825E74C0 *table, unsigned int *key);
extern void fn_82543C70(Device_825E74C0 *device, unsigned int start, const float *data, unsigned int count);
extern int fn_825207D0(const void *a, const void *b, unsigned int n);
extern void fn_826312F0(void *context, unsigned int start, const void *data, int count);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void XMemCpy(void *dst, const void *src, unsigned int n);

void fn_825E74C0(Table_825E74C0 *table, Device_825E74C0 *device, unsigned int key)
{
    Node_825E74C0 *found;
    Node_825E74C0 *node;
    SlotFlags_825E74C0 slots[6];
    Matrix_825E74C0 matrices[6];
    unsigned int count = 0;
    unsigned int i;

    fn_8256BD38(&found, table, &key);
    node = found;
    if (node != table->head) {
        for (; count < node->count; count++) {
            if (count >= 4) {
                break;
            }
            memcpy(&matrices[count], node->matrices[count], sizeof(Matrix_825E74C0));
        }
        fn_82543C70(device, 0x53, matrices[0].m[0], count * 3);
    }
    for (i = 0; i < 6; i++) {
        slots[i].used = i < count;
        slots[i].positive = matrices[i].m[2][3] >= 0.0f ? 1 : 0;
    }
    if (fn_825207D0(device->slots, slots, sizeof(slots)) != 0) {
        XMemCpy(device->slots, slots, sizeof(slots));
        fn_826312F0(device->context, 0x73, slots, 12);
    }
}
