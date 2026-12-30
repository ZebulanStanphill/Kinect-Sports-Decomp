// Creates the nine states of one player state machine, each inside its own reference-counted
// block, and adds every one to the machine as a shared pointer to the state base class
// (the same pattern as the tactic state machines of func_822AF338).
//
// The shared pointer is the game's library one (block = vtable, use count, weak count, then the
// object itself; fn_822315A0 drops one use). The classes below are placeholders with that layout.
// Two of the blocks have out-of-line constructors in the game (fn_822E7EB0, fn_822E7F80); the
// others build their object in place with its own out-of-line constructor.
inline void *operator new(unsigned int, void *p)
{
    return p;
}

extern "C" {
void fn_822315A0(void *counter);
}

class RefCount_822E68B8
{
  public:
    RefCount_822E68B8() : m_uses(1), m_weaks(1)
    {
    }

    void Release()
    {
        fn_822315A0(this);
    }

  private:
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    virtual void Reserved();
    virtual void *GetDeleter(const void *type) const;

    long m_uses;
    long m_weaks;
};

template <class T> class SharedPtr_822E68B8
{
  public:
    SharedPtr_822E68B8() : m_ptr(0), m_rep(0)
    {
    }

    SharedPtr_822E68B8(const SharedPtr_822E68B8 &other);

    SharedPtr_822E68B8(SharedPtr_822E68B8 &&other) : m_ptr(0), m_rep(0)
    {
        if (this != &other) {
            Swap(other);
        }
    }

    ~SharedPtr_822E68B8()
    {
        if (m_rep != 0) {
            m_rep->Release();
        }
    }

    SharedPtr_822E68B8 &operator=(SharedPtr_822E68B8 &&other)
    {
        SharedPtr_822E68B8(static_cast<SharedPtr_822E68B8 &&>(other)).Swap(*this);
        return *this;
    }

    void Swap(SharedPtr_822E68B8 &other)
    {
        RefCount_822E68B8 *rep = m_rep;
        m_rep = other.m_rep;
        other.m_rep = rep;
        T *ptr = m_ptr;
        m_ptr = other.m_ptr;
        other.m_ptr = ptr;
    }

    void Reset(T *ptr, RefCount_822E68B8 *rep)
    {
        if (m_rep != 0) {
            m_rep->Release();
        }
        m_rep = rep;
        m_ptr = ptr;
    }

  private:
    T *m_ptr;
    RefCount_822E68B8 *m_rep;
};

struct Player_822E68B8;
struct Body_822E68B8;
struct Input_822E68B8;
struct Tuning_822E68B8;
struct Controller_822E68B8;
typedef SharedPtr_822E68B8<Input_822E68B8> InputPtr_822E68B8;

// A reference-counted block that holds its object.
template <class T> class RefCountObject_822E68B8 : public RefCount_822E68B8
{
  public:
    typedef T Type;

    RefCountObject_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                            Tuning_822E68B8 *tuning, const InputPtr_822E68B8 &input, int mode)
    {
        ::new ((void *)m_storage) T(player, owner, body, tuning, input, mode);
    }

    T *Get()
    {
        return (T *)m_storage;
    }

  private:
    virtual void Destroy();
    virtual void DeleteThis();

    char m_storage[sizeof(T)];
};

// The same block for an object aligned on 16 bytes.
template <class T> class RefCountObject16_822E68B8 : public RefCount_822E68B8
{
  public:
    typedef T Type;

    RefCountObject16_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                              Tuning_822E68B8 *tuning, const InputPtr_822E68B8 &input, int mode)
    {
        ::new ((void *)m_storage) T(player, owner, body, tuning, input, mode);
    }

    T *Get()
    {
        return (T *)m_storage;
    }

  private:
    virtual void Destroy();
    virtual void DeleteThis();

    __declspec(align(16)) char m_storage[sizeof(T)];
};

class State_822E68B8
{
  public:
    virtual int GetType();

