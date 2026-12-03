typedef struct State_82E84B30 {
    char pad000[0x314];
    int f314;
    char pad318[0x628 - 0x318];
    int f628;
    int f62c;
    int f630;
    char pad634[0x644 - 0x634];
    int f644;
    int f648;
    int f64c;
    char pad650[0x888 - 0x650];
    unsigned int mode;
    char pad88c[0x920 - 0x88c];
    int f920;
    char pad924[0x978 - 0x924];
    int f978;
    int f97c;
    char pad980[0xa04 - 0x980];
    int fa04;
    char pada08[0xb08 - 0xa08];
    int fb08;
} State_82E84B30;

void fn_82E84B30(State_82E84B30 *s)
{
    switch (s->mode) {
    case 0:
        s->f630 = 0;
        s->f62c = 0;
        s->f644 = 0;
        s->f978 = 0;
        s->f97c = 0;
        s->f64c = 0;
        s->f628 = 1;
        s->fa04 = 0;
        s->f314 = 1;
        break;
    case 1:
    case 3:
        s->f628 = 1;
        s->f630 = 0;
        s->f62c = 0;
        break;
    case 2:
        s->f628 = 0;
        break;
    }
    if (s->fb08 != 0) {
        s->f648 = 0;
        s->f64c = 0;
        s->f630 = 0;
        s->f62c = 0;
        s->f644 = 0;
        s->f978 = 0;
        s->f97c = 0;
        s->f628 = 1;
        s->fa04 = 0;
        s->f920 = 0;
    }
}
