extern void *memcpy(void *, const void *, unsigned int);
extern char lbl_82196582;
extern int fn_82A1DDC0(void *, void *, int);
extern int fn_82A9FA30(int, int, void *, int, void *, void *);
extern int fn_82C4A0E0(char *, void *, int, int, void *, int, int);
extern void fn_82C4C448(char *, int, unsigned short, int, int, int);
extern int fn_82C562F0(char *, int, void *);
extern void fn_82C563B0(char *, int);

int fn_82C4D410(char *decoder, unsigned short *outFlags, int arg)
{
    char *state;
    char *heap;
    int mode;
    int size;
    unsigned int next;
    int used;

    struct {
        int size;
        void *data;
        int more;
    } chunk;

    unsigned char buf[64];
    int inRange;

    *outFlags = 0;
    chunk.size = 0;
    chunk.data = 0;
    chunk.more = 1;
    if (decoder == 0) {
        return -3;
    }
    state = *(char **)(decoder + 0x2e0);
    heap = (char *)(*(unsigned int *)(state + 0x6070) + 8);
    if (*(int *)(state + 0x3d00) > 2) {
        *(int *)(state + 0xd84) = *(int *)(state + 0xd84) + 1;
    }
    *(int *)(state + 0x3d00) = 0;
    if (*(unsigned short *)(state + 0xe9c) != 0) {
        fn_82C4C448(decoder, *(int *)(state + 0x3cc0), *(unsigned short *)(state + 0x3cc4),
                    *(int *)(state + 0x3cc8), *(int *)(state + 0x3cd0), 0);
        *(unsigned short *)(state + 0xe9c) = 0;
    }
    mode = (*(int *)(state + 0x3d04) << 0x1c) >> 0x1c;
    inRange = mode >= 0 && mode <= 4;
    if (inRange) {
        *(int *)(state + 0xe74) = mode;
    }
    used = 0;
    fn_82A9FA30(*(int *)(state + 0xd30), 0, &chunk.data, 4, &chunk.size, &chunk.more);
    if (chunk.more != 0) {
        do {
            if (*(int *)(state + 0x3cb0) != 7)
                break;
            next = used + chunk.size;
            if (next >= 0x40)
                break;
            memcpy(buf + used, chunk.data, chunk.size);
            used = next;
            fn_82A9FA30(*(int *)(state + 0xd30), 0, &chunk.data, 4, &chunk.size, &chunk.more);
        } while (chunk.more != 0);
        if (used != 0) {
            size = used + chunk.size;
            if (size > *(int *)(state + 0x5da0)) {
                if (*(int *)(state + 0x5da0) != 0) {
                    fn_82C563B0(heap, *(int *)(state + 0x5da4));
                }
                *(void **)(state + 0x5da4) = (void *)fn_82C562F0(heap, size, &lbl_82196582);
                if (*(void **)(state + 0x5da4) == 0) {
                    *(int *)(state + 0x5da0) = 0;
                    return -9;
                }
                *(int *)(state + 0x5da0) = size;
            }
            fn_82A1DDC0(*(void **)(state + 0x5da4), buf, used);
            fn_82A1DDC0((void *)(used + (int)*(void **)(state + 0x5da4)), chunk.data, chunk.size);
            chunk.size = used + chunk.size;
            chunk.data = *(void **)(state + 0x5da4);
        }
    }
    return fn_82C4A0E0(state, chunk.data, chunk.size, chunk.more, outFlags, arg, 0);
}
