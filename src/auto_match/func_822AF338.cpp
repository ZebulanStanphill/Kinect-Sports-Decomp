// Constructor of one sport's team tactic state machine, a class derived from TeamTacticStateMan
// (sibling of func_822AFE08, which has seven states). It creates the machine's seventeen tactic
// states, each inside its own reference-counted block, and adds every one to the machine as a
// shared pointer to the state base class.
//
// The shared pointer is the game's library one (block = vtable, use count, weak count, then the
// object itself; fn_822315A0 drops one use). The classes below are placeholders with that layout.
// Each local pointer is declared first and then move-assigned (move constructor with the usual
// self-check, then a swap): the register numbering of the original needs that form, a plain
// initialisation gives the same instructions with two register pairs exchanged.
// States that share one vtable in the game are classes that inherit everything from a common one.
//
// LTCG lane: linked with func_82365BD8.c (the shared pointer's out-of-line copy constructor), so
// that the compiler knows the local pointers are not changed by it; the four that get no
// register are then spilled exactly as in the original.
#include <new>

extern "C" {
void fn_822315A0(void *counter);
}

class RefCount_822AF338
{
  public:
    RefCount_822AF338() : m_uses(1), m_weaks(1) {}
    void Release() { fn_822315A0(this); }

  private:
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    virtual void Reserved();
    virtual void *GetDeleter(const void *type) const;

    long m_uses;
    long m_weaks;
};

// A reference-counted block that holds its object.
template <class T> class RefCountObject_822AF338 : public RefCount_822AF338
{
  public:
    template <class A, class B> RefCountObject_822AF338(A a, B b)
    {
        ::new ((void *)m_storage) T(a, b);
    }
    template <class A, class B, class C> RefCountObject_822AF338(A a, B b, C c)
    {
        ::new ((void *)m_storage) T(a, b, c);
    }
    template <class A, class B, class C, class D> RefCountObject_822AF338(A a, B b, C c, D d)
    {
        ::new ((void *)m_storage) T(a, b, c, d);
    }
    T *Get() { return (T *)m_storage; }

  private:
    virtual void Destroy();
    virtual void DeleteThis();

    char m_storage[sizeof(T)];
};

template <class T> class SharedPtr_822AF338
{
  public:
    SharedPtr_822AF338() : m_ptr(0), m_rep(0) {}
    SharedPtr_822AF338(const SharedPtr_822AF338 &other);
    SharedPtr_822AF338(SharedPtr_822AF338 &&other) : m_ptr(0), m_rep(0)
    {
        if (this != &other) {
            Swap(other);
        }
    }
    ~SharedPtr_822AF338()
    {
        if (m_rep != 0) {
            m_rep->Release();
        }
    }
    SharedPtr_822AF338 &operator=(SharedPtr_822AF338 &&other)
    {
        SharedPtr_822AF338(static_cast<SharedPtr_822AF338 &&>(other)).Swap(*this);
        return *this;
    }
    void Swap(SharedPtr_822AF338 &other)
    {
        RefCount_822AF338 *rep = m_rep;
        m_rep = other.m_rep;
        other.m_rep = rep;
        T *ptr = m_ptr;
        m_ptr = other.m_ptr;
        other.m_ptr = ptr;
    }
    void Reset(T *ptr, RefCount_822AF338 *rep)
    {
        if (m_rep != 0) {
            m_rep->Release();
        }
        m_rep = rep;
        m_ptr = ptr;
    }

  private:
    T *m_ptr;
    RefCount_822AF338 *m_rep;
};

template <class T, class A, class B> SharedPtr_822AF338<T> MakeShared_822AF338(A a, B b)
{
    RefCountObject_822AF338<T> *block = new RefCountObject_822AF338<T>(a, b);
    SharedPtr_822AF338<T> result;
    result.Reset(block->Get(), block);
    return result;
}

template <class T, class A, class B, class C> SharedPtr_822AF338<T> MakeShared_822AF338(A a, B b, C c)
{
    RefCountObject_822AF338<T> *block = new RefCountObject_822AF338<T>(a, b, c);
    SharedPtr_822AF338<T> result;
    result.Reset(block->Get(), block);
    return result;
}

