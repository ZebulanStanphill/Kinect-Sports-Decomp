// Constructor of one sport's team tactic state machine, a class derived from TeamTacticStateMan
// (the base constructor names the machine "TeamTacticStateMan State Machine"). It creates the
// machine's seven tactic states, each inside its own reference-counted block, and adds every one
// to the machine as a shared pointer to the state base class.
//
// The shared pointer is the game's library one (block = vtable, use count, weak count, then the
// object itself; fn_822315A0 drops one use). The classes below are placeholders with that layout.
// The state classes for kinds 3 and 4 share one vtable in the game, so they are two classes that
// inherit everything from a common one.
//
// LTCG lane: the unit is linked with func_82365BD8.c (the shared pointer's out-of-line copy
// constructor). Knowing that it does not change its source lets the seven local pointers share
// one stack slot and stay in registers for their destructors, as in the original.
#include <new>

extern "C" {
void fn_822315A0(void *counter);
}

class RefCount_822AFE08
{
  public:
    RefCount_822AFE08() : m_uses(1), m_weaks(1) {}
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
template <class T> class RefCountObject_822AFE08 : public RefCount_822AFE08
{
  public:
    template <class A, class B> RefCountObject_822AFE08(A a, B b)
    {
        ::new ((void *)m_storage) T(a, b);
    }
    template <class A, class B, class C> RefCountObject_822AFE08(A a, B b, C c)
    {
        ::new ((void *)m_storage) T(a, b, c);
    }
    T *Get() { return (T *)m_storage; }

  private:
    virtual void Destroy();
    virtual void DeleteThis();

    char m_storage[sizeof(T)];
};

template <class T> class SharedPtr_822AFE08
{
  public:
    SharedPtr_822AFE08() : m_ptr(0), m_rep(0) {}
    SharedPtr_822AFE08(const SharedPtr_822AFE08 &other);
    ~SharedPtr_822AFE08()
    {
        if (m_rep != 0) {
            m_rep->Release();
        }
    }
    void Reset(T *ptr, RefCount_822AFE08 *rep)
    {
        if (m_rep != 0) {
            m_rep->Release();
        }
        m_rep = rep;
        m_ptr = ptr;
    }

  private:
    T *m_ptr;
    RefCount_822AFE08 *m_rep;
};

template <class T, class A, class B> SharedPtr_822AFE08<T> MakeShared_822AFE08(A a, B b)
{
    RefCountObject_822AFE08<T> *block = new RefCountObject_822AFE08<T>(a, b);
    SharedPtr_822AFE08<T> result;
    result.Reset(block->Get(), block);
    return result;
}

template <class T, class A, class B, class C> SharedPtr_822AFE08<T> MakeShared_822AFE08(A a, B b, C c)
{
    RefCountObject_822AFE08<T> *block = new RefCountObject_822AFE08<T>(a, b, c);
    SharedPtr_822AFE08<T> result;
    result.Reset(block->Get(), block);
    return result;
}

struct Team_822AFE08;
struct Tactics_822AFE08;
struct Opponent_822AFE08;

// Base class of the tactic states. Every state overrides Update only.
class TacticState_822AFE08
{
  public:
    TacticState_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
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
    Team_822AFE08 *m_team;
    int m_kind;
    Tactics_822AFE08 *m_tactics;
};

class TacticState1_822AFE08 : public TacticState_822AFE08
{
  public:
    TacticState1_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticState_822AFE08(tactics, team)
    {
        m_kind = 1;
    }
    virtual void Update();
};

class TacticState2_822AFE08 : public TacticState_822AFE08
{
  public:
    TacticState2_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team, Opponent_822AFE08 *opponent)
        : TacticState_822AFE08(tactics, team), m_opponent(opponent)
    {
        m_kind = 2;
    }
    virtual void Update();

  private:
    Opponent_822AFE08 *m_opponent;
};

class TacticStateSide_822AFE08 : public TacticState_822AFE08
{
  public:
    TacticStateSide_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticState_822AFE08(tactics, team)
    {
    }
    virtual void Update();
};

class TacticState3_822AFE08 : public TacticStateSide_822AFE08
{
  public:
    TacticState3_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticStateSide_822AFE08(tactics, team)
    {
        m_kind = 3;
    }
};

