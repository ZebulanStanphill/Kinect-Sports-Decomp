typedef struct Event_82441038 {
    unsigned int flags; /* 0x00 */
    char pad4[8];
    int busy;    /* 0x0c */
    int visible; /* 0x10 */
} Event_82441038;

extern const char lbl_821B996C[]; /* "100meters" */
extern void fn_82441388(Event_82441038 *self, int arg);
extern void fn_824415A8(Event_82441038 *self, int arg);
extern void fn_82441700(Event_82441038 *self, int arg);
extern void fn_82441798(Event_82441038 *self, int arg);
extern void fn_82441A18(Event_82441038 *self, int arg);

static __forceinline int Cmp_82441038(const unsigned char *p, const char *s)
{
    const unsigned char *q = p;
    unsigned char c = *q;
    unsigned char b = *s;
    if (c == b) {
        int d = (int)s - (int)p;
        do {
            q++;
            if (c == 0)
                return 0;
            b = q[d];
            c = *q;
        } while (c == b);
    }
    return c - b;
}

/* The compare against the shared "100meters" table string reads its own byte before the table byte. */
static __forceinline int CmpName_82441038(const unsigned char *p, const char *s)
{
    const unsigned char *q = p;
    unsigned char c = *q;
    unsigned char b = *s;
    if (c == b) {
        int d = (int)s - (int)p;
        do {
            q++;
            if (c == 0)
                return 0;
            c = *q;
            b = q[d];
        } while (c == b);
    }
    return c - b;
}

void fn_82441038(Event_82441038 *self, int index, const unsigned char **name, int arg)
{
    unsigned int flags = self->flags;
    const unsigned char *text;

    if (flags & 1)
        self->visible = (~flags >> 5) & 1;
    if (flags & 4)
        self->busy = 1;
    if (self->busy == 0 && (text = *name) != 0 && *text != 0) {
        if (Cmp_82441038(*name, "javelin") == 0)
            fn_82441388(self, arg);
        else if (Cmp_82441038(*name, "discus") == 0)
            fn_824415A8(self, arg);
        else if (CmpName_82441038(*name, lbl_821B996C) == 0)
            fn_82441700(self, arg);
        else if (Cmp_82441038(*name, "hurdles") == 0)
            fn_82441798(self, arg);
        else if (Cmp_82441038(*name, "longjump") == 0)
            fn_82441A18(self, arg);
    } else if (self->busy == 0) {
        switch (index) {
        case 1:
            fn_82441700(self, arg);
            break;
        case 2:
            fn_82441798(self, arg);
            break;
        case 3:
            fn_82441A18(self, arg);
            break;
        case 4:
            fn_824415A8(self, arg);
            break;
        case 5:
            fn_82441388(self, arg);
            break;
        }
    }
    self->flags = 0;
}