  protected:
    int m_kind;
    Player_822E68B8 *m_player;
    Controller_822E68B8 *m_owner;
    Body_822E68B8 *m_body;
    Tuning_822E68B8 *m_tuning;
    InputPtr_822E68B8 m_input;
    int m_mode;
};

class StateIdle_822E68B8 : public State_822E68B8
{
  public:
    StateIdle_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                       Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);
};

class StateMove_822E68B8 : public State_822E68B8
{
  public:
    StateMove_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                       Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);

  private:
    int m_unknown24[9];
};

class StateTurn_822E68B8 : public State_822E68B8
{
  public:
    StateTurn_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                       Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);
};

class __declspec(align(16)) StateAim_822E68B8 : public State_822E68B8
{
  public:
    StateAim_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                      Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);

  private:
    int m_unknown24[11];
};

class StateThrow_822E68B8 : public State_822E68B8
{
  public:
    StateThrow_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                        Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);

  private:
    int m_unknown24[5];
};

// Base of the three reaction states (kinds 6, 7 and 8).
class StateReact_822E68B8 : public State_822E68B8
{
  public:
    StateReact_822E68B8(Player_822E68B8 *player, int kind, Controller_822E68B8 *owner, Body_822E68B8 *body,
                        Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);

  private:
    int m_unknown24;
};

class StateReact6_822E68B8 : public StateReact_822E68B8
{
  public:
    StateReact6_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                         Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode)
        : StateReact_822E68B8(player, 6, owner, body, tuning, input, mode)
    {
    }

    virtual int GetType();
};

class StateReact7_822E68B8 : public StateReact_822E68B8
{
  public:
    StateReact7_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                         Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode)
        : StateReact_822E68B8(player, 7, owner, body, tuning, input, mode)
    {
    }

    virtual int GetType();
};

class StateReact8_822E68B8 : public StateReact_822E68B8
{
  public:
    StateReact8_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                         Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode)
        : StateReact_822E68B8(player, 8, owner, body, tuning, input, mode)
    {
    }

    virtual int GetType();
};

class __declspec(align(16)) StateRecover_822E68B8 : public State_822E68B8
{
  public:
    StateRecover_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                          Tuning_822E68B8 *tuning, InputPtr_822E68B8 input, int mode);

  private:
    int m_unknown24[43];
};

// The blocks of the idle and turn states: their constructors are out of line in the game.
class IdleBlock_822E68B8 : public RefCount_822E68B8
{
  public:
    typedef StateIdle_822E68B8 Type;
    IdleBlock_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                       Tuning_822E68B8 *tuning, const InputPtr_822E68B8 &input, int mode);

    StateIdle_822E68B8 *Get()
    {
        return (StateIdle_822E68B8 *)m_storage;
    }

  private:
    virtual void Destroy();
    virtual void DeleteThis();

    char m_storage[sizeof(StateIdle_822E68B8)];
};

class TurnBlock_822E68B8 : public RefCount_822E68B8
{
  public:
    typedef StateTurn_822E68B8 Type;
    TurnBlock_822E68B8(Player_822E68B8 *player, Controller_822E68B8 *owner, Body_822E68B8 *body,
                       Tuning_822E68B8 *tuning, const InputPtr_822E68B8 &input, int mode);

    StateTurn_822E68B8 *Get()
    {
        return (StateTurn_822E68B8 *)m_storage;
    }

  private:
    virtual void Destroy();
    virtual void DeleteThis();

    char m_storage[sizeof(StateTurn_822E68B8)];
};

template <class Block>
SharedPtr_822E68B8<typename Block::Type>
MakeShared_822E68B8(Body_822E68B8 *body, Player_822E68B8 *player, Controller_822E68B8 *owner,
                    Tuning_822E68B8 *tuning, const InputPtr_822E68B8 &input, int mode)
{
    Block *block = new Block(player, owner, body, tuning, input, mode);
    SharedPtr_822E68B8<typename Block::Type> result;
    result.Reset(block->Get(), block);
    return result;
}

