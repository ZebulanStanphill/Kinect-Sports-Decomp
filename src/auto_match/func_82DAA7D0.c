typedef struct Request_82DAA7D0 {
    unsigned char type;
    unsigned char flags;
    unsigned char version;
    unsigned char pad3;
    unsigned short size;
    unsigned short index;
    char pad8[8];
    unsigned short value;
    unsigned short pad12;
    unsigned int a;
    unsigned int b;
    unsigned int c;
} Request_82DAA7D0;

extern void fn_82CE8A48(void *, void *, Request_82DAA7D0 *, int);

void fn_82DAA7D0(void *self, const unsigned char *state, void *context, void *arg)
{
    if (state[0x21]) {
        Request_82DAA7D0 request;
        unsigned int b = *(unsigned int *)((char *)self + 0x18);
        unsigned short value = *(unsigned short *)((char *)self + 0x10);
        unsigned int a = *(unsigned int *)((char *)self + 0x14);
        unsigned int c = *(unsigned int *)((char *)self + 0x1c);
        request.type = 5;
        request.b = b;
        request.value = value;
        request.a = a;
        request.flags = 0;
        request.c = c;
        request.version = 2;
        request.size = 32;
        request.index = 0xffff;
        fn_82CE8A48(context, arg, &request, 0);
    }
}
