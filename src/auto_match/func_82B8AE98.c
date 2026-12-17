extern void fn_82AA6648(void *, void *, unsigned int);
extern unsigned int *fn_82ABE250(int, int, int);
extern unsigned char fn_82ABE2E0(unsigned int *);
extern void fn_82ABE650(int, unsigned int);
extern unsigned int *fn_82AD6090(unsigned int *, int);
extern void fn_82B8AC10(int, unsigned int *, int, int);

/* the pushed top-of-stack block, or 0 while the stack is empty (low bit set) */
static unsigned int *Top(unsigned int *v)
{
    return (v[1] & 1) ? 0 : (unsigned int *)v[1];
}

void fn_82B8AE98(int ctx, unsigned int *node)
{
    unsigned int flags;
    unsigned int wasSet;
    unsigned int *stack;
    unsigned int *it;
    unsigned int *base;
    unsigned int *top;
    unsigned int *p;
    unsigned int value;
    unsigned int n;
    unsigned char plain;
    int ok;
    unsigned int *freeList;
    unsigned int *next;

    flags = *(unsigned int *)(ctx + 0x28);
    *(unsigned int *)(ctx + 0x28) = flags | 0x1000;
    wasSet = (flags >> 12) & 1;
    stack = fn_82ABE250(ctx, 8, 0x26);
    stack[1] = (unsigned int)stack | 1;
    *stack = (unsigned int)(stack + 1) | 1;
    while (1) {
        it = (unsigned int *)node[0];
        while (1) {
            if (it != 0)
                ok = 1;
            else
                ok = 0;
            if (!ok)
                break;
            value = it[3];
            if ((stack[1] & 1) == 0) {
                base = (unsigned int *)((*stack & 0xfffffffe) - 4);
                if (base != 0 && base[2] + 1 <= base[3])
                    goto ok1;
            }
            base = fn_82AD6090(stack, 1);
        ok1:
            {
                unsigned int *slot = (unsigned int *)(base + 4) + base[2]++;
                *slot = value;
            }
            it = (unsigned int *)it[1];
        }
        it = (unsigned int *)node[1];
        while (1) {
            if (it != 0)
                ok = 1;
            else
                ok = 0;
            if (!ok)
                break;
            value = it[4];
            if (value != 0) {
                plain = (*it & 0x40000000) == 0 && (*it & 0xe000000) == 0;
                if (plain) {
                    if ((stack[1] & 1) == 0) {
                        base = (unsigned int *)((*stack & 0xfffffffe) - 4);
                        if (base != 0 && base[2] + 1 <= base[3])
                            goto ok2;
                    }
                    base = fn_82AD6090(stack, 1);
                ok2:
                    {
                        unsigned int *slot = (unsigned int *)(base + 4) + base[2]++;
                        *slot = value;
                    }
                }
            }
            it = (unsigned int *)it[2];
        }
        fn_82B8AC10(ctx, node, 0, 1);
        do {
            if (Top(stack) == 0) {
                freeList = (unsigned int *)(ctx + 0x3cc);
                *stack = freeList[1];
                freeList[1] = (unsigned int)stack;
                fn_82ABE650(ctx, wasSet);
                return;
            }
            top = (unsigned int *)(*stack & 0xfffffffe);
            base = top - 1;
            n = top[1];
            next = (unsigned int *)base[n + 3];
            base[2] = n - 1;
            if (n - 1 == 0) {
                p = (unsigned int *)((unsigned int)base & 0xfffffffe);
                *(unsigned int *)(p[1] & 0xfffffffe) = p[0];
                *(unsigned int *)(p[0] & 0xfffffffe) = p[1];
                fn_82AA6648(stack, base, (base[3] + 4) << 2);
            }
            node = next;
        } while ((node[2] & 0x3f80) == 0x3980 || fn_82ABE2E0(node) == 0);
    }
}
