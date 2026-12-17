extern void fn_82AA6648(void *, void *, unsigned int);
extern unsigned int *fn_82ABE250(int, int, int);
extern unsigned int *fn_82AD6090(unsigned int *, int);
extern void fn_82B8D5B0(int, unsigned int *, int);

/* the pushed top-of-stack block, or 0 while the stack is empty (low bit set) */
static unsigned int *Top(unsigned int *v)
{
    return (v[1] & 1) ? 0 : (unsigned int *)v[1];
}

void fn_82B8DEE8(int ctx, int node)
{
    unsigned int *it;
    unsigned int *stack;
    unsigned int *base;
    unsigned int *top;
    unsigned int *p;
    unsigned int child;
    unsigned int *cur;
    unsigned int n;
    unsigned char flagged;
    int ok;
    unsigned int *freeList;

    stack = fn_82ABE250(ctx, 8, 0x26);
    stack[1] = (unsigned int)stack | 1;
    *stack = (unsigned int)(stack + 1) | 1;
    cur = *(unsigned int **)(node + 0x10);
    cur[2] = cur[2] | 0x4000000;
    while (1) {
        it = (unsigned int *)cur[0];
        while (1) {
            if (it != 0)
                ok = 1;
            else
                ok = 0;
            if (!ok)
                break;
            flagged = (*it & 0x40000000) != 0 || (*it & 0xe000000) != 0;
            if (flagged) {
                fn_82B8D5B0(ctx, it, 0);
            }
            it = (unsigned int *)it[1];
        }
        it = (unsigned int *)cur[1];
        while (1) {
            if (it != 0)
                ok = 1;
            else
                ok = 0;
            if (!ok)
                break;
            child = it[4];
            if (child != 0) {
                flagged = (*it & 0x40000000) != 0 || (*it & 0xe000000) != 0;
                if (flagged) {
                    if ((unsigned char)((*(unsigned int *)(child + 8) >> 0x1a) & 1) == 0) {
                        *(unsigned int *)(child + 8) = *(unsigned int *)(child + 8) | 0x4000000;
                        if ((stack[1] & 1) == 0) {
                            base = (unsigned int *)((*stack & 0xfffffffe) - 4);
                            if (base != 0 && base[2] + 1 <= base[3])
                                goto ok;
                        }
                        base = fn_82AD6090(stack, 1);
                    ok:
                        {
                            unsigned int *slot = (unsigned int *)(base + 4) + base[2]++;
                            *slot = child;
                        }
                    }
                }
            }
            it = (unsigned int *)it[2];
        }
        if (Top(stack) != 0) {
            top = (unsigned int *)(*stack & 0xfffffffe);
            base = top - 1;
            n = top[1];
            cur = (unsigned int *)base[n + 3];
            base[2] = n - 1;
            if (n - 1 == 0) {
                p = (unsigned int *)((unsigned int)base & 0xfffffffe);
                *(unsigned int *)(p[1] & 0xfffffffe) = p[0];
                *(unsigned int *)(p[0] & 0xfffffffe) = p[1];
                fn_82AA6648(stack, base, (base[3] + 4) << 2);
            }
        } else {
            freeList = (unsigned int *)(ctx + 0x3cc);
            *stack = freeList[1];
            freeList[1] = (unsigned int)stack;
            return;
        }
    }
}
