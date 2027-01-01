typedef struct Receiver_827277C0 {
    struct {
        void *pad[2];
        int (*kind)(struct Receiver_827277C0 *);
    } *vt;
} Receiver_827277C0;

typedef struct Field_827277C0 {
    char pad[0xa0];

    struct {
        char pad[8];
        void *document;
    } *view;
} Field_827277C0;

typedef struct Env_827277C0 {
    char pad[0x78];

    struct {
        char pad[0x288];
        void *heap;
    } *context;
} Env_827277C0;

typedef struct Call_827277C0 {
    int pad;
    unsigned char *result;
    Receiver_827277C0 *receiver;
    char padc[12];
    Env_827277C0 *env;
    int argc;
} Call_827277C0;

typedef struct Paragraph_827277C0 {
    void *vt;
    int refs;
    void *tabs;
    unsigned short fields[6];
} Paragraph_827277C0;

typedef struct Format_827277C0 {
    unsigned int words[11];
} Format_827277C0;

extern char lbl_82010C6C[];
extern void *fn_8267B890(void *, int, int);
extern void fn_826824B0(void *);
extern void *fn_826957D0(Call_827277C0 *, int);
extern double fn_826972E0(void *, Env_827277C0 *);
extern void fn_826959C8(unsigned char *);
extern void fn_82696BC8(unsigned char *, void *);
extern void fn_826FDED0(Format_827277C0 *, void *);
extern void fn_826FDF58(Format_827277C0 *);
extern void fn_827936D0(void *, Format_827277C0 *, Paragraph_827277C0 *, unsigned int, unsigned int);
extern void *fn_82735960(void *, Env_827277C0 *);
extern void fn_82735D68(void *, void *, Format_827277C0 *);
extern void fn_827363A0(void *, void *, Paragraph_827277C0 *);
extern void fn_8278B290(Paragraph_827277C0 *);
extern void fn_8267C488(Paragraph_827277C0 *);

static __forceinline void setIndex_827277C0(unsigned int *index, double value)
{
    double x;
    if (value < 0.0)
        x = 0.0;
    else {
        x = value;
        if (!(value >= 0.0))
            return;
    }
    *index = (unsigned int)x;
}

void fn_827277C0(Call_827277C0 *self)
{
    if (!self->receiver || self->receiver->vt->kind(self->receiver) != 4) {
        unsigned char *result = self->result;
        fn_826959C8(result);
        *result = 0;
    } else {
        Field_827277C0 *field = self->receiver ? (Field_827277C0 *)((char *)self->receiver - 0x68) : 0;
        unsigned int start = 0, end = -1;
        if (self->argc >= 1)
            setIndex_827277C0(&start, fn_826972E0(fn_826957D0(self, 0), self->env));
        if (self->argc >= 2)
            setIndex_827277C0(&end, fn_826972E0(fn_826957D0(self, 1), self->env));
        else if (self->argc >= 1)
            setIndex_827277C0(&end, fn_826972E0(fn_826957D0(self, 0), self->env) + 1.0);
        if (start <= end) {
            Format_827277C0 format;
            Paragraph_827277C0 para;
            void *mem, *obj;
            fn_826FDED0(&format, self->env->context->heap);
            para.refs = 1;
            para.vt = lbl_82010C6C;
            para.tabs = 0;
            para.fields[0] = 0;
            para.fields[1] = 0;
            para.fields[2] = 0;
            para.fields[3] = 0;
            para.fields[4] = 0;
            para.fields[5] = 0;
            fn_827936D0(field->view->document, &format, &para, start, end);
            mem = fn_8267B890(self->env->context->heap, 0x74, 0);
            obj = mem ? fn_82735960(mem, self->env) : 0;
            fn_82735D68(obj, &self->env->context, &format);
            fn_827363A0(obj, &self->env->context, &para);
            fn_82696BC8(self->result, obj);
            if (obj)
                fn_826824B0(obj);
            para.vt = lbl_82010C6C;
            fn_8278B290(&para);
            fn_8267C488(&para);
            fn_826FDF58(&format);
        } else {
            unsigned char *result = self->result;
            fn_826959C8(result);
            *result = 0;
        }
    }
}