class TacticState4_822AFE08 : public TacticStateSide_822AFE08
{
  public:
    TacticState4_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticStateSide_822AFE08(tactics, team)
    {
        m_kind = 4;
    }
};

class TacticState5_822AFE08 : public TacticState_822AFE08
{
  public:
    TacticState5_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticState_822AFE08(tactics, team)
    {
        m_kind = 5;
    }
    virtual void Update();
};

class TacticState6_822AFE08 : public TacticState_822AFE08
{
  public:
    TacticState6_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticState_822AFE08(tactics, team)
    {
        m_kind = 6;
    }
    virtual void Update();
};

class TacticState7_822AFE08 : public TacticState_822AFE08
{
  public:
    TacticState7_822AFE08(Tactics_822AFE08 *tactics, Team_822AFE08 *team)
        : TacticState_822AFE08(tactics, team)
    {
        m_kind = 7;
    }
    virtual void Update();
};

struct TeamTacticSetup_822AFE08 {
    char unknown00[0x24];
    Tactics_822AFE08 *tactics;
    Team_822AFE08 *team;
    Opponent_822AFE08 **opponent;
};

// A shared pointer to the state base class as fn_822C64E0 (TeamTacticStateMan's "add state")
// receives it: by value, so the caller copy-constructs it in place with fn_82365BD8, which like
// every constructor returns the object it built, and the callee destroys it.
struct StateArgument_822AFE08 {
    TacticState_822AFE08 *state;
    RefCount_822AFE08 *counter;
};

extern "C" {
StateArgument_822AFE08 *fn_82365BD8(StateArgument_822AFE08 *self, const void *other);
void fn_822C64E0(class TeamTacticStateMan *self, StateArgument_822AFE08 *state);
}

class TeamTacticStateMan
{
  public:
    TeamTacticStateMan(const TeamTacticSetup_822AFE08 &setup);
    virtual void Destroy(bool release);
    virtual void Update();
    template <class T> void AddState(const SharedPtr_822AFE08<T> &state)
    {
        StateArgument_822AFE08 argument;
        fn_822C64E0(this, fn_82365BD8(&argument, &state));
    }

  protected:
    char m_machine[0x44];
    Tactics_822AFE08 *m_tactics;
    Team_822AFE08 *m_team;
};

class SportTeamTacticStateMan_822AFE08 : public TeamTacticStateMan
{
  public:
    SportTeamTacticStateMan_822AFE08(const TeamTacticSetup_822AFE08 &setup);
};

SportTeamTacticStateMan_822AFE08::SportTeamTacticStateMan_822AFE08(const TeamTacticSetup_822AFE08 &setup)
    : TeamTacticStateMan(setup)
{
    SharedPtr_822AFE08<TacticState2_822AFE08> state2 =
        MakeShared_822AFE08<TacticState2_822AFE08>(m_tactics, m_team, *setup.opponent);
    AddState(state2);
    SharedPtr_822AFE08<TacticState3_822AFE08> state3 =
        MakeShared_822AFE08<TacticState3_822AFE08>(m_tactics, m_team);
    AddState(state3);
    SharedPtr_822AFE08<TacticState4_822AFE08> state4 =
        MakeShared_822AFE08<TacticState4_822AFE08>(m_tactics, m_team);
    AddState(state4);
    SharedPtr_822AFE08<TacticState5_822AFE08> state5 =
        MakeShared_822AFE08<TacticState5_822AFE08>(m_tactics, m_team);
    AddState(state5);
    SharedPtr_822AFE08<TacticState1_822AFE08> state1 =
        MakeShared_822AFE08<TacticState1_822AFE08>(m_tactics, m_team);
    AddState(state1);
    SharedPtr_822AFE08<TacticState6_822AFE08> state6 =
        MakeShared_822AFE08<TacticState6_822AFE08>(m_tactics, m_team);
    AddState(state6);
    SharedPtr_822AFE08<TacticState7_822AFE08> state7 =
        MakeShared_822AFE08<TacticState7_822AFE08>(m_tactics, m_team);
    AddState(state7);
}
