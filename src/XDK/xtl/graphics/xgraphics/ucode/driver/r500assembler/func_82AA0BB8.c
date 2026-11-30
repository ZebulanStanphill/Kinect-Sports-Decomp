typedef struct Entry_82AA0BB8 {
    unsigned int kind;
    unsigned int value;
} Entry_82AA0BB8;

typedef union Word0_82AA0BB8 {
    unsigned int bits;

    struct {
        unsigned int enabled : 1;
        unsigned int index : 4;
        unsigned int format : 3;
        unsigned int mode : 4;
        unsigned int flag1 : 1;
        unsigned int flag0 : 1;
        unsigned int reserved14 : 4;
        unsigned int secondary : 6;
        unsigned int reserved24 : 2;
        unsigned int low : 6;
    };
} Word0_82AA0BB8;

typedef union Word1_82AA0BB8 {
    unsigned int bits;

    struct {
        unsigned int reserved0 : 16;
        unsigned int count : 8;
        unsigned int reserved24 : 6;
        unsigned int enabled : 1;
        unsigned int reserved31 : 1;
    };
} Word1_82AA0BB8;

extern unsigned int fn_82AB74F8(unsigned int shader);
extern void *fn_82AB63F8(void *list);
extern unsigned int fn_82AB66F8(void *list, void *item);
extern unsigned int fn_82AB67A8(unsigned int item);
extern void fn_82A29A38(void);
extern void fn_82635A70(void *output, int word0, int word1);

int fn_82AA0BB8(unsigned int shader, void *output, unsigned int *outWord0, unsigned int *outWord1,
                unsigned char extended)
{
    Word0_82AA0BB8 word0;
    Word1_82AA0BB8 word1;
    void *list;
    void *item;

    word0.bits = 0;
    word1.bits = 0;
    list = (void *)fn_82AB74F8(shader);
    for (item = fn_82AB63F8(list); item != 0; item = (void *)fn_82AB66F8(list, item)) {
        const Entry_82AA0BB8 *entry = (const Entry_82AA0BB8 *)fn_82AB67A8((unsigned int)item);

        switch (entry->kind) {
        case 0x7ba:
            if (extended) {
                fn_82A29A38();
            }
            word0.low = entry->value;
            break;
        case 0x7bc:
            if (extended) {
                goto invalid;
            }
            break;
        default:
        invalid:
            fn_82A29A38();
            break;
        case 0x7c0:
            if (extended) {
                fn_82A29A38();
            }
            word0.mode = entry->value;
            break;
        case 0x7c1:
            if (extended) {
                fn_82A29A38();
            }
            word0.format = entry->value;
            break;
        case 0x7c3:
            if (extended) {
                fn_82A29A38();
            }
            word0.enabled = entry->value;
            break;
        case 0x7bb:
            if (!extended) {
                fn_82A29A38();
            }
            word0.secondary = entry->value;
            break;
        case 0x7bd:
            if (extended) {
            } else {
                goto invalid;
            }
            break;
        case 0x7be:
            if (!extended) {
                fn_82A29A38();
            }
            word0.flag0 = entry->value;
            break;
        case 0x7bf:
            if (!extended) {
                fn_82A29A38();
            }
            word0.flag1 = entry->value;
            break;
        case 0x7c2:
            if (!extended) {
                fn_82A29A38();
            }
            word0.index = entry->value;
            break;
        case 0x7c7:
            if (!extended) {
                fn_82A29A38();
            }
            word1.bits =
                (word1.bits & ~0xff00u) | ((unsigned int)((const unsigned char *)&entry->value)[3] << 8);
            break;
        case 0x7c5:
            if (!extended) {
                fn_82A29A38();
            }
            word1.enabled = entry->value;
            break;
        }
    }
    fn_82635A70(output, word0.bits, word1.bits);
    if (outWord0 != 0) {
        *outWord0 = word0.bits;
    }
    if (outWord1 != 0) {
        *outWord1 = word1.bits;
    }
    return 0;
}
