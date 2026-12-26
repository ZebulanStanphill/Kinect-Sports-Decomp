struct State_82359C70;
struct Machine_82359C70;

struct StateId_82359C70 {
    unsigned int id;
};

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
    virtual unsigned int GetState(StateId_82359C70 fallback);
};

struct Holder_82359C70 {
    int unknown[2];
    int source;
};

extern "C" {
void fn_822315A0(int *count);
Ref_82359C70 *fn_82359DB8(Ref_82359C70 *out, Machine_82359C70 *self, StateId_82359C70 state);
}

struct Machine_82359C70 {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void OnStateChanged(StateId_82359C70 from, StateId_82359C70 to);
    virtual void OnUpdate(float dt);
    int unknown4[4];
    StateId_82359C70 current;
    StateId_82359C70 next;
    int unknown1c[7];
    float timer;
    Holder_82359C70 *holder;
};

extern "C" void fn_82359C70(Machine_82359C70 *self, float dt)
{
    int src = self->holder->source;
    StateId_82359C70 pending = self->next;
    StateId_82359C70 state;
    state.id = src != 0 ? ((Source_82359C70 *)src)->GetState(pending) : pending.id;

    self->timer = self->timer + dt;
    if (state.id != self->current.id) {
        self->OnStateChanged(self->current, state);
        self->next = state;
        self->current = state;
        self->timer = 0.0f;
    }
    {
        StateId_82359C70 cur = self->current;
        if (cur.id != 0) {
            Ref_82359C70 ref;
            int entering = self->next.id == self->current.id || self->next.id == 0;
            if (entering) {
                fn_82359DB8(&ref, self, self->current);
                ref.object->Enter(dt);
            } else {
                fn_82359DB8(&ref, self, self->current);
                ref.object->Update(dt);
            }
            if (ref.count != 0) {
                fn_822315A0(ref.count);
            }
        }
    }
    self->OnUpdate(dt);
}
