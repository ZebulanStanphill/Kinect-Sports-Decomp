struct Value_826CCFF0;
struct Environment_826CCFF0;
struct Character_826CCFF0;
struct Movie_826CCFF0;

struct Point_826CCFF0 {
    float x;
    float y;

    Point_826CCFF0()
    {
        x = y = 0.0f;
    }

    void SetPoint(float px, float py)
    {
        x = px;
        y = py;
    }

    Point_826CCFF0 &operator=(const Point_826CCFF0 &other)
    {
        SetPoint(other.x, other.y);
        return *this;
    }
};

/* Parameters of startDrag: the dragged character, lock-center flag and optional bounds (in twips). */
struct DragState_826CCFF0 {
    Character_826CCFF0 *character;
    unsigned char lockCenter;
    unsigned char bound;
    Point_826CCFF0 boundLT;
    Point_826CCFF0 boundRB;
    Point_826CCFF0 centerDelta;

    DragState_826CCFF0() : character(0), lockCenter(0), bound(0)
    {
    }

    DragState_826CCFF0 &operator=(const DragState_826CCFF0 &other)
    {
        character = other.character;
        lockCenter = other.lockCenter;
        bound = other.bound;
        boundLT = other.boundLT;
        boundRB = other.boundRB;
        centerDelta = other.centerDelta;
        return *this;
    }
};

struct Character_826CCFF0 {
    struct {
        void *pad[16];
        Movie_826CCFF0 *(*getMovieRoot)(Character_826CCFF0 *);
    } *vt;
};

struct Movie_826CCFF0 {
    char pad0[0xA08];
    DragState_826CCFF0 drag;
};

struct FnCall_826CCFF0 {
    char pad0[0x18];
    Environment_826CCFF0 *env;
    int nargs;
};

extern "C" {
Character_826CCFF0 *fn_826C59F8(FnCall_826CCFF0 *fn);
Value_826CCFF0 *fn_826957D0(FnCall_826CCFF0 *fn, int index);
Character_826CCFF0 *fn_82695608(Value_826CCFF0 *value, Environment_826CCFF0 *env);
double fn_826972E0(Value_826CCFF0 *value, Environment_826CCFF0 *env);
void fn_826F9000(DragState_826CCFF0 *state, Character_826CCFF0 *lockTarget);
void fn_826CBFF0(Character_826CCFF0 *character, Movie_826CCFF0 *movie);
}

/* startDrag([lockCenter, left, top, right, bottom]) on the calling character. */
extern "C" void fn_826CCFF0(FnCall_826CCFF0 *fn)
{
    Character_826CCFF0 *character = fn_826C59F8(fn);

    if (character) {
        DragState_826CCFF0 state;
        Character_826CCFF0 *lockTarget = 0;

        if (fn->nargs > 0) {
            lockTarget = fn_82695608(fn_826957D0(fn, 0), fn->env);
            if (fn->nargs > 4) {
                state.bound = 1;
                state.boundLT.x = (float)fn_826972E0(fn_826957D0(fn, 1), fn->env) * 20.0f;
                state.boundLT.y = (float)fn_826972E0(fn_826957D0(fn, 2), fn->env) * 20.0f;
                state.boundRB.x = (float)fn_826972E0(fn_826957D0(fn, 3), fn->env) * 20.0f;
                state.boundRB.y = (float)fn_826972E0(fn_826957D0(fn, 4), fn->env) * 20.0f;
            }
        }
        state.character = character;
        fn_826F9000(&state, lockTarget);
        {
            Movie_826CCFF0 *movie = character->vt->getMovieRoot(character);

            movie->drag = state;
            fn_826CBFF0(character, movie);
        }
    }
}
