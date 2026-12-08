typedef struct { int pad; unsigned int *map; unsigned int mapsize; } Deque_82884568;

extern void fn_82884498(void *, unsigned int *);
extern void fn_8265CA20(unsigned int);
extern unsigned int *fn_82881B88(unsigned int *, void *);
extern void fn_8223C3D0(unsigned int *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);

void fn_82884568(char *self, void *src, unsigned int len)
{
    unsigned int **puVar1;
    unsigned int *piVar2;
    Deque_82884568 *iVar3;
    Deque_82884568 **piVar4;
    unsigned int iVar5;
    unsigned int aiStack_40[3];
    unsigned int *e;

    aiStack_40[0] = 0;
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    fn_82884498(self + 4, aiStack_40);
    if (aiStack_40[0] != 0) {
        fn_8265CA20(aiStack_40[0]);
    }
    piVar2 = fn_82881B88(aiStack_40, self + 4);
    piVar4 = 0;
    iVar3 = 0;
    if (((int *)*piVar2 != 0) && (puVar1 = *(unsigned int ***)*piVar2, puVar1 != 0)) {
        piVar4 = (Deque_82884568 **)*puVar1;
    }
    iVar5 = piVar2[2] - 1;
    if (piVar4 != 0) {
        iVar3 = *piVar4;
    }
    if (iVar3->mapsize <= piVar2[2] - 1U) {
        iVar5 = iVar5 - iVar3->mapsize;
    }
    e = (unsigned int *)iVar3->map[iVar5];
    fn_8223C3D0(e, len);
    memcpy((void *)*e, src, len);
}
