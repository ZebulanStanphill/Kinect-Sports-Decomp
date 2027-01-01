typedef struct Planes_82F04E20 {
    unsigned char *y, *u, *v;
} Planes_82F04E20;

typedef struct Decoder_82F04E20 {
    char pad0[0x14];
    Planes_82F04E20 out;
    char pad1[0x550 - 0x20];
    int height;
    char pad2[0x564 - 0x554];
    int pitch, chromaPitch;
    char pad3[0x574 - 0x56c];
    int yOffset, cOffset;
    char pad4[0x4a94 - 0x57c];
    Planes_82F04E20 ref;
    char pad5[0x4ed8 - 0x4aa0];
    Planes_82F04E20 current;
    char pad6[0x4f30 - 0x4ee4];
    int skip;
    char pad7[0x526c - 0x4f34];
    int flags;
    char pad8[8];
    Planes_82F04E20 first, second;
    char pad9[0x6d54 - 0x5290];
    int state;
    char pad10[0x6de8 - 0x6d58];
    int alternate;
    char pad11[0x6f50 - 0x6dec];
    int parity;
} Decoder_82F04E20;

extern void fn_82F04030(unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char *,
                        unsigned char *, int, int);
extern void fn_82F0D688(Decoder_82F04E20 *, int);
extern void fn_82F0F9A0(Decoder_82F04E20 *, int);

void fn_82F04E20(Decoder_82F04E20 *p, int consume)
{
    int update = 0;
    if (consume) {
        if (!p->alternate) {
            if (p->flags & 1) {
                fn_82F04030(p->out.y, p->out.u, p->out.v, p->first.y, p->first.u, p->first.v, p->pitch >> 1,
                            (p->height + 40) * 2);
                p->flags ^= 1;
            }
            if (p->flags & 2) {
                fn_82F04030(p->out.y + (p->pitch >> 1), p->out.u + (p->chromaPitch >> 1),
                            p->out.v + (p->chromaPitch >> 1), p->first.y + (p->pitch >> 1),
                            p->first.u + (p->chromaPitch >> 1), p->first.v + (p->chromaPitch >> 1),
                            p->pitch >> 1, (p->height + 40) * 2);
                p->flags ^= 2;
            }
            update = 1;
        } else {
            if (p->flags & 4) {
                if (p->parity) {
                    fn_82F04030(p->ref.y - p->yOffset, p->ref.u - p->cOffset, p->ref.v - p->cOffset,
                                p->second.y, p->second.u, p->second.v, p->pitch >> 1, (p->height + 40) * 2);
                } else {
                    update = 1;
                    fn_82F04030(p->out.y, p->out.u, p->out.v, p->second.y, p->second.u, p->second.v,
                                p->pitch >> 1, (p->height + 40) * 2);
                }
                p->flags ^= 4;
            }
            if (p->flags & 8) {
                if (p->parity) {
                    update = 1;
                    fn_82F04030(p->out.y + (p->pitch >> 1), p->out.u + (p->chromaPitch >> 1),
                                p->out.v + (p->chromaPitch >> 1), p->second.y + (p->pitch >> 1),
                                p->second.u + (p->chromaPitch >> 1), p->second.v + (p->chromaPitch >> 1),
                                p->pitch >> 1, (p->height + 40) * 2);
                } else {
                    fn_82F04030(p->ref.y - p->yOffset + (p->pitch >> 1),
                                p->ref.u - p->cOffset + (p->chromaPitch >> 1),
                                p->ref.v - p->cOffset + (p->chromaPitch >> 1), p->second.y + (p->pitch >> 1),
                                p->second.u + (p->chromaPitch >> 1), p->second.v + (p->chromaPitch >> 1),
                                p->pitch >> 1, (p->height + 40) * 2);
                }
                p->flags ^= 8;
            }
        }
    } else {
        if (p->flags & 1) {
            update = 1;
            fn_82F04030(p->out.y, p->out.u, p->out.v, p->first.y, p->first.u, p->first.v, p->pitch >> 1,
                        (p->height + 40) * 2);
        } else if ((p->flags & 4) && !p->parity) {
            update = 1;
            fn_82F04030(p->out.y, p->out.u, p->out.v, p->second.y, p->second.u, p->second.v, p->pitch >> 1,
                        (p->height + 40) * 2);
        }
        if (p->flags & 2) {
            update = 1;
            fn_82F04030(p->out.y + (p->pitch >> 1), p->out.u + (p->chromaPitch >> 1),
                        p->out.v + (p->chromaPitch >> 1), p->first.y + (p->pitch >> 1),
                        p->first.u + (p->chromaPitch >> 1), p->first.v + (p->chromaPitch >> 1), p->pitch >> 1,
                        (p->height + 40) * 2);
        } else if ((p->flags & 8) && p->parity) {
            update = 1;
            fn_82F04030(p->out.y + (p->pitch >> 1), p->out.u + (p->chromaPitch >> 1),
                        p->out.v + (p->chromaPitch >> 1), p->second.y + (p->pitch >> 1),
                        p->second.u + (p->chromaPitch >> 1), p->second.v + (p->chromaPitch >> 1),
                        p->pitch >> 1, (p->height + 40) * 2);
        }
    }
    if (update && !p->skip) {
        int saved = p->state;
        fn_82F0D688(p, 0);
        p->state = 0;
        p->current.y = p->out.y;
        p->current.u = p->out.u;
        p->current.v = p->out.v;
        fn_82F0F9A0(p, 23);
        p->state = saved;
        fn_82F0D688(p, 1);
    }
}
