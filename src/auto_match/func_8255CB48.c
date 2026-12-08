typedef struct Pool_8255CB48 {
    char pad0[0x14];
} Pool_8255CB48;

typedef struct Manager_8255CB48 Manager_8255CB48;

typedef struct Request_8255CB48 {
    short a;                   /* 0x00 */
    short b;                   /* 0x02 */
    unsigned int flags;        /* 0x04 */
    short c;                   /* 0x08 */
    Manager_8255CB48 *owner;   /* 0x0c */
    short j;                   /* 0x10 */
    int delay;                 /* 0x14 */
    int i;                     /* 0x18 */
    unsigned char d;           /* 0x1c */
    unsigned char e;           /* 0x1d */
    unsigned char f;           /* 0x1e */
    unsigned char g;           /* 0x1f */
} Request_8255CB48;

struct Manager_8255CB48 {
    int pad0;
    Pool_8255CB48 normal;   /* 0x04 */
    Pool_8255CB48 priority; /* 0x18 */
    unsigned int flags;     /* 0x2c */
};

extern Request_8255CB48 *fn_8251E4D0(Pool_8255CB48 *pool);

void fn_8255CB48(Manager_8255CB48 *self, short a, short b, unsigned int flags, short c,
                 unsigned char d, unsigned char e, unsigned char f, unsigned char g, int delay,
                 int i, int j)
{
    Pool_8255CB48 *pool;
    Request_8255CB48 *request;

    if (flags != 0 && (flags & 0x100) != 0) {
        pool = &self->priority;
    } else {
        pool = &self->normal;
    }
    request = fn_8251E4D0(pool);
    request->owner = self;
    request->flags = flags;
    request->c = c;
    request->e = e;
    request->a = a;
    request->f = f;
    request->delay = delay > 1 ? delay : 0;
    request->d = d;
    request->b = b;
    request->j = j;
    request->g = g;
    request->i = i;
    self->flags = flags | self->flags;
}
