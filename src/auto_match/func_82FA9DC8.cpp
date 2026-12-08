struct E_82FA9DC8 { int v; int a; int b; };
struct Obj_82FA9DC8 {
    char pad0[8];
    int best;
    char pad1[0x14 - 0xc];
    E_82FA9DC8 *begin;
    E_82FA9DC8 *end;
    char pad2[0x20 - 0x1c];
    int lo;
    char pad3[0x34 - 0x24];
    int hi;
    __forceinline void Update(int limit)
    {
        int iVar1 = lo;
        int iVar2 = hi;
        int iVar3 = iVar1;
        E_82FA9DC8 *p;
        E_82FA9DC8 *q;
        if (iVar2 > iVar1) {
            iVar3 = iVar2;
        }
        q = begin;
        for (p = q; p != end; p++) {
            if (p->v > iVar3) {
                iVar3 = p->v;
            }
        }
        best = iVar3;
        if (iVar1 >= limit && iVar1 < iVar3) {
            best = iVar1;
        }
        if (iVar2 >= limit && iVar2 < best) {
            best = iVar2;
        }
        if (q != end) {
            do {
                if (q->v < best) {
                    best = q->v;
                }
                q++;
            } while (q != end);
        }
    }
};
extern "C" void fn_82FA9DC8(Obj_82FA9DC8 *o, int limit)
{
    o->Update(limit);
}
