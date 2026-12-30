typedef struct Queue_8258A8E8 {
    int unk0;
    int unk4;
    char **tail; /* 0x08: tail[-1] + 0x10 */
    int unkC;
    int unk10;
    long volatile ready; /* 0x14: volatile for _InterlockedExchange */
} Queue_8258A8E8;

typedef struct State_8258A8E8 {
    char pad0[0x14];
    unsigned int flags; /* 0x14 */
    char pad18[0xbab0 - 0x18];
    int active[2];              /* 0xbab0 */
    Queue_8258A8E8 *queue;      /* 0xbab8 */
    unsigned int vBABC[2];      /* 0xbabc */
    unsigned int pair[2][2];    /* 0xbac4 */
    unsigned int vBAD4[2];      /* 0xbad4 */
    unsigned int vBADC[2];      /* 0xbadc */
    unsigned int grid[3][2][4]; /* 0xbae4 */
    unsigned int vBB44[2];      /* 0xbb44 */
    unsigned int vBB4C[2];      /* 0xbb4c */
    unsigned int vBB54[2];      /* 0xbb54 */
    unsigned int vBB5C[2];      /* 0xbb5c */
    unsigned int vBB64;         /* 0xbb64 */
    unsigned int vBB68[2];      /* 0xbb68 */
    unsigned int vBB70[2];      /* 0xbb70 */
    unsigned int vBB78[2];      /* 0xbb78 */
    unsigned int vBB80;         /* 0xbb80 */
    unsigned int vBB84;         /* 0xbb84 */
    unsigned int vBB88;         /* 0xbb88 */
    unsigned int vBB8C[2];      /* 0xbb8c */
    unsigned int vBB94[2];      /* 0xbb94 */
    unsigned int vBB9C[2];      /* 0xbb9c */
    unsigned int vBBA4[2];      /* 0xbba4 */
    unsigned int vBBAC[2];      /* 0xbbac */
    unsigned int vBBB4[2];      /* 0xbbb4 */
} State_8258A8E8;

extern void __emit(unsigned int);
extern long _InterlockedExchange(long volatile *target, long value);
extern void fn_82536690(void *dst, unsigned int *value);
extern void fn_825E7E30(Queue_8258A8E8 *queue);

static __forceinline void Push_8258A8E8(State_8258A8E8 *self, unsigned int value)
{
    fn_82536690(self->queue->tail[-1] + 0x10, &value);
}

void fn_8258A8E8(State_8258A8E8 *self)
{
    unsigned char first = 1;
    int i, j, k;
    Queue_8258A8E8 *queue;

    for (i = 0; i < 2; i++) {
        if (self->active[i] != 0) {
            Push_8258A8E8(self, self->vBB94[i]);
            fn_825E7E30(self->queue);
            Push_8258A8E8(self, self->vBABC[i]);
            fn_825E7E30(self->queue);
            Push_8258A8E8(self, self->vBB8C[i]);
            for (j = 0; j < 3; j++) {
                for (k = 0; k < 4; k++) {
                    Push_8258A8E8(self, self->grid[j][i][k]);
                }
            }
            for (j = 0; j < 2; j++) {
                Push_8258A8E8(self, self->pair[j][i]);
            }
            if ((self->flags & 0x80000000u) != 0) {
                Push_8258A8E8(self, self->vBAD4[i]);
            }
            if (first) {
                Push_8258A8E8(self, self->vBB64);
                if ((self->flags & 0x02000000u) != 0) {
                    Push_8258A8E8(self, self->vBB80);
                    Push_8258A8E8(self, self->vBB84);
                }
                if ((self->flags & 0x01000000u) != 0) {
                    Push_8258A8E8(self, self->vBB88);
                }
                first = 0;
            }
            if ((self->flags & 0x08000000u) != 0) {
                Push_8258A8E8(self, self->vBB68[i]);
                Push_8258A8E8(self, self->vBB70[i]);
            }
            if ((self->flags & 0x04000000u) != 0) {
                Push_8258A8E8(self, self->vBB78[i]);
            }
            Push_8258A8E8(self, self->vBADC[i]);
            Push_8258A8E8(self, self->vBB44[i]);
            Push_8258A8E8(self, self->vBB54[i]);
            Push_8258A8E8(self, self->vBB4C[i]);
            Push_8258A8E8(self, self->vBB5C[i]);
            Push_8258A8E8(self, self->vBB9C[i]);
            Push_8258A8E8(self, self->vBBA4[i]);
            Push_8258A8E8(self, self->vBBAC[i]);
            Push_8258A8E8(self, self->vBBB4[i]);
        }
    }
    queue = self->queue;
    fn_825E7E30(queue);
    __emit(0x7c0004ac);
    _InterlockedExchange(&queue->ready, 1);
}
