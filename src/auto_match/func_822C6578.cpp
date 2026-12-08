struct State_822C6578;
struct Machine_822C6578;

struct Ref_822C6578 {
    State_822C6578 *object;
    int *count;
};

struct State_822C6578 {
    virtual void Unknown0();
    virtual void Enter(float dt);
    virtual void Update(float dt);
};

struct Source_822C6578 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual unsigned int GetState(unsigned int fallback);
};

struct Holder_822C6578 {
    int unknown[2];
    Source_822C6578 *source;
};


extern "C" {
void fn_822315A0(int *count);
Ref_822C6578 *fn_8247B210(Ref_822C6578 *out, Machine_822C6578 *self, unsigned int state);
}

struct Machine_822C6578 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void OnStateChanged(unsigned int from, unsigned int to);
    virtual void OnUpdate(float dt);
    int unknown4[4];
    unsigned int current;
    unsigned int next;
    int unknown1c[7];
    float timer;
    Holder_822C6578 *holder;

    __forceinline Source_822C6578 *GetSource() { return holder->source; }
    __forceinline unsigned int GetCurrent() { return current; }
    __forceinline void SetState(unsigned int state)
    {
        OnStateChanged(GetCurrent(), state);
        next = state;
        current = state;
        timer = 0.0f;
    }
};

extern "C" void fn_822C6578(Machine_822C6578 *self, float dt)
{
    unsigned int next = self->next;
    unsigned int state = self->GetSource() ? self->GetSource()->GetState(next) : next;
    self->timer += dt;
    if (state != self->GetCurrent())
        self->SetState(state);
    unsigned int current = self->current;
    if (current != 0) {
        Ref_822C6578 ref;
        if (self->next == current || self->next == 0) {
            fn_8247B210(&ref, self, self->GetCurrent());
            ref.object->Enter(dt);
        } else {
            fn_8247B210(&ref, self, self->GetCurrent());
            ref.object->Update(dt);
        }
        if (ref.count != 0)
            fn_822315A0(ref.count);
    }
    self->OnUpdate(dt);
}
