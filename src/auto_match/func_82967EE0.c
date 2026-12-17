typedef struct Kind_82967EE0 {
    int x0;
    unsigned int flags; /* 0x04 */
} Kind_82967EE0;

typedef struct Node_82967EE0 {
    int x0;
    int kind; /* 0x04 */
    int link; /* 0x08 */
    char pad0c[0x14];
    double weight; /* 0x20 */
    char pad28[0x20];
    int rec; /* 0x48 */
} Node_82967EE0;

typedef struct Rec_82967EE0 {
    unsigned int hdr; /* 0x00 */
    unsigned int x4;
    unsigned int *vals; /* 0x08 */
    unsigned int count; /* 0x0c */
    unsigned int *ids;  /* 0x10 */
} Rec_82967EE0;

typedef struct Graph_82967EE0 {
    char pad[0x10];
    Kind_82967EE0 **kinds; /* 0x10 */
    Node_82967EE0 **nodes; /* 0x14 */
    Rec_82967EE0 **recs;   /* 0x18 */
} Graph_82967EE0;

unsigned int fn_82967EE0(Graph_82967EE0 *graph, unsigned int id, double *scale, double *sum)
{
    Node_82967EE0 *node = graph->nodes[id];

    if (node->rec != -1 && node->link == -1) {
        Rec_82967EE0 *rec = graph->recs[node->rec];
        unsigned int type = rec->hdr & 0xfff00000;

        if (type == 0x10100000) {
            unsigned int i;
            for (i = 0; i < rec->count; i++) {
                if (rec->ids[i] == id)
                    break;
            }
            if (scale != 0)
                *scale = -*scale;
            return rec->vals[i];
        }
        if (type == 0x20500000 || type == 0x20400000) {
            unsigned int i;
            unsigned int j;
            for (i = 0; i < rec->count; i++) {
                if (rec->ids[i] == id)
                    break;
            }
            for (j = 0; j < 2; j++) {
                unsigned int value = rec->vals[rec->count * j + i];
                Node_82967EE0 *other = graph->nodes[rec->vals[(1 - j) * rec->count + i]];
                if ((graph->kinds[other->kind]->flags & 0x100) != 0 && other->link == -1) {
                    if (scale != 0) {
                        if (type == 0x20500000)
                            *scale = other->weight * *scale;
                        else
                            *sum = other->weight * *scale + *sum;
                    }
                    return value;
                }
            }
            if (type == 0x20400000 && rec->vals[i] == rec->vals[rec->count + i]) {
                if (scale != 0)
                    *scale = *scale * 2.0;
                return rec->vals[i];
            }
        }
    }
    return 0xffffffff;
}
