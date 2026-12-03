struct State_83005838 {
    short id;
    int data;
    float value;
};

extern "C" void *fn_82FA5060(void *heap, unsigned int size);
extern "C" void *lbl_831BC768;

class Obj_83005838
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void Notify(int id, float delta, int a, int b);

    int pad04[16];
    State_83005838 *state; /* 0x44 */
};

extern "C" void fn_83005838(Obj_83005838 *self, float value)
{
    State_83005838 *state;
    float old;

    if (self->state == 0) {
        state = (State_83005838 *)fn_82FA5060(lbl_831BC768, sizeof(State_83005838));
        self->state = state;
        if (state != 0) {
            state->id = 0;
            state->data = 0;
        }
        if (self->state == 0) {
            return;
        }
    }
    state = self->state;
    old = state->value;
    state->value = value;
    self->Notify(0x1e, value - old, 0, 0);
}
