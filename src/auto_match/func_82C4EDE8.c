extern void fn_82C4ED60(unsigned int heap, unsigned int p);
extern void fn_82C563B0(unsigned int heap, unsigned int p);
extern void fn_82C563B8(unsigned int heap, unsigned int p);
extern void fn_82C6FA00(unsigned int a);
extern void fn_82C7B780(char *p);
extern void fn_82CA23F0(unsigned int a);
extern void fn_82CAADA0(unsigned int heap, unsigned int p);
extern void fn_82CAB258(char *p);
extern void fn_82CABB98(char *p);
extern void fn_82CAD058(char *p, unsigned int v);
extern void fn_82CAD258(char *p, char *q);

typedef struct Surface_82C4EDE8 {
    unsigned int pad[9];
    unsigned int data; /* 0x24 */
} Surface_82C4EDE8;

static __forceinline void FreeSurface_82C4EDE8(unsigned int heap, Surface_82C4EDE8 *surface)
{
    if (surface->data != 0) {
        fn_82C563B0(heap, surface->data);
        surface->data = 0;
    }
}

static __forceinline void FreeSlot_82C4EDE8(unsigned int heap, unsigned int *words, int index)
{
    if (words[index] != 0) {
        fn_82C563B0(heap, words[index]);
        words[index] = 0;
    }
}

