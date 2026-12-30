extern float lbl_821917A8[];

typedef struct {
    float x, y;
} Vec2;

typedef struct {
    int id, movie;
    char pad[0x24];
    Vec2 velocity;
} Cursor;

typedef struct {
    int w0, type;

    union {
        double number;
        unsigned char flag;
    } data;
} Value;

typedef struct {
    int mode;
    void *blocked;
    char pad[0x59d0];
    int width, height;
} Screen;

extern Screen lbl_83265A58;
extern void *fn_8227D498(void);
extern int fn_8227D6A8(void *, Vec2 *, int, int);
extern void fn_822775F8(Cursor *, int, Vec2 *);
extern void fn_82273CD8(Value *, int);
extern void fn_82273C88(Value *);
extern void fn_82672C20(int, const char *, Value *, int);

/* Try the right hand first, then the left when the predicted point leaves the screen margin. */
unsigned char fn_822773C8(Cursor *self, Vec2 *p)
{
    unsigned char left = 0, right, result;
    Value v;
    void *input = fn_8227D498();
    right = fn_8227D6A8(input, p, self->id, 1) != 0;
    if (right) {
        float x = p->x + self->velocity.x;
        float w = (float)lbl_83265A58.width;
        float margin = lbl_821917A8[11];
        float h = (float)lbl_83265A58.height;
        float dx = w * margin;
        float dy = h * margin;
        float y = self->velocity.y + p->y;
        if (x < -dx || x >= w + dx || y < -dy || y >= h + dy)
            right = 0;
    }

    if (!right) {
        left = fn_8227D6A8(input, p, self->id, 0) != 0;
        if (left) {
            float w = (float)lbl_83265A58.width;
            float h = (float)lbl_83265A58.height;
            float dx = w * lbl_821917A8[11];
            float dy = h * lbl_821917A8[11];
            Vec2 *velocity = &self->velocity;
            float x = p->x + velocity->x;
            float y = velocity->y + p->y;
            if (x < -dx || x >= w + dx || y < -dy || y >= h + dy)
                left = 0;
        }
    }
    if (lbl_83265A58.mode == 1 || lbl_83265A58.blocked) {
        right = 0;
        left = 0;
    }
    v.w0 = 0;
    v.type = 0;
    fn_82273CD8(&v, 2);
    v.data.flag = !left;
    fn_82672C20(self->movie, "SetRightHanded", &v, 1);
    fn_822775F8(self, left || right, p);
    result = left || right;
    fn_82273C88(&v);
    return result;
}
