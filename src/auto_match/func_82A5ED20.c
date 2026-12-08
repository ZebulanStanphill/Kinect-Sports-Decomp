typedef struct Desc_82A5ED20 {
    unsigned short tag;
    unsigned short count;
    char pad04[0xa];
    unsigned short format;
    char pad10[2];
    unsigned short format2;
    void *table;
} Desc_82A5ED20;

typedef struct Slot_82A5ED20 {
    Desc_82A5ED20 *desc;
    int pad04;
} Slot_82A5ED20;

typedef struct Device_82A5ED20 {
    char pad000[0x418];
    unsigned int flags;
} Device_82A5ED20;

typedef struct Obj_82A5ED20 {
    int pad00;
    Device_82A5ED20 *device;
    int func;
    float *matrix;
    int kind;
    int identity;
    int ready;
} Obj_82A5ED20;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern unsigned short fn_82A5DAC0(Desc_82A5ED20 *desc);
extern int fn_82A5E850(unsigned int rows, unsigned int cols, void *tableA, void *tableB);
extern int fn_82A64020(int kind, unsigned int rows, unsigned int cols, unsigned int flags);
extern void *lbl_8315F70C[];

static void *DefaultTable(unsigned short n)
{
    void *t = 0;
    if (n >= 1 && n <= 8) {
        t = lbl_8315F70C[n - 1];
    }
    return t;
}

int fn_82A5ED20(Obj_82A5ED20 *self, unsigned int n, Slot_82A5ED20 *a, int unused, Slot_82A5ED20 *b)
{
    int hr;
    unsigned int i;

    for (i = 0; i < n; i++) {
        if (self->device->flags & 2) {
            fn_82A5DAC0(a[i].desc);
            fn_82A5DAC0(b[i].desc);
        }
    }
    hr = 0;
    if ((self->device->flags & 2) == 2) {
        unsigned int cols = b[0].desc->count;
        unsigned int rows = a[0].desc->count;
        float *m = fn_8265C940(rows * cols * 4, 0x20970000);
        self->matrix = m;
        if (m == 0) {
            hr = 0x8007000e;
        } else {
            Desc_82A5ED20 *d = a[0].desc;
            void *tableA = 0;
            void *tableB;
            unsigned short format = d->format;
            unsigned short format2 = format;
            unsigned int flags;
            if (d->tag == 0xfffe) {
                tableA = d->table;
                format2 = d->format2;
            }
            d = b[0].desc;
            tableB = 0;
            if (d->tag == 0xfffe) {
                tableB = d->table;
            }
            if (tableA == 0) {
                tableA = DefaultTable(rows);
            }
            if (tableB == 0) {
                tableB = DefaultTable(cols);
            }
            hr = fn_82A5E850(rows, cols, tableA, tableB);
            if (hr >= 0) {
                int kind;
                int f;
                flags = 4;
                self->identity = 0;
                if (cols == rows) {
                    unsigned int r, c;
                    flags = 7;
                    for (r = 0; r < cols; r++) {
                        for (c = 0; c < rows; c++) {
                            if (c != r) {
                                if (self->matrix[r * rows + c] != 0.0f) {
                                    flags &= ~3;
                                }
                            } else if (self->matrix[r * rows + c] != self->matrix[0]) {
                                flags &= ~1;
                            }
                        }
                    }
                }
                if (flags & 1) {
                    fn_8265C990(self->matrix, 0x20970000);
                    self->matrix = 0;
                    self->identity = 1;
                }
                if (fn_82A5DAC0(a[0].desc) == 1) {
                    if (format == 0x20) {
                        if (format2 == 0x20) {
                            f = fn_82A64020(6, rows, cols, flags);
                            kind = 6;
                        } else if (format2 == 0x18) {
                            f = fn_82A64020(5, rows, cols, flags);
                            kind = 5;
                        } else {
                            f = fn_82A64020(3, rows, cols, flags);
                            kind = 3;
                        }
                    } else if (format == 0x18) {
                        if (format2 == 0x18) {
                            f = fn_82A64020(4, rows, cols, flags);
                            kind = 4;
                        } else {
                            f = fn_82A64020(2, rows, cols, flags);
                            kind = 2;
                        }
                    } else if (format == 0x10) {
                        self->func = fn_82A64020(1, rows, cols, flags);
                        self->kind = 1;
                        goto done;
                    } else {
                        self->func = fn_82A64020(0, rows, cols, flags);
                        self->kind = 0;
                        goto done;
                    }
                } else {
                    f = fn_82A64020(7, rows, cols, flags);
                    kind = 7;
                }
                self->func = f;
                self->kind = kind;
                goto done;
            }
        }
        if (self->matrix != 0) {
            fn_8265C990(self->matrix, 0x20970000);
            self->matrix = 0;
        }
        self->func = 0;
        self->kind = 7;
        self->identity = 0;
        if (hr < 0) {
            return hr;
        }
    }
done:
    self->ready = 1;
    return hr;
}
