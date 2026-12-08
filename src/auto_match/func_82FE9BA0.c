typedef struct Request_82FE9BA0 {
    int kind;                /* 0x00 */
    int a;                   /* 0x04 */
    int b;                   /* 0x08 */
    int zero;                /* 0x0c */
    int target;              /* 0x10 */
    int source;              /* 0x14 */
    unsigned char isDefault; /* 0x18 */
    int count;               /* 0x1c */
    int item;                /* 0x20 */
} Request_82FE9BA0;

extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642F0;
extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern int fn_82FE8948(int item);
extern int fn_82FE7428(int a, int b, unsigned char isDefault, int target, int source, int *items, unsigned int count,
                       unsigned char copy);
extern int fn_82FFA6E8(unsigned int handle, Request_82FE9BA0 request);

int fn_82FE9BA0(int mode, int target, int source, int *items, unsigned int count, int a, int b)
{
    int converted;
    int *list;
    unsigned int i;

    if (items == 0 || count == 0) {
        return 0x1f;
    }
    converted = fn_82FE8948(source);
    if (count == 1) {
        Request_82FE9BA0 request;
        request.item = fn_82FE8948(items[0]);
        request.kind = 4;
        request.a = a;
        request.b = b;
        request.zero = 0;
        request.target = target;
        request.source = converted;
        request.isDefault = mode == 0;
        request.count = 1;
        return fn_82FFA6E8(lbl_832642F0, request);
    }
    list = (int *)fn_82FA5060(lbl_831BC768, count * 4);
    if (list != 0) {
        for (i = 0; i < count; i++) {
            list[i] = fn_82FE8948(items[i]);
        }
        return fn_82FE7428(a, b, mode == 0, target, converted, list, count, 0);
    }
    return 0x34;
}
