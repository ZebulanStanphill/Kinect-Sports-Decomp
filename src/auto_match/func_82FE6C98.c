extern unsigned int lbl_832642E4;
extern unsigned int fn_8300F158(void);
extern void fn_8300F208(unsigned int, void *, unsigned short);

typedef struct {
    unsigned short type;
    unsigned short kind;
    unsigned int a;
    unsigned int b;
    unsigned char reserved[36];
} Message_82FE6C98;

void fn_82FE6C98(unsigned int a, float f)
{
    Message_82FE6C98 m;
    union { float f; unsigned int u; } c;
    unsigned short id;

    c.f = f;
    m.kind = 0xe;
    m.b = c.u;
    m.a = a;
    id = fn_8300F158();
    fn_8300F208(lbl_832642E4, &m, id);
}
