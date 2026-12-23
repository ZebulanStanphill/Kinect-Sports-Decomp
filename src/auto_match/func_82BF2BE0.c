typedef struct {
    short fam;
    short port;
    unsigned addr;
    char zero[8];
} SA_82BF2BE0;

typedef struct {
    char pad[0x14];
    int sock;
    unsigned addr;
    short port;
    short pad1e;
    int f20;
} O_82BF2BE0;

extern int fn_82BE8F88();
extern int fn_82BF2B20(int *);
extern int socket(int, int, int);
extern int ioctlsocket(int, int, int *);
extern int setsockopt(int, int, int, int *, int);
extern int getsockopt(int, int, int, int *, int *);
extern int connect(int, SA_82BF2BE0 *, int);

int fn_82BF2BE0(O_82BF2BE0 *o, int param_2, unsigned param_3, short param_4, int param_5, int param_6,
                int param_7)
{
    SA_82BF2BE0 sa;
    int one, vb, v1, v2, len, r;
    o->addr = param_3;
    o->port = param_4;
    sa.addr = param_3;
    sa.port = param_4;
    sa.fam = 2;
    if (o->sock == -1) {
        o->sock = socket(2, 1, 6);
        if (o->sock != -1) {
            one = 1;
            ioctlsocket(o->sock, 0x8004667e, &one);
            setsockopt(o->sock, 0xffff, 0x1001, &param_5, 4);
            setsockopt(o->sock, 0xffff, 0x1002, &param_6, 4);
            if (param_7 == 0 && fn_82BE8F88() != 0) {
                o->f20 = 0;
                vb = 1;
                setsockopt(o->sock, 0xffff, 0x5801, &vb, 4);
            } else {
                o->f20 = 1;
            }
            v1 = 0;
            v2 = 0;
            len = 4;
            getsockopt(o->sock, 0xffff, 0x1001, &v1, &len);
            getsockopt(o->sock, 0xffff, 0x1002, &v2, &len);
            r = connect(o->sock, &sa, 0x10);
            if (r != -1 || fn_82BF2B20(&o->sock) == 0)
                return 1;
        }
    }
    return 0;
}
