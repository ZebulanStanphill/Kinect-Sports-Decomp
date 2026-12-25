typedef struct Node_82FF2D40 {
    char pad0[0x10];
    struct Node_82FF2D40 *next;
    char pad14[0x68 - 0x14];
    int f68;
    char pad6c[4];
    unsigned int f70;
    char pad74[0xda - 0x74];
    unsigned char fda;
    char pad_db;
    float fdc;
} Node_82FF2D40;

extern char lbl_83264580[];
extern Node_82FF2D40 *lbl_83264574;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned char fn_82FEF648(Node_82FF2D40 *n, int a);
extern void fn_82FF1438(Node_82FF2D40 *n, int a);

int fn_82FF2D40(float limit, unsigned int owner, int arg, unsigned char strict, int *out)
{
    Node_82FF2D40 *best;
    Node_82FF2D40 *n;
    float bestv;
    float v;

    RtlEnterCriticalSection(lbl_83264580);
    best = 0;
    bestv = 101.0f;
    for (n = lbl_83264574; n != 0; n = n->next) {
        if ((owner == 0 || n->f70 == owner) && (v = n->fdc, v < bestv || (strict != 0 && v == bestv)) &&
            (n->fda & 0x20) == 0 && fn_82FEF648(n, arg) != 0) {
            best = n;
            bestv = v;
        }
    }
    if (limit < bestv || (strict != 0 && limit == bestv)) {
        best = 0;
    } else if (best != 0) {
        *out = best->f68;
        fn_82FF1438(best, arg == 0);
    }
    RtlLeaveCriticalSection(lbl_83264580);
    return best != 0;
}
