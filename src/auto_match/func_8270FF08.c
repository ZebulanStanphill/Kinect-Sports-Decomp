typedef struct String_8270FF08 {
    const char *text;
    int link;
    int refs;
} String_8270FF08;

typedef struct Receiver_8270FF08 {
    char pad00[0x30];
    String_8270FF08 *string;
} Receiver_8270FF08;

typedef struct Call_8270FF08 {
    int pad00;
    void *result;
    char *receiver;
    char pad0c[0xc];
    void *context;
    int arguments;
} Call_8270FF08;

extern const double lbl_8200E890;
extern const char lbl_82005EA4[];
extern unsigned char fn_82695468(Call_8270FF08 *, int);
extern void fn_826954C0(Call_8270FF08 *, const char *, int, int);
extern void fn_82681898(void *, double);
extern void fn_8269A1F0(void *, unsigned int);
extern void *fn_826957D0(Call_8270FF08 *, unsigned int);
extern String_8270FF08 **fn_82696D38(String_8270FF08 **, void *, void *, int, char);
extern unsigned int fn_82693A98(String_8270FF08 **);
extern unsigned int fn_826BD078(const char **);
extern double fn_826972E0(void *, void *);
extern void fn_826944C8(unsigned int);

static __forceinline void Release(String_8270FF08 *string)
{
    if (--string->refs == 0) {
        fn_826944C8((unsigned int)string);
    }
}

void fn_8270FF08(Call_8270FF08 *self)
{
    String_8270FF08 *needle;
    String_8270FF08 *text;
    Receiver_8270FF08 *receiver;
    void *context;
    void *arg;
    const char *textCursor;
    const char *needleCursor;
    unsigned int c;
    unsigned int n;
    unsigned int first;
    int limit;
    int index;
    int result;

    if (!fn_82695468(self, 8)) {
        fn_826954C0(self, lbl_82005EA4, 0, 0);
        return;
    }
    receiver = self->receiver ? (Receiver_8270FF08 *)(self->receiver - 0x10) : 0;
    if (self->arguments < 1) {
        fn_82681898(self->result, lbl_8200E890);
        return;
    }
    text = receiver->string;
    ++text->refs;
    context = self->context;
    arg = fn_826957D0(self, 0);
    fn_82696D38(&needle, arg, context, -1, 0);
    if (fn_82693A98(&needle) == 0) {
        fn_82681898(self->result, (double)fn_82693A98(&text));
        Release(needle);
        Release(text);
    } else {
        limit = 0x7ffffff;
        textCursor = text->text;
        needleCursor = needle->text;
        if (self->arguments > 1) {
            context = self->context;
            limit = (int)fn_826972E0(fn_826957D0(self, 1), context);
        }
        first = fn_826BD078(&needleCursor);
        result = -1;
        for (index = 0; (c = fn_826BD078(&textCursor)) != 0; ++index) {
            if (index <= limit && c == first) {
                const char *candidate = textCursor;
                const char *pattern = needleCursor;
                for (;;) {
                    c = fn_826BD078(&candidate);
                    n = fn_826BD078(&pattern);
                    if (c == 0 || n == 0 || c != n) {
                        break;
                    }
                }
                if (n == 0) {
                    result = index;
                }
                if (c == 0) {
                    break;
                }
            }
        }
        fn_8269A1F0(self->result, result);
        Release(needle);
        Release(text);
    }
}
