typedef struct Part_82A88328 {
    int size;
    int f4;
    int f8;
} Part_82A88328;

typedef struct Src_82A88328 {
    char pad0[0x28];
    int f28;
    int f2c;
    int f30;
    Part_82A88328 parts[3];
    unsigned int tail[1];
} Src_82A88328;

extern void fn_82A88178(char *a, Src_82A88328 *s, int c, int d, char *dst);
extern void fn_82A88020(int a, unsigned int *src, int c, int d, char *dst);

void fn_82A88328(char *a, Src_82A88328 *s, int c, int d, char *dst)
{
    int base = s->f30 + s->f2c + s->f28;
    int first = s->parts[0].size;
    int second = s->parts[1].size;
    int third = s->parts[2].size;

    fn_82A88178(a, s, c, d, dst);
    fn_82A88020((int)(a + 0xc), s->tail, c, third + second + first + base + d, dst);
}
