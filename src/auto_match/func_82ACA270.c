typedef unsigned int uint;

typedef struct {
    uint a;
    uint b;
} Link_82ACA270;

typedef union {
    uint w;
    struct {
        unsigned hi : 10;
        unsigned f19 : 3;
        unsigned f17 : 2;
        unsigned f14 : 3;
        unsigned f7 : 7;
        unsigned lo : 7;
    } s;
} Flags_82ACA270;

extern void fn_82AC9FE8(int);
extern int fn_82B23B90(int, uint, int, int, Link_82ACA270 *, uint *, int);
extern void fn_82B476D0(int, Link_82ACA270 *);
extern void fn_82B8F328(uint, uint, int);
extern uint fn_82B841E8(int, uint, uint, int, int, int);
extern int fn_82AC9F80(int, uint, int);
extern int fn_82AD1978(uint, int);
extern int fn_82ABDD90(int, uint, uint, uint);
extern void fn_82B44B88(int);
extern void fn_82B196F0(int, uint, uint);
extern void fn_82AD20C0(uint, uint, int);

static __forceinline uint untag(uint x)
{
    return (x & 1) ? 0 : x;
}

static __forceinline int notNull(uint p)
{
    if (p) return 1;
    return 0;
}

#define W(a, o) (*(uint *)((a) + (o)))
#define F(a) ((Flags_82ACA270 *)((a) + 8))

void fn_82ACA270(int param_1)
{
    uint out;
    Link_82ACA270 list;
    uint owner;
    uint block;
    uint a;
    uint b;
    uint n;
    uint e;
    uint f;
    uint obj;
    uint u;
    uint *pp;
    int r;
    unsigned char ok;

    fn_82AC9FE8(param_1);
    owner = untag(W(param_1, 4));
    list.b = (uint)&list | 1;
    list.a = (uint)&list.b | 1;
    fn_82B23B90(param_1, untag(W(owner & ~1, 4)), 0, 1, &list, &out, 0);
    block = untag(list.b);
    W(block, 0x4c) |= 0x200000;
    fn_82B476D0(param_1, &list);
    fn_82B8F328(owner, block, param_1);
    a = fn_82B841E8(param_1, owner, owner + 0x18, 0x78, 0, 0);
    W(a, 8) |= 0x1000040;
    b = fn_82B841E8(param_1, owner, owner + 0x18, 0x5a, 1, 0);
    W(b, 0x2c) = fn_82AD1978(b, fn_82AC9F80(param_1, a, 7));
    F(b)->s.f17 = 1;
    r = fn_82ABDD90(param_1, F(b)->s.f7, F(b)->s.f19, F(b)->s.f14);
    *(uint *)(r + b + -0x10) = block;
    F(b)->w |= 0x1000000;
    W(owner, 0x30) |= 0xc000000;
    fn_82B44B88(param_1);
    fn_82B196F0(param_1, out, block);
    do {
        for (n = W(block, 0x1c); (n & 1) == 0 && n != 0; n = W(n & ~1, 0x28)) {
            if ((W(n, 8) & 0x3f80) != 0x3800) {
                pp = (uint *)n;
                while (notNull(e = *pp)) {
                    obj = W(W(e, 0xc), 0x1c);
                    u = W(obj, 0x30) & 0x7ffff;
                    if ((((uint *)W(block, 0x28))[(u >> 5) + 1] & (1 << (u & 31))) != 0) {
                        f = W(e, 0);
                        ok = ((f & 0x40000000) == 0 && (f & 0xe000000) == 0);
                        if (!ok || obj == block) {
                            goto skip;
                        }
                    }
                    fn_82AD20C0(n, e, param_1);
skip:
                    if (*pp == e) {
                        pp = (uint *)(e + 4);
                    }
                }
            }
        }
        block = W(block & ~1, 4);
    } while ((block & 1) == 0 && block != 0);
}
