typedef struct Value_8229DA08 {
    int first;
    int second;
    double number;
} Value_8229DA08;

typedef struct Player_8229DA08 {
    int pad0;
    void *movie;
    char pad8[8];
    int current;
} Player_8229DA08;

extern void fn_82273CD8(Value_8229DA08 *, int);
extern void fn_82273C88(Value_8229DA08 *);
extern void fn_82672C20(void *, const char *, Value_8229DA08 *, int);

static __forceinline void setNumber_8229DA08(Value_8229DA08 *arg, double number)
{
    fn_82273CD8(arg, 3);
    arg->number = number;
}

void fn_8229DA08(Player_8229DA08 *self, int index)
{
    Value_8229DA08 arg;
    self->current = index;
    arg.first = 0;
    arg.second = 0;
    setNumber_8229DA08(&arg, self->current);
    fn_82672C20(self->movie, "_root.changeMovie", &arg, 1);
    fn_82273C88(&arg);
}
