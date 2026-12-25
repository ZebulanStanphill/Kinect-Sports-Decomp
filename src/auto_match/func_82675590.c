typedef struct It {
    unsigned node;
    unsigned pad[3];
} It;

typedef struct Str {
    char b[28];
} Str;

typedef struct Obj {
    int pad[4];
    unsigned head;
    unsigned end;
    unsigned cnt;
    unsigned p1c;
    unsigned f20;
    unsigned f24;
} Obj;

extern void fn_82230110(Str *, int);
extern void fn_82230300(Str *, int, int);
extern void fn_826748A0(It *, void *, Str *);
extern unsigned *fn_826753F0(void *, Str *);
extern int fn_82674630(Obj *, int, unsigned);
extern int fn_826747D8(Obj *, int);
extern int fn_82674698(Obj *, int);
extern int fn_8267B890();
extern unsigned fn_8267A470(unsigned, int);
extern unsigned int lbl_831E7E64;

int fn_82675590(Obj *self, int key)
{
    int r;
    unsigned v;
    It it;
    Str s1, s2;
    if (self->cnt != 0) {
        fn_82230110(&s1, key);
        fn_826748A0(&it, &self->head, &s1);
        fn_82230300(&s1, 1, 0);
        if (it.node != self->end) {
            unsigned *p;
            fn_82230110(&s2, key);
            p = fn_826753F0(&self->head, &s2);
            v = *p;
            fn_82230300(&s2, 1, 0);
            return v;
        }
    }
    r = fn_82674630(self, key, self->f20);
    if (r == 0 && (self->f24 == 0 || (r = fn_82674630(self, key, self->f24)) == 0) &&
        (r = fn_826747D8(self, key)) == 0)
        r = fn_82674698(self, key);
    v = fn_8267B890(lbl_831E7E64, 0x14, 0);
    v = v ? fn_8267A470(v, r) : 0;
    return v;
}
