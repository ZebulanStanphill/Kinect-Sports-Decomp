extern const double lbl_8202DD38;
extern const double lbl_8202DD30;
extern const double lbl_8202DD28;
extern const double lbl_8202DD20;
extern const double lbl_8202DD18;
extern const double lbl_8202DCF0;
extern const double lbl_8202DAC0;
extern const double lbl_8202DAB8;

typedef struct Graph_82906490 {
    char pad0[0x6c];
    unsigned int flags;
    char pad70[8];
    int root;
} Graph_82906490;

typedef struct Builder_82906490 {
    char pad0[8];
    Graph_82906490 *graph;
    char padC[0x14];
    int oneConst;
} Builder_82906490;

extern int fn_82964628(Graph_82906490 *graph, int root, int a, int b, double value);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *ptr, unsigned int flags);
extern int fn_82904370(Builder_82906490 *self, unsigned int nodeOp, unsigned int code, int *dst, int *src1,
                       int *src2, int flags);

int fn_82906490(Builder_82906490 *self, unsigned int nodeOp, int *srcX, int *srcY, int *dst,
                unsigned int count)
{
    int *mem = 0;
    int hr;

    if ((self->graph->flags & 0x200000) != 0) {
        if (srcY != 0) {
            hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20600000, dst, srcX, srcY, 0);
            if (hr < 0)
                goto cleanup;
        } else {
            hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10c00000, dst, srcX, 0, 0);
            if (hr < 0)
                goto cleanup;
        }
    } else {
        int c0 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD38);
        int c1 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD30);
        int c2 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD28);
        int c3 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD20);
        int c4 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD18);
        int c5 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DCF0);
        int c6 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DAC0);
        int c7 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DAB8);
        int *arr[48];
        unsigned int i;
        unsigned int j;

        mem = (int *)fn_8265C940(count * 0xc0, 0x24810000);
        if (mem == 0) {
            hr = 0x8007000e;
            goto cleanup;
        }

        for (i = 0; i < 48; i++) {
            arr[i] = mem + count * i;
        }
        for (i = 0; i < 39; i++) {
            int *p = arr[i];
            for (j = 0; j < count; j++) {
                *p++ = -1;
            }
        }
        for (j = 0; j < count; j++) {
            arr[39][j] = c0;
            arr[40][j] = c1;
            arr[41][j] = c2;
            arr[42][j] = c3;
            arr[43][j] = c4;
            arr[44][j] = c5;
            arr[45][j] = c6;
            arr[46][j] = c7;
            arr[47][j] = self->oneConst;
        }

        if (srcY == 0) {
            srcY = arr[47];
        }

        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[0], srcX, 0, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20100000, arr[1], srcX, arr[0], 4);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[2], srcY, 0, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20100000, arr[3], srcY, arr[2], 4);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20000000, arr[4], arr[1], arr[3], 4);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20100000, arr[5], arr[1], arr[3], 4);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10300000, arr[6], arr[5], 0, 4);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[7], arr[4], arr[6], 0x14);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[8], arr[7], arr[7], 0x14);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[9], arr[8], arr[39], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[10], arr[9], arr[40], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[11], arr[8], arr[10], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[12], arr[11], arr[41], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[13], arr[8], arr[12], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[14], arr[13], arr[42], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[15], arr[8], arr[14], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[16], arr[15], arr[43], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[17], arr[7], arr[16], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20200000, arr[18], arr[3], arr[1], 0x17);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[19], arr[17], arr[44], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[20], arr[19], arr[45], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[21], arr[20], arr[18], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[22], arr[21], arr[17], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20200000, arr[26], srcY, arr[2], 0x17);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[27], arr[26], arr[46], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[28], arr[22], arr[27], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20000000, arr[29], srcX, srcY, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20100000, arr[30], srcX, srcY, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[31], arr[29], 0, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20200000, arr[32], arr[29], arr[31], 0x17);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[33], arr[30], 0, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20300000, arr[34], arr[30], arr[33], 0x17);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[35], arr[32], arr[34], 0x17);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[36], arr[28], arr[28], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[37], arr[36], 0, 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[38], arr[35], arr[37], 0);
        if (hr < 0)
            goto cleanup;
        hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, dst, arr[28], arr[38], 0);
        if (hr < 0)
            goto cleanup;
    }
    hr = 0;

cleanup:
    fn_8265C990(mem, 0x24810000);
    return hr;
}
