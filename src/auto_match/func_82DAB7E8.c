extern void fn_82DAE118(void *, void *);
extern void fn_82DAD000(void *, void *);

typedef struct Message_82DAB7E8 {
    int type;            /* 0x00 */
    char *first;         /* 0x04 */
    char *second;        /* 0x08 */
    unsigned int owner;  /* 0x0c */
    int zero;            /* 0x10 */
    void *data;          /* 0x14 */
    void *other;         /* 0x18 */
    unsigned char flag0; /* 0x1c */
    unsigned char flag1; /* 0x1d */
    unsigned char flag2; /* 0x1e */
    void *start;         /* 0x20 */
    unsigned int arg;    /* 0x24 */
    void *end;           /* 0x28 */
    int zeroFirst;       /* 0x2c */
    int zeroLast;        /* 0x30 */
} Message_82DAB7E8;

void fn_82DAB7E8(unsigned int owner, char *self, unsigned int arg)
{
    Message_82DAB7E8 message;
    char *first = *(char **)(self + 0xc);
    char *second = *(char **)(self + 0x10);
    void *data = self + 0x50;
    void *start = self + 4;
    void *other = self + 0x18;
    void *end = self + 0x2c;
    message.owner = owner;
    message.arg = arg;
    message.flag0 = 0;
    message.first = first;
    message.zero = 0;
    message.start = start;
    message.data = data;
    message.flag2 = 0;
    message.second = second;
    message.type = 2;
    message.flag1 = 0;
    message.other = other;
    message.end = end;
    message.zeroFirst = 0;
    message.zeroLast = 0;
    fn_82DAE118(*(void **)(message.first + 8), &message);
    message.type = 0;
    if (*(unsigned short *)(*(char **)(self + 0xc) + 0x204) != 0) {
        fn_82DAD000(*(void **)(self + 0xc), &message);
    }
    message.type = 1;
    if (*(unsigned short *)(*(char **)(self + 0x10) + 0x204) != 0) {
        fn_82DAD000(*(void **)(self + 0x10), &message);
    }
}
