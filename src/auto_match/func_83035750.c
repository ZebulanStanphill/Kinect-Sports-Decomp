typedef struct {
    int a;
    int b;
    unsigned char flag;
    int d;
    float f;
} Msg_83035750;

extern void fn_83035078(void *, Msg_83035750 *);
extern float fn_830176A0(void *, int, int, void *);
extern void *lbl_832642FC;

int fn_83035750(void *p, int key, int a, void *x, float t, int b, int d)
{
    Msg_83035750 s;
    s.a = a;
    s.b = b;
    s.flag = 0;
    s.f = t - fn_830176A0(lbl_832642FC, key, b, x);
    s.d = d;
    fn_83035078(p, &s);
    return 1;
}
