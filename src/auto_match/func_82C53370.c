extern int fn_82C7A260();
extern int fn_82C7A648();
extern int fn_82C7AA08();
extern int fn_82C7AD70();
extern int fn_82C7AF68();
extern int fn_82C7B198();
extern int fn_82C7B3C0();
extern int fn_82C7B620();
extern int fn_82CAD6A8();
extern int fn_82CADA48();
extern int fn_82CADE98();
extern int fn_82CAE220();
extern int fn_82CAE568();

typedef struct Decoder Decoder;
typedef int (*Callback)();

/* Callers pass 1 in r4. This build leaves the decoder in r3 for the next setup call. */
Decoder *fn_82C53370(Decoder *decoder, int mode)
{
    unsigned char *ctx = (unsigned char *)decoder;
    *(Callback *)(ctx + 0xc7c) = fn_82C7A260;
    *(Callback *)(ctx + 0xc80) = fn_82C7AA08;
    *(Callback *)(ctx + 0xc90) = fn_82C7A648;
    *(Callback *)(ctx + 0xc84) = fn_82C7AD70;
    *(Callback *)(ctx + 0xc88) = fn_82C7AF68;
    *(Callback *)(ctx + 0xc8c) = fn_82C7B620;
    if (*(int *)(ctx + 0xf8c) != 0) {
        *(Callback *)(ctx + 0xc80) = fn_82C7A648;
        *(Callback *)(ctx + 0xc84) = fn_82C7B198;
        *(Callback *)(ctx + 0xc88) = fn_82C7B3C0;
    }
    if (*(int *)(ctx + 0x700) != 0) {
        *(unsigned int *)(ctx + 0x708) = 1;
        *(Callback *)(ctx + 0xc7c) = fn_82CADA48;
        *(Callback *)(ctx + 0xc80) = fn_82CAD6A8;
        *(Callback *)(ctx + 0xc84) = fn_82CADE98;
        *(Callback *)(ctx + 0xc88) = fn_82CAE220;
        *(Callback *)(ctx + 0xc8c) = fn_82CAE568;
        *(Callback *)(ctx + 0xc90) = fn_82CAD6A8;
    }
    if (*(int *)(ctx + 0x708) != 0) {
        *(unsigned int *)(ctx + 0x780) = 0;
        *(unsigned int *)(ctx + 0x784) = 8;
        *(unsigned int *)(ctx + 0x788) = 0;
        *(unsigned int *)(ctx + 0x78c) = 3;
        return decoder;
    }
    *(unsigned int *)(ctx + 0x784) = 0;
    *(unsigned int *)(ctx + 0x780) = 8;
    *(unsigned int *)(ctx + 0x788) = 3;
    *(unsigned int *)(ctx + 0x78c) = 0;
    return decoder;
}
