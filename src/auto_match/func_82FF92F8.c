typedef struct Request_82FF92F8 {
    unsigned int type;      /* 0x00 */
    unsigned int id;        /* 0x04 */
    unsigned int extra;     /* 0x08 */
    unsigned int pad0c;     /* 0x0c */
    unsigned int kind;      /* 0x10 */
    unsigned int value;     /* 0x14 */
    unsigned char enable;   /* 0x18 */
    unsigned int count;     /* 0x1c */
    union {
        unsigned int single;
        unsigned int *list;
    } items;                /* 0x20 */
} Request_82FF92F8;

extern unsigned int lbl_832642E8;
extern unsigned int lbl_831BC768;
extern int fn_82FF7628(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char);
extern void fn_82FA5190(unsigned int, void *);
extern void fn_8300EE60(void *, unsigned int, unsigned int, int, unsigned int, unsigned int);

int fn_82FF92F8(char *self, Request_82FF92F8 req)
{
    int result = 1;
    unsigned int count = req.count;
    unsigned int value = req.value;
    unsigned int kind = req.kind;
    unsigned int arg;
    unsigned int out;

    if (count == 1) {
        result = fn_82FF7628(lbl_832642E8, kind, value, req.items.single, req.enable);
    } else {
        unsigned int *list = req.items.list;
        unsigned int i = 0;

        if (count != 0) {
            unsigned char enable = req.enable;
            unsigned int *p = list;
            do {
                result = fn_82FF7628(lbl_832642E8, kind, value, *p, enable);
                if (result != 1) {
                    if (i != 0) {
                        p = list;
                        do {
                            fn_82FF7628(lbl_832642E8, kind, value, *p++, 0);
                        } while (--i != 0);
                    }
                    break;
                }
                i++;
                p++;
            } while (i < count);
        }
        fn_82FA5190(lbl_831BC768, list);
    }
    out = (unsigned int)-1;
    arg = 0;
    switch (req.type) {
    case 0:
    case 1:
        out = value;
    case 6:
    case 7:
        arg = kind;
        break;
    case 4:
        break;
    default:
        arg = kind == 1 ? value : 0;
        break;
    }
    fn_8300EE60(self + 0x4a4, req.id, arg, result, out, req.extra);
    return result;
}
