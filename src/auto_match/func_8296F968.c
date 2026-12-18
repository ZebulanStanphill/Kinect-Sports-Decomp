typedef struct Instr_8296F968 {
    unsigned int op;
    unsigned int numValues;
    char pad8[4];
    unsigned int numOutputs;
    unsigned int *outputs;
} Instr_8296F968;

typedef struct Node_8296F968 {
    char pad0[4];
    unsigned int owner;
    int parent;
    char padc[0x14 - 0xc];
    unsigned int format;
    int swizzle;
    char pad1c[0x30 - 0x1c];
    unsigned int root;
    char pad34[0x40 - 0x34];
    unsigned int hash;
    char pad44[4];
    unsigned int instr;
    char pad4c[0x54 - 0x4c];
    unsigned int firstUse;
} Node_8296F968;

typedef struct Owner_8296F968 {
    char pad0[4];
    unsigned int flags;
} Owner_8296F968;

typedef struct Graph_8296F968 {
    char pad0[8];
    unsigned int numNodes;
    char padc[4];
    Owner_8296F968 **owners;
    Node_8296F968 **nodes;
    Instr_8296F968 **instrs;
} Graph_8296F968;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);
extern int fn_82963400(Instr_8296F968 *instr);
extern void fn_82965240(void);
extern void fn_82965280(void (*compare)(void), unsigned int *list, unsigned int count, Graph_8296F968 *graph);
extern unsigned int fn_82965528(Graph_8296F968 *graph, Instr_8296F968 *instr, unsigned int value,
                                unsigned int output, int layout);
extern void fn_8296CF68(Graph_8296F968 *graph);
extern void fn_8296D7F0(Graph_8296F968 *graph);

int fn_8296F968(Graph_8296F968 *graph)
{
    /* The original is a member function; this local copy is numbered like its this pointer. */
    Graph_8296F968 *self = graph;
    int hr;
    unsigned int *list;
    unsigned int pass;

    list = (unsigned int *)fn_8265C940(self->numNodes * sizeof(unsigned int), 0x24810000);
    if (list == 0) {
        hr = 0x8007000e;
        goto done;
    }
    for (pass = 0;; pass++) {
        int merged = 0;
        unsigned int count = 0;
        unsigned int i;
        unsigned int j;

        fn_8296CF68(self);
        for (i = 0; i < self->numNodes; i++) {
            self->nodes[i]->root = i;
        }
        for (i = 0; i < self->numNodes; i++) {
            Node_8296F968 *node = self->nodes[i];
            unsigned int flags;
            Instr_8296F968 *instr;
            unsigned int op;
            unsigned int hash;

            if (node->parent != -1 || node->instr == -1) {
                continue;
            }
            flags = self->owners[node->owner]->flags;
            if (!(flags & 2) || (flags & 0x20)) {
                continue;
            }
            instr = self->instrs[node->instr];
            op = instr->op;
            if ((op & 0xf0000000) < 0x10000000 || (op & 0xf0000000) > 0x40000000) {
                continue;
            }
            switch (op & 0xfff00000) {
            case 0x10f00000:
            case 0x11100000:
            case 0x11200000:
            case 0x11300000:
            case 0x11400000:
            case 0x11500000:
            case 0x20700000:
            case 0x20800000:
            case 0x20900000:
                break;
            default: {
                unsigned int output;
                unsigned int numValues;
                unsigned int v;
                int layout;

                for (output = 0; output < instr->numOutputs; output++) {
                    if (i == instr->outputs[output]) {
                        break;
                    }
                }
                numValues = instr->numValues / (op & 0xfffff);
                layout = fn_82963400(instr);
                hash = op & 0xfff00000;
                for (v = 0; v < numValues; v++) {
                    hash = fn_82965528(self, instr, v, output, layout) + hash * 0x83f;
                }
                node->hash = hash;
                list[count++] = i;
                break;
            }
            }
        }
        fn_82965280(fn_82965240, list, count, self);
        for (i = 0; i < count; i++) {
            Node_8296F968 *a = self->nodes[list[i]];
            Instr_8296F968 *instrA = self->instrs[a->instr];

            if (a->root != list[i]) {
                continue;
            }
            for (j = i + 1; j < count; j++) {
                Node_8296F968 *b = self->nodes[list[j]];
                unsigned int numValues;
                int layout;
                unsigned int side;

                if (a->hash != b->hash) {
                    break;
                }
                if (b->root != list[j] || a->instr == b->instr || a->owner != b->owner ||
                    a->format != b->format || a->swizzle != b->swizzle ||
                    ((self->instrs[b->instr]->op ^ instrA->op) & 0xfff00000) != 0) {
                    continue;
                }
                numValues = instrA->numValues / (instrA->op & 0xfffff);
                layout = fn_82963400(instrA);
                for (side = 0; side < 2; side++) {
                    unsigned int keep = side ? b->instr : a->instr;
                    unsigned int drop = side ? a->instr : b->instr;
                    Instr_8296F968 *dropInstr = self->instrs[drop];
                    Instr_8296F968 *keepInstr = self->instrs[keep];
                    unsigned int numDrop = dropInstr->numOutputs;
                    unsigned int k;
                    unsigned int m;
                    unsigned int v;

                    for (k = 0; k < dropInstr->numOutputs; k++) {
                        Node_8296F968 *output = self->nodes[dropInstr->outputs[k]];

                        if (output->firstUse <= keep) {
                            break;
                        }
                        for (m = 0; m < keepInstr->numOutputs; m++) {
                            for (v = 0; v < numValues; v++) {
                                if (fn_82965528(self, keepInstr, v, m, layout) !=
                                    fn_82965528(self, dropInstr, v, k, layout)) {
                                    break;
                                }
                            }
                            if (v == numValues) {
                                break;
                            }
                        }
                        if (m == keepInstr->numOutputs) {
                            break;
                        }
                    }
                    if (k >= numDrop) {
                        for (m = 0; m < dropInstr->numOutputs; m++) {
                            for (k = 0; k < keepInstr->numOutputs; k++) {
                                for (v = 0; v < numValues; v++) {
                                    if (fn_82965528(self, keepInstr, v, k, layout) !=
                                        fn_82965528(self, dropInstr, v, m, layout)) {
                                        break;
                                    }
                                }
                                if (v == numValues) {
                                    break;
                                }
                            }
                            self->nodes[dropInstr->outputs[m]]->root = keepInstr->outputs[k];
                        }
                        merged = 1;
                        dropInstr->op = 0;
                        break;
                    }
                }
            }
        }
        if (!merged) {
            break;
        }
        for (i = 0; i < self->numNodes; i++) {
            Node_8296F968 *node = self->nodes[i];
            while (node->root != self->nodes[node->root]->root) {
                node->root = self->nodes[node->root]->root;
            }
        }
        fn_8296D7F0(self);
    }
    hr = pass == 0;
done:
    fn_8265C990(list, 0x24810000);
    return hr;
}
