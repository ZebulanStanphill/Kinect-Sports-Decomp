typedef struct Fat_82BFA4D0 {
    unsigned short next[0x1000];
    unsigned int sizes[0x400];
    unsigned short head[0x400];
    unsigned short flags[0x400];
} Fat_82BFA4D0;

typedef struct State_82BFA4D0 {
    unsigned int pad00[5];
    unsigned short freeCount;
    unsigned short firstFree;
    unsigned short fileCount;
    unsigned short firstUnused;
    unsigned short activeFile;
    unsigned short f1e;
} State_82BFA4D0;

extern Fat_82BFA4D0 lbl_8322BCF8;
extern State_82BFA4D0 lbl_8322FD08;
extern unsigned short lbl_8322B4F8[0x400];
extern int fn_82BF9038(void *buf, unsigned int size, unsigned int offset, int a3);
extern void fn_82BF9248(unsigned int idx);
extern void fn_82BF9498(unsigned int idx);

int fn_82BFA4D0(void)
{
    unsigned int freeCount;
    unsigned int firstFree;
    unsigned int fileCount;
    unsigned int i;
    unsigned int cur;
    unsigned int visited;
    unsigned int prevSize;
    unsigned int activeFile;
    unsigned int firstUnused;

    if (!fn_82BF9038(&lbl_8322BCF8, 0x4000, 0, 1)) {
        return 0;
    }

    freeCount = 0;
    firstFree = 0xffe;
    fileCount = 0;
    for (i = 0xffe; i > 0; i--) {
        unsigned int v = lbl_8322BCF8.next[i - 1];
        if (v == 0xffff) {
            freeCount++;
            firstFree = i - 1;
        } else if (v == 0xfffe) {
            fileCount++;
        } else {
            if (v >= 0xffe) {
                return 0;
            }
            if (v < i) {
                return 0;
            }
        }
    }

    lbl_8322FD08.fileCount = (unsigned short)fileCount;
    lbl_8322FD08.freeCount = (unsigned short)freeCount;
    lbl_8322FD08.firstFree = (unsigned short)firstFree;

    visited = freeCount;
    for (i = 0; i < fileCount; i++) {
        unsigned int prev;
        cur = lbl_8322BCF8.head[i];
        do {
            if (cur >= 0xffe) {
                return 0;
            }
            visited++;
            prev = cur;
            cur = lbl_8322BCF8.next[cur];
        } while (cur != 0xfffe);
        lbl_8322BCF8.next[prev] = 0xfffd;
    }

    if (visited != 0xffe) {
        return 0;
    }

    {
        unsigned short *p = lbl_8322BCF8.next;
        do {
            if (*p == 0xfffd) {
                *p = 0xfffe;
            }
            p++;
        } while (--visited != 0);
    }

    for (i = 0; i < fileCount; i++) {
        lbl_8322B4F8[i] = 0xffff;
    }

    activeFile = 0xffff;
    for (i = 0; i < fileCount; i++) {
        unsigned int f = lbl_8322BCF8.flags[i];
        if (f == 0xffff) {
            if (activeFile != 0xffff) {
                return 0;
            }
            activeFile = i;
        } else if (f < 0xfff0) {
            if (f >= fileCount) {
                return 0;
            }
            if (lbl_8322B4F8[f] != 0xffff) {
                return 0;
            }
            lbl_8322B4F8[f] = (unsigned short)i;
        } else {
            lbl_8322B4F8[i] = 0xfffc;
        }
    }

    firstUnused = 0xffff;
    for (i = 0; i < fileCount; i++) {
        if (lbl_8322B4F8[i] == 0xffff) {
            firstUnused = i;
            break;
        }
    }

    lbl_8322FD08.activeFile = (unsigned short)activeFile;
    lbl_8322FD08.firstUnused = (unsigned short)firstUnused;
    lbl_8322FD08.f1e = 0;

    prevSize = 0;
    for (i = 0; i < (unsigned int)lbl_8322FD08.fileCount; i++) {
        unsigned int sz = lbl_8322BCF8.sizes[i];
        if (sz < prevSize) {
            return 0;
        }
        prevSize = sz;
    }

    i = 0;
    while (i < (unsigned int)lbl_8322FD08.fileCount) {
        unsigned short f = lbl_8322BCF8.flags[i];
        if (f == 0xffff) {
            i++;
        } else if (f == 0xfffd) {
            fn_82BF9248(i);
            i++;
        } else if (f > 0xfff0) {
            fn_82BF9498(i);
        } else {
            i++;
        }
    }

    return 1;
}