int fn_82C4EDE8(char *p)
{
    int row;
    int column;
    unsigned int heap;
    unsigned int t;
    unsigned int *q;
    int c;

    t = *(unsigned int *)(p + 0x3c4c);
    heap = *(unsigned int *)(p + 0x6070) + 8;
    if (t != 0) {
        fn_82C6FA00(t);
    }
    t = *(unsigned int *)(p + 0x3c58);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x3c58) = 0;
    }
    t = *(unsigned int *)(p + 0x3c60);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x3c60) = 0;
    }
    t = *(unsigned int *)(p + 0x50);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x50) = 0;
    }
    t = *(unsigned int *)(p + 0x75c);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x75c) = 0;
    }
    *(unsigned int *)(p + 0x760) = 0;
    t = *(unsigned int *)(p + 0x5700);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x5700) = 0;
    }
    t = *(unsigned int *)(p + 0x5704);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x5704) = 0;
    }
    t = *(unsigned int *)(p + 0x5708);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x5708) = 0;
    }
    if (*(int *)(p + 0x3cb0) >= 6) {
        t = *(unsigned int *)(p + 0x164);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x164) = 0;
        }
        t = *(unsigned int *)(p + 0x3bb0);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x3bb0) = 0;
        }
    }
    t = *(unsigned int *)(p + 0x55b8);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x55b8) = 0;
    }
    t = *(unsigned int *)(p + 0x55d4);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x55d4) = 0;
    }
    t = *(unsigned int *)(p + 0x55c4);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x55c4) = 0;
    }
    if (*(int *)(p + 0x3cb0) == 7) {
        t = *(unsigned int *)(p + 0x50d8);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x50d8) = 0;
        }
        t = *(unsigned int *)(p + 0x50dc);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x50dc) = 0;
        }
        t = *(unsigned int *)(p + 0x50e0);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x50e0) = 0;
        }
    }
    t = *(unsigned int *)(p + 0x5748);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x5748) = 0;
    }
    fn_82CAD258(p, p + 0x5758);
    fn_82CAD258(p, p + 0x5764);
    fn_82CAD258(p, p + 0x5770);
    fn_82CAD258(p, p + 0x577c);
    fn_82CAD258(p, p + 0x574c);
    t = *(unsigned int *)(p + 0x5498);
    if (t != 0) {
        fn_82CA23F0(t);
        *(unsigned int *)(p + 0x5498) = 0;
    }
    t = *(unsigned int *)(p + 0x754);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x754) = 0;
    }
    if (*(int *)(p + 0xb0c4) == 0) {
        c = *(int *)(p + 0xc);
        t = *(unsigned int *)(p + 0xea0);
        if (c != 0) {
            if (t != 0) {
                fn_82C563B0(heap, t);
            }
        } else {
            fn_82C4ED60(heap, t);
            t = *(unsigned int *)(p + 0xea0);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0xea0) = 0;
            }
        }
        fn_82C4ED60(heap, *(unsigned int *)(p + 0xea8));
        t = *(unsigned int *)(p + 0xea8);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xea8) = 0;
        }
        *(unsigned int *)(p + 0xea8) = 0;
        *(unsigned int *)(p + 0xea0) = 0;
        fn_82C4ED60(heap, *(unsigned int *)(p + 0xea4));
        t = *(unsigned int *)(p + 0xea4);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xea4) = 0;
        }
        fn_82C4ED60(heap, *(unsigned int *)(p + 0xeac));
        t = *(unsigned int *)(p + 0xeac);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xeac) = 0;
        }
        *(unsigned int *)(p + 0xea4) = 0;
        *(unsigned int *)(p + 0xeac) = 0;
        fn_82C4ED60(heap, *(unsigned int *)(p + 0xeb0));
        t = *(unsigned int *)(p + 0xeb0);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xeb0) = 0;
        }
        fn_82C4ED60(heap, *(unsigned int *)(p + 0xeb4));
        t = *(unsigned int *)(p + 0xeb4);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xeb4) = 0;
        }
        *(unsigned int *)(p + 0xeb4) = 0;
        *(unsigned int *)(p + 0xeb0) = 0;
    }
    t = *(unsigned int *)(p + 0x10c);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x10c) = 0;
    }
    t = *(unsigned int *)(p + 0x114);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x114) = 0;
    }
    t = *(unsigned int *)(p + 0x770);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x770) = 0;
    }
    t = *(unsigned int *)(p + 0x774);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x774) = 0;
    }
    t = *(unsigned int *)(p + 0x778);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x778) = 0;
    }
    t = *(unsigned int *)(p + 0x77c);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x77c) = 0;
    }
    t = *(unsigned int *)(p + 0xf84);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0xf84) = 0;
    }
    t = *(unsigned int *)(p + 0x570c);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x570c) = 0;
    }
    for (row = 0; row < 4; row++) {
        for (column = 0; column < 2; column++) {
            FreeSlot_82C4EDE8(heap, (unsigned int *)p, row * 2 + column + 0x2c95);
            FreeSlot_82C4EDE8(heap, (unsigned int *)p, row * 2 + column + 0x2c9d);
            FreeSlot_82C4EDE8(heap, (unsigned int *)p, row * 2 + column + 0x2ca5);
            FreeSlot_82C4EDE8(heap, (unsigned int *)p, row * 2 + 0x2cad + column);
        }
    }
    if (*(int *)(*(unsigned int *)(p + 0x6070) + 0x2c8) != 0) {
        if ((unsigned int)p == *(unsigned int *)(*(unsigned int *)(p + 0x6070) + 0x43d8)) {
            t = *(unsigned int *)(p + 0xc0c);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0xc0c) = 0;
            }
            t = *(unsigned int *)(p + 0x3ba8);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0x3ba8) = 0;
            }
            t = *(unsigned int *)(p + 0x3be4);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0x3be4) = 0;
            }
            t = *(unsigned int *)(p + 0x3bfc);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0x3bfc) = 0;
            }
            t = *(unsigned int *)(p + 0x6f0);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0x6f0) = 0;
            }
            t = *(unsigned int *)(p + 0x6f8);
            if (t != 0) {
                fn_82C563B8(heap, t);
                *(unsigned int *)(p + 0x6f8) = 0;
            }
        } else {
            *(unsigned int *)(p + 0xc0c) = 0;
            *(unsigned int *)(p + 0x3be4) = 0;
            *(unsigned int *)(p + 0x3bfc) = 0;
            *(unsigned int *)(p + 0x3ba8) = 0;
            *(unsigned int *)(p + 0x6f0) = 0;
            *(unsigned int *)(p + 0x6f8) = 0;
        }
        t = *(unsigned int *)(p + 0x3bec);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3bec) = 0;
        }
        t = *(unsigned int *)(p + 0x3bf4);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3bf4) = 0;
        }
    } else {
        t = *(unsigned int *)(p + 0xc0c);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xc0c) = 0;
        }
        t = *(unsigned int *)(p + 0x3ba8);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3ba8) = 0;
        }
        t = *(unsigned int *)(p + 0x3be4);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3be4) = 0;
        }
        t = *(unsigned int *)(p + 0x3bfc);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3bfc) = 0;
        }
        t = *(unsigned int *)(p + 0x3bec);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3bec) = 0;
        }
        t = *(unsigned int *)(p + 0x3bf4);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3bf4) = 0;
        }
        t = *(unsigned int *)(p + 0x6f0);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x6f0) = 0;
        }
        t = *(unsigned int *)(p + 0x6f8);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x6f8) = 0;
        }
    }
    t = *(unsigned int *)(p + 0x118);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x118) = 0;
    }
    t = *(unsigned int *)(p + 0x110);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x110) = 0;
    }
    if ((*(int *)(p + 0x10) == 0) && (*(unsigned int *)(p + 0xc10) != 0)) {
        fn_82C563B8(heap, *(unsigned int *)(p + 0xc10));
        *(unsigned int *)(p + 0xc10) = 0;
    }
    if (*(int *)(p + 0x3a04) != 0) {
        t = *(unsigned int *)(p + 0x3a18);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3a18) = 0;
        }
        t = *(unsigned int *)(p + 0x3a1c);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x3a1c) = 0;
        }
        t = *(unsigned int *)(p + 0x3a20);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x3a20) = 0;
        }
        t = *(unsigned int *)(p + 0xeb8);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0xeb8) = 0;
        }
    }
    t = *(unsigned int *)(p + 0x768);
    if (t != 0) {
        fn_82C563B8(heap, t);
        *(unsigned int *)(p + 0x768) = 0;
    }
    t = *(unsigned int *)(p + 0x76c);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x76c) = 0;
    }
    *(unsigned int *)(p + 0x3dd8) = 0;
    if (*(int *)(p + 0x3cb0) >= 5) {
        fn_82CAD058(p, *(unsigned int *)(p + 0x7b8));
        *(unsigned int *)(p + 0x7b8) = 0;
        fn_82CAB258(p + 0x7b0);
        fn_82CABB98(p + 0x7b4);
    }
    fn_82CAD258(p, p + 0x7c8);
    fn_82CAD258(p, p + 0x7d4);
    fn_82CAD258(p, p + 0x7fc);
    fn_82CAD258(p, p + 0x808);
    fn_82CAD258(p, p + 0x814);
    fn_82CAD258(p, p + 0x820);
    fn_82CAD258(p, p + 0x848);
    fn_82CAD258(p, p + 0x854);
    fn_82CAD258(p, p + 0x864);
    fn_82CAD258(p, p + 0x870);
    fn_82CAD258(p, p + 0x87c);
    fn_82CAD258(p, p + 0x888);
    fn_82CAD258(p, p + 0x894);
    fn_82CAD258(p, p + 0x8a0);
    fn_82CAD258(p, p + 0x8ac);
    fn_82CAD258(p, p + 0x8b8);
    fn_82CAD258(p, p + 0x8c4);
    fn_82CAD258(p, p + 0x980);
    fn_82CAD258(p, p + 0x8d0);
    fn_82CAD258(p, p + 0x8ec);
    fn_82CAD258(p, p + 0x8f8);
    fn_82CAD258(p, p + 0x904);
    fn_82CAD258(p, p + 0x910);
    fn_82CAD258(p, p + 0x91c);
    fn_82CAD258(p, p + 0x928);
    fn_82CAD258(p, p + 0x934);
    fn_82CAD258(p, p + 0x940);
    fn_82CAD258(p, p + 0x98c);
    fn_82CAD258(p, p + 0x998);
    fn_82CAD258(p, p + 0x9a4);
    fn_82CAD258(p, p + 0x9b4);
    fn_82CAD258(p, p + 0x9c0);
    fn_82CAD258(p, p + 0x9cc);
    fn_82CAD258(p, p + 0x9dc);
    fn_82CAD258(p, p + 0x9e8);
    fn_82CAD258(p, p + 0x9f4);
    if (*(int *)(p + 0x3cb0) == 7) {
        fn_82CAD258(p, p + 0x5134);
        fn_82CAD258(p, p + 0x5140);
        fn_82CAD258(p, p + 0x514c);
        fn_82CAD258(p, p + 0x5158);
        fn_82CAD258(p, p + 0x5174);
        fn_82CAD258(p, p + 0x5180);
        fn_82CAD258(p, p + 0x518c);
        fn_82CAD258(p, p + 0x5198);
        fn_82CAD258(p, p + 0x5210);
        fn_82CAD258(p, p + 0x521c);
        fn_82CAD258(p, p + 0x5228);
        fn_82CAD258(p, p + 0x5234);
        fn_82CAD258(p, p + 0x5240);
        fn_82CAD258(p, p + 0x524c);
        fn_82CAD258(p, p + 0x5258);
        fn_82CAD258(p, p + 0x5264);
        fn_82CAD258(p, p + 0x5270);
        fn_82CAD258(p, p + 0x527c);
        fn_82CAD258(p, p + 0x5288);
        fn_82CAD258(p, p + 0x5294);
        fn_82CAD258(p, p + 0x52a0);
        fn_82CAD258(p, p + 0x52ac);
        fn_82CAD258(p, p + 0x52b8);
        fn_82CAD258(p, p + 0x52c4);
        fn_82CAD258(p, p + 0x52d0);
        fn_82CAD258(p, p + 0x52dc);
        fn_82CAD258(p, p + 0x52e8);
        fn_82CAD258(p, p + 0x52f4);
        fn_82CAD258(p, p + 0x5300);
        fn_82CAD258(p, p + 0x530c);
        fn_82CAD258(p, p + 0x5318);
        fn_82CAD258(p, p + 0x5324);
        fn_82CAD258(p, p + 0x5330);
        fn_82CAD258(p, p + 0x533c);
        fn_82CAD258(p, p + 0x5348);
        fn_82CAD258(p, p + 0x5354);
        fn_82CAD258(p, p + 0x5360);
        fn_82CAD258(p, p + 0x536c);
        fn_82CAD258(p, p + 0x5378);
        fn_82CAD258(p, p + 0x5384);
        fn_82CAD258(p, p + 0x5390);
        fn_82CAD258(p, p + 0x539c);
        fn_82CAD258(p, p + 0x53a8);
        fn_82CAD258(p, p + 0x53b4);
        fn_82CAD258(p, p + 0x53c0);
        fn_82CAD258(p, p + 0x53cc);
        fn_82CAD258(p, p + 0x53d8);
        fn_82CAD258(p, p + 0x53e4);
        fn_82CAD258(p, p + 0x53f0);
        fn_82CAD258(p, p + 0x53fc);
        fn_82CAD258(p, p + 0x5408);
        fn_82CAD258(p, p + 0x5414);
        t = *(unsigned int *)(p + 0x5604);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x5604) = 0;
        }
        t = *(unsigned int *)(p + 0x5608);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x5608) = 0;
        }
    }
    fn_82C7B780(p);
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xb0c));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xb38));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xae0));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xab4));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xa88));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xa5c));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xa30));
    FreeSurface_82C4EDE8(heap, (Surface_82C4EDE8 *)(p + 0xa04));
    t = *(unsigned int *)(p + 0x164);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x164) = 0;
    }
    t = *(unsigned int *)(p + 0x16c);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x16c) = 0;
    }
    t = *(unsigned int *)(p + 0x168);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x168) = 0;
    }
    t = *(unsigned int *)(p + 0x170);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x170) = 0;
    }
    t = *(unsigned int *)(p + 0x174);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x174) = 0;
    }
    t = *(unsigned int *)(p + 0x178);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x178) = 0;
    }
    t = *(unsigned int *)(p + 0x184);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x184) = 0;
    }
    t = *(unsigned int *)(p + 0x188);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x188) = 0;
    }
    t = *(unsigned int *)(p + 0x3bb0);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x3bb0) = 0;
    }
    if (*(int *)(p + 0xfac) != 0) {
        t = *(unsigned int *)(p + 0x1d0);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x1d0) = 0;
        }
        t = *(unsigned int *)(p + 0x3b90);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0x3b90) = 0;
        }
        t = *(unsigned int *)(p + 0xbc4);
        if (t != 0) {
            fn_82C563B8(heap, t);
            *(unsigned int *)(p + 0xbc4) = 0;
        }
        if ((*(int *)(p + 0x10) == 0) && (*(unsigned int *)(p + 0xc10) != 0)) {
            fn_82C563B8(heap, *(unsigned int *)(p + 0xc10));
            *(unsigned int *)(p + 0xc10) = 0;
        }
        t = *(unsigned int *)(p + 0x3bc8);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x3bc8) = 0;
        }
    }
    t = *(unsigned int *)(p + 0x3ba4);
    if (t != 0) {
        fn_82CAADA0(heap, t);
        t = *(unsigned int *)(p + 0x3ba4);
        if (t != 0) {
            fn_82C563B0(heap, t);
            *(unsigned int *)(p + 0x3ba4) = 0;
        }
    }
    t = *(unsigned int *)(p + 0x5da4);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x5da4) = 0;
    }
    t = *(unsigned int *)(p + 0x566c);
    if (t != 0) {
        fn_82C563B0(heap, t);
        *(unsigned int *)(p + 0x566c) = 0;
    }
    q = (unsigned int *)(p + 0xb190);
    t = *q;
    if (t != 0) {
        fn_82C563B0(heap, t);
        *q = 0;
    }
    q = (unsigned int *)(p + 0xb1a4);
    t = *q;
    if (t != 0) {
        fn_82C563B8(heap, t);
        *q = 0;
    }
    q = (unsigned int *)(p + 0xb1a8);
    t = *q;
    if (t != 0) {
        fn_82C563B0(heap, t);
        *q = 0;
    }
    return 0;
}
