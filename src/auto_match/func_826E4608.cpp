struct Buffer_826E4608 {
    char *data;
    int size;
    int used;
    int capacity;
    unsigned char flags;
    void *heap;
    char local[8];
};

struct Listener_826E4608 {
    virtual void vf00();
    virtual void Notify();
};

struct Log_826E4608 {
    char pad0[0xc];
    char sink[4];
};

struct Context_826E4608 {
    char pad0[0xc];
    Log_826E4608 *log;
};

struct ImportNode_826E4608;

struct Movie_826E4608 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual const char *GetFileURL();
    char pad4[0x18];
    void *resources;

    Movie_826E4608 *CheckImport(Listener_826E4608 *listener, Context_826E4608 *ctx, unsigned int flags,
                                ImportNode_826E4608 *stack);
};

struct ImportNode_826E4608 {
    Movie_826E4608 *movie;
    ImportNode_826E4608 *next;
};

extern "C" {
extern void *lbl_831E7E64;
extern const char lbl_82196582[];
void fn_8268AFB0(Buffer_826E4608 *buffer, void *heap);
void fn_8268AFD8(Buffer_826E4608 *buffer);
void fn_8268B1F0(Buffer_826E4608 *buffer, const char *text, int length);
void fn_8268B120(Buffer_826E4608 *buffer, int c);
void fn_82683F88(void *log, const char *format, ...);
void fn_82687270(Movie_826E4608 *movie);
unsigned char fn_826D74E8(void *resources, unsigned int what);
unsigned char fn_826F35E8(Context_826E4608 *ctx);
}

static __forceinline void AppendString(Buffer_826E4608 *buffer, const char *text)
{
    fn_8268B1F0(buffer, text, -1);
}

Movie_826E4608 *Movie_826E4608::CheckImport(Listener_826E4608 *listener, Context_826E4608 *ctx,
                                            unsigned int flags, ImportNode_826E4608 *stack)
{
    Movie_826E4608 *result = this;
    unsigned char ok;
    unsigned char notRecursive;
    ImportNode_826E4608 *node;

    if (listener != 0 && ((flags & 1) != 0 || !fn_826F35E8(ctx))) {
        listener->Notify();
    }
    ok = 1;
    notRecursive = 1;
    for (node = stack; node != 0; node = node->next) {
        if (node->movie == this) {
            if (node->next == 0) {
                notRecursive = 0;
                break;
            }
            ok = 0;
            if ((int)ctx->log != 0) {
                Buffer_826E4608 buffer;
                fn_8268AFB0(&buffer, lbl_831E7E64);
                do {
                    AppendString(&buffer, stack->movie->GetFileURL());
                    fn_8268B120(&buffer, '\n');
                    stack = stack->next;
                } while (stack != 0);
                AppendString(&buffer, GetFileURL());
                fn_8268B120(&buffer, '\n');
                fn_82683F88(ctx->log->sink, "Error: Recursive import detected. Import stack:\n%s",
                            buffer.data ? buffer.data : lbl_82196582);
                fn_8268AFD8(&buffer);
            }
            notRecursive = 0;
            break;
        }
    }
    if (notRecursive && (flags & 1) != 0) {
        ok = fn_826D74E8(resources, 0x200);
    } else if (notRecursive && (flags & 2) != 0) {
        ok = fn_826D74E8(resources, 0x100);
    }
    if (!ok) {
        fn_82687270(this);
        result = 0;
    }
    return result;
}
