typedef struct Band_82C2EB58 {
    int edges[29]; /* 0x0 */
} Band_82C2EB58;

typedef struct Context_82C2EB58 {
    char pad0[0xf4];
    int bandCount; /* 0xf4 */
    char padf8[0x154 - 0xf8];
    int *edgeCounts;            /* 0x154 */
    Band_82C2EB58 *bands;       /* 0x158 */
    unsigned char ***mapTables; /* 0x15c */
} Context_82C2EB58;

extern void *memset(void *dst, int value, unsigned int size);

void fn_82C2EB58(Context_82C2EB58 *self)
{
    int i;
    int j;
    int k;
    if (self->mapTables != 0) {
        for (i = 0; i < self->bandCount; i++) {
            for (j = 0; j < self->bandCount; j++) {
                memset(self->mapTables[i][j], 0, 0x1c);
            }
        }
        for (i = 0; i < self->bandCount; i++) {
            Band_82C2EB58 *band = &self->bands[i];
            for (k = 0; k < self->edgeCounts[i]; k++) {
                int center = (band->edges[k + 1] + band->edges[k] - 1) * (1 << i) / 2;
                for (j = 0; j < self->bandCount; j++) {
                    int *edge = &self->bands[j].edges[1];
                    int index = 0;
                    while (*edge * (1 << j) < center) {
                        edge++;
                        index++;
                    }
                    self->mapTables[i][j][k] = (unsigned char)index;
                }
            }
        }
    }
}