// A shared pointer to the state base class as fn_822C64E0 (the machine's "add state")
// receives it: by value, so the caller copy-constructs it in place with fn_82365BD8.
struct StateArgument_822E68B8 {
    State_822E68B8 *state;
    RefCount_822E68B8 *counter;
};

class StateMachine_822E68B8;

extern "C" {
StateArgument_822E68B8 *fn_82365BD8(StateArgument_822E68B8 *self, const void *other);
void fn_822C64E0(StateMachine_822E68B8 *self, StateArgument_822E68B8 *state);
}

class StateMachine_822E68B8
{
  public:
    template <class T> void AddState(const SharedPtr_822E68B8<T> &state)
    {
        StateArgument_822E68B8 argument;
        fn_822C64E0(this, fn_82365BD8(&argument, &state));
    }
};

extern "C" Tuning_822E68B8 lbl_831CD218;

struct Controller_822E68B8 {
    char pad000[0x110];
    StateMachine_822E68B8 *machine; /* 0x110 */
    Player_822E68B8 *player;        /* 0x114 */
    char pad118[0x90];
    int mode; /* 0x1a8 */
    char pad1ac[0x10];
    Body_822E68B8 *body; /* 0x1bc */
    char pad1c0[0xac];
    InputPtr_822E68B8 input; /* 0x26c */

    void CreateStates();
};

void Controller_822E68B8::CreateStates()
{
    SharedPtr_822E68B8<StateIdle_822E68B8> idle;
    idle = MakeShared_822E68B8<IdleBlock_822E68B8>(body, player, this, &lbl_831CD218, input, mode);
    machine->AddState(idle);
    SharedPtr_822E68B8<StateMove_822E68B8> move;
    move = MakeShared_822E68B8<RefCountObject_822E68B8<StateMove_822E68B8>>(body, player, this, &lbl_831CD218,
                                                                            input, mode);
    machine->AddState(move);
    SharedPtr_822E68B8<StateTurn_822E68B8> turn;
    turn = MakeShared_822E68B8<TurnBlock_822E68B8>(body, player, this, &lbl_831CD218, input, mode);
    machine->AddState(turn);
    SharedPtr_822E68B8<StateAim_822E68B8> aim;
    aim = MakeShared_822E68B8<RefCountObject16_822E68B8<StateAim_822E68B8>>(body, player, this, &lbl_831CD218,
                                                                            input, mode);
    machine->AddState(aim);
    SharedPtr_822E68B8<StateThrow_822E68B8> toss;
    toss = MakeShared_822E68B8<RefCountObject_822E68B8<StateThrow_822E68B8>>(body, player, this,
                                                                             &lbl_831CD218, input, mode);
    machine->AddState(toss);
    SharedPtr_822E68B8<StateReact6_822E68B8> react6;
    react6 = MakeShared_822E68B8<RefCountObject_822E68B8<StateReact6_822E68B8>>(body, player, this,
                                                                                &lbl_831CD218, input, mode);
    machine->AddState(react6);
    SharedPtr_822E68B8<StateReact7_822E68B8> react7;
    react7 = MakeShared_822E68B8<RefCountObject_822E68B8<StateReact7_822E68B8>>(body, player, this,
                                                                                &lbl_831CD218, input, mode);
    machine->AddState(react7);
    SharedPtr_822E68B8<StateReact8_822E68B8> react8;
    react8 = MakeShared_822E68B8<RefCountObject_822E68B8<StateReact8_822E68B8>>(body, player, this,
                                                                                &lbl_831CD218, input, mode);
    machine->AddState(react8);
    SharedPtr_822E68B8<StateRecover_822E68B8> recover;
    recover = MakeShared_822E68B8<RefCountObject16_822E68B8<StateRecover_822E68B8>>(
        body, player, this, &lbl_831CD218, input, mode);
    machine->AddState(recover);
}
