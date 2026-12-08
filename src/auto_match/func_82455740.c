typedef struct Callback_82455740 {
    char data[0x14];
} Callback_82455740;

typedef struct Bound_82455740 {
    void (*fn)(void);
    void *self;
} Bound_82455740;

typedef struct Function_82455740 {
    void *vt;
    Bound_82455740 bound;
    int pad;
    void *manager;
} Function_82455740;

typedef struct Obj_82455740 {
    float value;                  /* 0x00 */
    int pad4;
    float elapsed;                /* 0x08 */
    int padc;
    Callback_82455740 callback;   /* 0x10 */
} Obj_82455740;

extern char lbl_821BA96C[];
extern const float lbl_821CA45C[2];
extern void fn_824558D8(void);
extern Callback_82455740 *fn_8227CB30(Callback_82455740 *dst, const Callback_82455740 *src);
extern void fn_825521F0(float from, float to, Function_82455740 *done);

void fn_82455740(Obj_82455740 *self, const Callback_82455740 *callback)
{
    Bound_82455740 b;
    Function_82455740 done;

    fn_8227CB30(&self->callback, callback);
    done.vt = lbl_821BA96C;
    b.fn = fn_824558D8;
    b.self = self;
    done.bound = b;
    done.manager = &done;
    self->elapsed = 0.0f;
    fn_825521F0(lbl_821CA45C[1], self->value, &done);
}