template <class T, class A, class B, class C, class D>
SharedPtr_822AF338<T> MakeShared_822AF338(A a, B b, C c, D d)
{
    RefCountObject_822AF338<T> *block = new RefCountObject_822AF338<T>(a, b, c, d);
    SharedPtr_822AF338<T> result;
    result.Reset(block->Get(), block);
    return result;
}

struct Team_822AF338;
struct Tactics_822AF338;
struct Opponent_822AF338;
struct Ball_822AF338;

// Base class of the tactic states. A state overrides Update only.
class TacticState_822AF338
{
  public:
    TacticState_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team)
        : m_team(team), m_tactics(tactics)
    {
    }
    virtual int GetType();
    virtual void Update();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();

  protected:
    Team_822AF338 *m_team;
    int m_kind;
    Tactics_822AF338 *m_tactics;
};

// A state that also knows the opposing side.
class OpponentTacticState_822AF338 : public TacticState_822AF338
{
  public:
    OpponentTacticState_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team,
                                 Opponent_822AF338 *opponent)
        : TacticState_822AF338(tactics, team), m_opponent(opponent)
    {
    }

  protected:
    Opponent_822AF338 *m_opponent;
};

// Kinds 5 and 6 share one vtable in the game: both inherit Update from this class.
class TacticStateHold_822AF338 : public TacticState_822AF338
{
  public:
    TacticStateHold_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team)
        : TacticState_822AF338(tactics, team)
    {
    }
    virtual void Update();
};

// Kinds 2, 16 and 17 share one vtable in the game: all three inherit Update from this class.
class TacticStateMark_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticStateMark_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
    }
    virtual void Update();
};

class TacticState1_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState1_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 1;
    }
    virtual void Update();
};

class TacticState2_822AF338 : public TacticStateMark_822AF338
{
  public:
    TacticState2_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : TacticStateMark_822AF338(tactics, team, opponent)
    {
        m_kind = 2;
    }
};

class TacticState3_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState3_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 3;
    }
    virtual void Update();

  private:
    int m_unknown14;
};

class TacticState4_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState4_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 4;
    }
    virtual void Update();

  private:
    int m_unknown14;
};

class TacticState5_822AF338 : public TacticStateHold_822AF338
{
  public:
    TacticState5_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team)
        : TacticStateHold_822AF338(tactics, team)
    {
        m_kind = 5;
    }
};

class TacticState6_822AF338 : public TacticStateHold_822AF338
{
  public:
    TacticState6_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : TacticStateHold_822AF338(tactics, team), m_opponent(opponent)
    {
        m_kind = 6;
    }

  private:
    Opponent_822AF338 *m_opponent;
};

class TacticState7_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState7_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 7;
    }
    virtual void Update();
};

class TacticState8_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState8_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 8;
    }
    virtual void Update();
};

class TacticState9_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState9_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 9;
    }
    virtual void Update();
};

class TacticState10_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState10_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 10;
    }
    virtual void Update();
};

class TacticState11_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState11_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 11;
    }
    virtual void Update();
};

class TacticState12_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState12_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Ball_822AF338 *ball,
                           Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 12;
        m_ball = ball;
    }
    virtual void Update();

  private:
    Ball_822AF338 *m_ball;
    int m_unknown18[4];
};

class TacticState13_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState13_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 13;
    }
    virtual void Update();
};

class TacticState14_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState14_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 14;
    }
    virtual void Update();
};

class TacticState15_822AF338 : public OpponentTacticState_822AF338
{
  public:
    TacticState15_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : OpponentTacticState_822AF338(tactics, team, opponent)
    {
        m_kind = 15;
    }
    virtual void Update();
};

class TacticState16_822AF338 : public TacticStateMark_822AF338
{
  public:
    TacticState16_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : TacticStateMark_822AF338(tactics, team, opponent)
    {
        m_kind = 16;
    }
};

class TacticState17_822AF338 : public TacticStateMark_822AF338
{
  public:
    TacticState17_822AF338(Tactics_822AF338 *tactics, Team_822AF338 *team, Opponent_822AF338 *opponent)
        : TacticStateMark_822AF338(tactics, team, opponent)
    {
        m_kind = 17;
    }
};

// What the setup's last pointer leads to.
struct TacticSides_822AF338 {
    Opponent_822AF338 *opponent;
    void *unknown04;
    Ball_822AF338 *ball;
};

