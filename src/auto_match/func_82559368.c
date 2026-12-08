typedef struct String_82559368 {
    union {
        char buffer[16];
        char *pointer;
    } data; /* 0x0 */

    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    unsigned int pad_18;   /* 0x18 */
} String_82559368;

typedef struct Request_82559368 {
    int pad_0[3];              /* 0x0 */
    unsigned int id;           /* 0xc */
    int pad_10;                /* 0x10 */
    void **event;              /* 0x14 */
    unsigned char pad_18[0x130]; /* 0x18 */
} Request_82559368;

typedef struct Result_82559368 {
    int value;
} Result_82559368;

extern void *lbl_83265A24;
extern void fn_82230300(String_82559368 *string, int tidy, int size);
extern unsigned int fn_8265BF48(const char *name, int seed);
extern char *fn_825200F0(char *buffer, unsigned int *source);
extern void fn_827D78D0(String_82559368 *out, void *table, const char *key, int length, int flags);
extern void fn_822402F8(String_82559368 *dst, String_82559368 *src);
extern void *fn_82522D98(unsigned int size);
extern int fn_82A1E7D8(void *event);
extern void XMemSet(void *dst, int value, unsigned int size);
extern void fn_82559468(void);
extern Result_82559368 *fn_82580A78(Result_82559368 *result, const char *path, int arg1, int arg2,
                                    void (*callback)(void), Request_82559368 *context);

void fn_82559368(const char *name, int arg1, int arg2, void *event)
{
    String_82559368 path;
    unsigned int id;
    Request_82559368 *request;

    fn_82230300(&path, 0, 0);
    id = fn_8265BF48(name, 0);
    {
        String_82559368 lookup;
        char key[32];
        unsigned int keyId = id;

        fn_827D78D0(&lookup, lbl_83265A24, fn_825200F0(key, &keyId), -1, 0);
        fn_822402F8(&path, &lookup);
        fn_82230300(&lookup, 1, 0);
    }
    request = (Request_82559368 *)fn_82522D98(0x148);
    fn_82A1E7D8(event);
    XMemSet(request, 0, 0x148);
    request->id = id;
    request->event = &event;
    {
        Result_82559368 result;

        fn_82580A78(&result, path.capacity >= 0x10 ? path.data.pointer : path.data.buffer, arg1, arg2,
                    fn_82559468, request);
    }
    fn_82230300(&path, 1, 0);
}
