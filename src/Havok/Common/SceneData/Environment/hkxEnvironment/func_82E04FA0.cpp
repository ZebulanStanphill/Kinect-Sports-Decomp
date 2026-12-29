// hkxEnvironment::interpretString (SceneData/Environment/hkxEnvironment.cpp): parses
// `name = "value"; name; ...` with a table-driven state machine and sets (or, for a name without a value,
// removes) each variable. Returns 0 on success and 1 after reporting a parse error.
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkArray.h"

struct hkErrStream;
struct Environment_82E04FA0;
class StringBuf_82E04FA0;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize); // hkErrStream::hkErrStream
void fn_82CE7EE0(StringBuf_82E04FA0 *self);                  // hkStringBuf::hkStringBuf()
// hkStringBuf::operator+=(const char *)
StringBuf_82E04FA0 *fn_82D04C78(StringBuf_82E04FA0 *self, const char *s);
// hkStringBuf::operator=(const char *)
StringBuf_82E04FA0 *fn_82D04AB8(StringBuf_82E04FA0 *self, const char *s);
// hkStringBuf::operator=(const hkStringBuf &)
StringBuf_82E04FA0 *fn_82D049F0(StringBuf_82E04FA0 *self, const StringBuf_82E04FA0 *other);
// hkxEnvironment::setVariable
int fn_82E04DE8(Environment_82E04FA0 *self, const char *name, const char *value);
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

// hkStringBuf with its out-of-line default constructor; the destructor is hkArray's, inline.
class StringBuf_82E04FA0
{
  public:
    HK_FORCE_INLINE StringBuf_82E04FA0()
    {
        fn_82CE7EE0(this);
    }

    HK_FORCE_INLINE ~StringBuf_82E04FA0()
    {
        reinterpret_cast<hkArray<char, hkContainerTempAllocator> *>(this)->~hkArray();
    }

    HK_FORCE_INLINE const char *cString() const
    {
        return m_data;
    }

    HK_FORCE_INLINE StringBuf_82E04FA0 &operator=(const char *s)
    {
        return *fn_82D04AB8(this, s);
    }

    HK_FORCE_INLINE StringBuf_82E04FA0 &operator=(const StringBuf_82E04FA0 &s)
    {
        return *fn_82D049F0(this, &s);
    }

    HK_FORCE_INLINE StringBuf_82E04FA0 &operator+=(const char *s)
    {
        return *fn_82D04C78(this, s);
    }

    char *m_data;           // +0x0
    int m_size;             // +0x4
    int m_capacityAndFlags; // +0x8
    char m_storage[0x20];   // +0xC
};

// One transition of the parser: in `state`, on `input`, go to `nextState` doing `action`.
struct Transition_82E04FA0 {
    int m_state;
    int m_input;
    int m_nextState;
    int m_action;
};

extern "C" const Transition_82E04FA0 lbl_82149C60[32];

enum {
    INPUT_SPACE = 0,
    INPUT_QUOTE = 1,
    INPUT_EQUALS = 2,
    INPUT_SEMICOLON = 3,
    INPUT_CHAR = 4,
    INPUT_END = 5
};

enum {
    ACTION_NONE = 0,
    ACTION_NAME_CHAR = 1,
    ACTION_VALUE_CHAR = 2,
    ACTION_SET = 3,
    ACTION_REMOVE = 4,
    ACTION_DONE = 5,
    ACTION_ERROR = 6
};

enum {
    STATE_START = 0,
    STATE_END = 8,
    STATE_ERROR = 9
};

extern "C" int fn_82E04FA0(Environment_82E04FA0 *self, const char *str)
{
    int state = STATE_START;
    int pos = 0;
    StringBuf_82E04FA0 name;
    StringBuf_82E04FA0 value;
    int len = hkString::strLen(str);
    do {
        int input = INPUT_CHAR;
        if (pos >= len) {
            input = INPUT_END;
        } else {
            char c = str[pos];
            if (c <= ' ')
                input = INPUT_SPACE;
            if (c == '"')
                input = INPUT_QUOTE;
            if (c == '=')
                input = INPUT_EQUALS;
            if (c == ';')
                input = INPUT_SEMICOLON;
        }
        int action = ACTION_ERROR;
        int nextState = STATE_ERROR;
        for (int i = 0; i < 32; i++) {
            if (lbl_82149C60[i].m_state == state && lbl_82149C60[i].m_input == input) {
                nextState = lbl_82149C60[i].m_nextState;
                action = lbl_82149C60[i].m_action;
            }
        }
        switch (action) {
        case ACTION_NONE:
            ++pos;
            break;
        case ACTION_NAME_CHAR: {
            char buf[2];
            buf[0] = str[pos];
            buf[1] = 0;
            name += buf;
            ++pos;
            break;
        }
        case ACTION_VALUE_CHAR: {
            char buf[2];
            buf[0] = str[pos];
            buf[1] = 0;
            value += buf;
            ++pos;
            break;
        }
        case ACTION_SET:
            fn_82E04DE8(self, name.cString(), value.cString());
            name = value = "";
            ++pos;
            break;
        case ACTION_REMOVE:
            fn_82E04DE8(self, name.cString(), HK_NULL);
            name = value = "";
            ++pos;
            break;
        case ACTION_DONE:
            break;
        case ACTION_ERROR: {
            char warnBuf[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, warnBuf, sizeof(warnBuf));
            *(hkOstream *)&ostr << "Error parsing environment string: '" << str << "'";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba7881, warnBuf,
                                           ".\\Environment\\hkxEnvironment.cpp", 0x134);
            return 1;
        }
        default: {
            char warnBuf[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, warnBuf, sizeof(warnBuf));
            *(hkOstream *)&ostr << "Internal Error: Unknown action parsing environment string: '" << str
                                << "'";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba0032, warnBuf,
                                           ".\\Environment\\hkxEnvironment.cpp", 0x140);
            return 1;
        }
        }
        state = nextState;
    } while (state != STATE_END);
    return 0;
}
