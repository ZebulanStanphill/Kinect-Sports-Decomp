extern const double lbl_8202DD10;
extern const double lbl_8202DD08;
extern const double lbl_8202DD00;
extern const double lbl_8202DCF8;
extern const double lbl_8202DCF0;
extern const double lbl_820288D0;
extern const double lbl_8202DAC0;

typedef struct Graph_82905E08 {
  char pad0[0x6c];
  unsigned int flags;
  char pad70[8];
  int root;
} Graph_82905E08;

typedef struct Builder_82905E08 {
  char pad0[8];
  Graph_82905E08 *graph;
  char padC[0x14];
  int oneConst;
} Builder_82905E08;

extern int fn_82964628(Graph_82905E08 *graph, int root, int a, int b,
                       double value);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *ptr, unsigned int flags);
extern int fn_82904370(Builder_82905E08 *self, unsigned int nodeOp,
                       unsigned int code, int *dst, int *src1, int *src2,
                       int flags);

int fn_82905E08(Builder_82905E08 *self, unsigned int nodeOp, int *src,
                int *dstAsin, int *dstAcos, unsigned int count) {
  int *mem = 0;
  int hr;

  if ((self->graph->flags & 0x200000) != 0) {
    if (dstAsin != 0) {
      hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10a00000, dstAsin,
                       src, 0, 0);
      if (hr < 0)
        goto cleanup;
    }
    if (dstAcos != 0) {
      hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10b00000, dstAcos,
                       src, 0, 4);
      if (hr < 0)
        goto cleanup;
    }
    hr = 0;
    goto cleanup;
  } else {
    int c0 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD10);
    int c1 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD08);
    int c2 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DD00);
    int c3 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DCF8);
    int c4 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DCF0);
    int c5 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_820288D0);
    int c6 = fn_82964628(self->graph, self->graph->root, 0, 0, lbl_8202DAC0);
    int *arr[28];
    unsigned int i;
    unsigned int j;

    mem = (int *)fn_8265C940(count * 0x70, 0x24810000);
    if (mem == 0) {
      hr = 0x8007000e;
      goto cleanup;
    }

    for (i = 0; i < 28; i++) {
      arr[i] = mem + count * i;
    }
    for (i = 0; i < 20; i++) {
      int *p = arr[i];
      for (j = 0; j < count; j++) {
        *p++ = -1;
      }
    }
    for (j = 0; j < count; j++) {
      arr[20][j] = self->oneConst;
      arr[21][j] = c0;
      arr[22][j] = c1;
      arr[23][j] = c2;
      arr[24][j] = c3;
      arr[25][j] = c4;
      arr[26][j] = c5;
      arr[27][j] = c6;
    }

    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[0], src,
                     0, 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20100000, arr[1], src,
                     arr[0], 4);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[2],
                     arr[1], 0, 8);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[3],
                     arr[2], arr[20], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10700000, arr[4],
                     arr[3], 0, 4);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10300000, arr[5],
                     arr[4], 0, 4);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[6],
                     arr[21], arr[1], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[7],
                     arr[6], arr[22], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[8],
                     arr[7], arr[1], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[9],
                     arr[8], arr[23], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[10],
                     arr[9], arr[1], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[11],
                     arr[10], arr[24], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[12],
                     arr[11], arr[5], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[13],
                     arr[12], arr[25], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[14],
                     arr[13], arr[26], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20200000, arr[15], src,
                     arr[0], 0x17);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20500000, arr[16],
                     arr[14], arr[15], 0);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[17],
                     arr[12], arr[16], 4);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10100000, arr[18],
                     arr[17], 0, 8);
    if (hr < 0)
      goto cleanup;
    hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x20400000, arr[19],
                     arr[18], arr[27], 0);
    if (hr < 0)
      goto cleanup;
    if (dstAsin != 0) {
      hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10000000, dstAsin,
                       arr[19], 0, 0);
      if (hr < 0)
        goto cleanup;
    }
    if (dstAcos != 0) {
      hr = fn_82904370(self, nodeOp, (count & 0xfffff) | 0x10000000, dstAcos,
                       arr[17], 0, 4);
      if (hr < 0)
        goto cleanup;
    }
  }
  hr = 0;

cleanup:
  fn_8265C990(mem, 0x24810000);
  return hr;
}
