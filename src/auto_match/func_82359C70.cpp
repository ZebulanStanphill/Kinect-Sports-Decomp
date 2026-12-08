struct State_82359C70;
struct Machine_82359C70;

struct Ref_82359C70 {
    State_82359C70 *object;
    int *count;
};

struct State_82359C70 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual void Enter(float dt);
    virtual void Update(float dt);
};

struct Source_82359C70 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Unknown2();
    virtual unsigned int GetState(unsigned int fallback);
};

struct Holder_82359C70 {
    int unknown[2];
    Source_82359C70 *source;
};


extern "C" {
void fn_822315A0(int *count);
Ref_82359C70 *fn_82359DB8(Ref_82359C70 *out, Machine_82359C70 *self, unsigned int state);
}

struct Machine_82359C70 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void OnStateChanged(unsigned int from, unsigned int to);
    virtual void OnUpdate(float dt);
    int unknown4[4];
    unsigned int current;
    unsigned int next;
    int unknown1c[7];
    float timer;
    Holder_82359C70 *holder;

    __forceinline Source_82359C70 *GetSource() { return holder->source; }
    __forceinline unsigned int GetCurrent() { return current; }
    __forceinline void SetState(unsigned int state)
    {
        OnStateChanged(GetCurrent(), state);
        next = state;
        current = state;
        timer = 0.0f;
    }
};

extern "C" void fn_82359C70(Machine_82359C70 *self, float dt)
{
    unsigned int next = self->next;
    unsigned int state = self->GetSource() ? self->GetSource()->GetState(next) : next;
    self->timer += dt;
    if (state != self->GetCurrent())
        self->SetState(state);
    unsigned int current = self->current;
    if (current != 0) {
        Ref_82359C70 ref;
        if (self->next == current || self->next == 0) {
            fn_82359DB8(&ref, self, self->GetCurrent());
            ref.object->Enter(dt);
        } else {
            fn_82359DB8(&ref, self, self->GetCurrent());
            ref.object->Update(dt);
        }
        if (ref.count != 0)
            fn_822315A0(ref.count);
    }
    self->OnUpdate(dt);
}
