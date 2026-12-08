typedef struct Part_82A89B90 {
    int size;
    int f4;
    int f8;
} Part_82A89B90;

typedef struct Src_82A89B90 {
    char pad0[0x28];
    int f28;
    int f2c;
    int f30;
    Part_82A89B90 parts[4];
} Src_82A89B90;

extern void fn_82A89508(char *a, Src_82A89B90 *s, char *c, int d, char *dst);
extern void fn_82A87148(char *c, int offset, int size, char *dst);

void fn_82A89B90(char *a, Src_82A89B90 *s, char *c, int d, char *dst)
{
    int first = s->parts[0].size;
    int base = s->f30 + s->f2c + s->f28;
    int second = s->parts[1].size;
    int third = s->parts[2].size;
    int fourth = s->parts[3].size;
    int offset;

    fn_82A89508(a, s, c, d, dst);
    dst += 0x30;
    offset = third + second + first + base + fourth + d + 0xa0;
    fn_82A87148(c, offset, 0x10, dst);
    fn_82A87148(c, offset + 0x10, 0x10, dst + 2);
}
