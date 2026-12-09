typedef struct Functor_82483F40 {
    void *vt;
    void *data;
    int pad[2];
    struct Functor_82483F40 *self;
} Functor_82483F40;

/* R1::Soundscape::AudioVariant_c (vtable, name string, id): 0x24 bytes. */
typedef struct AudioVariant_82483F40 {
    void *vt;        /* 0x0 */
    char name[0x1c]; /* 0x4 */
    unsigned int id; /* 0x20 */
} AudioVariant_82483F40;

typedef struct Node_82483F40 {
    struct Node_82483F40 *next;
    int pad4;
    unsigned int key;
    int pad0c[5];
    int f20;
    int pad24[0x424];
    int f10b4;
} Node_82483F40;

typedef struct Args_82483F40 {
    int a;
    int b;
    int c;
} Args_82483F40;

extern int fn_82484618(int obj);
extern int *fn_8225F160(void);
extern char *fn_82270B70(void);
extern void fn_822A1CA8(Functor_82483F40 *a, Functor_82483F40 *b);
extern int fn_824867B8(int obj);
extern void fn_8251CF80(int handle, int flags, Args_82483F40 *args);
extern void fn_82536590(int *id, int flags);
extern int fn_828647D8(AudioVariant_82483F40 *name);
extern void fn_82864898(AudioVariant_82483F40 *name);
extern AudioVariant_82483F40 *fn_82864988(AudioVariant_82483F40 *name, const char *str);
extern void fn_82460270(void);
extern char lbl_821BC758[];
extern char lbl_821BDAAC[];
extern int lbl_831D1298[];

void fn_82483F40(int param_1)
{
    int handle;
    char *obj;
    const unsigned char *s;
    unsigned char c1;
    unsigned char c2;
    int id;

    handle = fn_82484618(*(int *)(param_1 + 0x10));
    obj = *(char **)(param_1 + 0x10);
    s = (const unsigned char *)(obj + 0x34);
    c2 = 'p';
    c1 = *s;
    if (c1 == 'p') {
        int d = (const unsigned char *)"partymode" - s;
        do {
            s++;
            if (c1 == 0)
                goto match;
            c2 = s[d];
            c1 = *s;
        } while (c1 == c2);
    }
    if (c1 - c2 == 0) {
        unsigned int key;
    match:
        key = *(unsigned int *)(obj + 0x18ec);
        lbl_831D1298[0x20] = 2;
        {
            Functor_82483F40 f1;
            Functor_82483F40 f2;
            void (*fn)(void) = fn_82460270;
            if (fn == 0) {
                f1.self = 0;
            } else {
                f1.data = (void *)fn;
                f1.self = &f1;
                f1.vt = lbl_821BC758;
            }
            f2.data = (void *)param_1;
            f2.self = &f2;
            f2.vt = lbl_821BDAAC;
            fn_822A1CA8(&f2, &f1);
        }
        fn_8225F160()[1] = 5;
        if (key != 0) {
            char *mgr = fn_82270B70();
            Node_82483F40 *n;
            for (n = (*(Node_82483F40 **)(mgr + 0xa8))->next; n != *(Node_82483F40 **)(mgr + 0xa8);
                 n = n->next) {
                if (n->key == key && n->f10b4 == 0) {
                    n->f20 = 0;
                }
            }
        }
    } else {
        int v;
        {
            AudioVariant_82483F40 name;
            id = fn_828647D8(fn_82864988(&name, "Play_speech_frontend_host_start_game"));
            fn_82864898(&name);
        }
        fn_82536590(&id, 0);
        v = fn_824867B8(*(int *)(param_1 + 0x10));
        fn_8225F160()[0xd] = v;
        lbl_831D1298[0x21] = fn_8225F160()[0xd];
        lbl_831D1298[0x23] = fn_8225F160()[3];
    }
    {
        Args_82483F40 args;
        args.a = 0;
        args.b = 0;
        args.c = 0;
        fn_8251CF80(handle, 0, &args);
    }
}