struct TeamTacticSetup_822AF338 {
    char unknown00[0x24];
    Tactics_822AF338 *tactics;
    Team_822AF338 *team;
    TacticSides_822AF338 *sides;
};

// A shared pointer to the state base class as fn_822C64E0 (TeamTacticStateMan's "add state")
// receives it: by value, so the caller copy-constructs it in place with fn_82365BD8, which like
// every constructor returns the object it built, and the callee destroys it.
struct StateArgument_822AF338 {
    TacticState_822AF338 *state;
    RefCount_822AF338 *counter;
};

extern "C" {
StateArgument_822AF338 *fn_82365BD8(StateArgument_822AF338 *self, const void *other);
void fn_822C64E0(class TeamTacticStateMan *self, StateArgument_822AF338 *state);
}

class TeamTacticStateMan
{
  public:
    TeamTacticStateMan(const TeamTacticSetup_822AF338 &setup);
    virtual void Destroy(bool release);
    virtual void Update();
    template <class T> void AddState(const SharedPtr_822AF338<T> &state)
    {
        StateArgument_822AF338 argument;
        fn_822C64E0(this, fn_82365BD8(&argument, &state));
    }

  protected:
    char m_machine[0x44];
    Tactics_822AF338 *m_tactics;
    Team_822AF338 *m_team;
};

class SportTeamTacticStateMan_822AF338 : public TeamTacticStateMan
{
  public:
    SportTeamTacticStateMan_822AF338(const TeamTacticSetup_822AF338 &setup);
};

SportTeamTacticStateMan_822AF338::SportTeamTacticStateMan_822AF338(const TeamTacticSetup_822AF338 &setup)
    : TeamTacticStateMan(setup)
{
    SharedPtr_822AF338<TacticState5_822AF338> state5;
    state5 = MakeShared_822AF338<TacticState5_822AF338>(m_tactics, m_team);
    AddState(state5);
    SharedPtr_822AF338<TacticState11_822AF338> state11;
    state11 = MakeShared_822AF338<TacticState11_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state11);
    SharedPtr_822AF338<TacticState12_822AF338> state12;
    state12 = MakeShared_822AF338<TacticState12_822AF338>(m_tactics, m_team, setup.sides->ball,
                                                          setup.sides->opponent);
    AddState(state12);
    SharedPtr_822AF338<TacticState15_822AF338> state15;
    state15 = MakeShared_822AF338<TacticState15_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state15);
    SharedPtr_822AF338<TacticState3_822AF338> state3;
    state3 = MakeShared_822AF338<TacticState3_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state3);
    SharedPtr_822AF338<TacticState4_822AF338> state4;
    state4 = MakeShared_822AF338<TacticState4_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state4);
    SharedPtr_822AF338<TacticState16_822AF338> state16;
    state16 = MakeShared_822AF338<TacticState16_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state16);
    SharedPtr_822AF338<TacticState17_822AF338> state17;
    state17 = MakeShared_822AF338<TacticState17_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state17);
    SharedPtr_822AF338<TacticState13_822AF338> state13;
    state13 = MakeShared_822AF338<TacticState13_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state13);
    SharedPtr_822AF338<TacticState14_822AF338> state14;
    state14 = MakeShared_822AF338<TacticState14_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state14);
    SharedPtr_822AF338<TacticState10_822AF338> state10;
    state10 = MakeShared_822AF338<TacticState10_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state10);
    SharedPtr_822AF338<TacticState9_822AF338> state9;
    state9 = MakeShared_822AF338<TacticState9_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state9);
    SharedPtr_822AF338<TacticState7_822AF338> state7;
    state7 = MakeShared_822AF338<TacticState7_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state7);
    SharedPtr_822AF338<TacticState8_822AF338> state8;
    state8 = MakeShared_822AF338<TacticState8_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state8);
    SharedPtr_822AF338<TacticState6_822AF338> state6;
    state6 = MakeShared_822AF338<TacticState6_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state6);
    SharedPtr_822AF338<TacticState1_822AF338> state1;
    state1 = MakeShared_822AF338<TacticState1_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state1);
    SharedPtr_822AF338<TacticState2_822AF338> state2;
    state2 = MakeShared_822AF338<TacticState2_822AF338>(m_tactics, m_team, setup.sides->opponent);
    AddState(state2);
}
