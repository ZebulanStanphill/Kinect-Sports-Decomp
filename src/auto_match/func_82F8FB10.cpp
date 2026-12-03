// The game's std::string (fn_82230110 constructs one from a C string).
struct String_82230110 {
    String_82230110(const char *text);
    String_82230110(const String_82230110 &other);
    ~String_82230110();
    char storage[0x1c];
};

namespace std
{
class exception
{
  public:
    exception();
    virtual ~exception();
    virtual const char *what() const;

  private:
    const char *_Mywhat;
    bool _Mydofree;
};

// The older Dinkumware logic_error, which keeps a copy of its message.
class logic_error : public exception
{
  public:
    explicit logic_error(const String_82230110 &message);
    virtual ~logic_error();
    virtual const char *what() const;

  private:
    String_82230110 _Str;
};

class length_error : public logic_error
{
  public:
    explicit length_error(const String_82230110 &message);
    virtual ~length_error();
};
} // namespace std

// vector<T>::_Xlen: reports a length overflow.
extern "C" void fn_82F8FB10()
{
    throw std::length_error("vector<T> too long");
}
