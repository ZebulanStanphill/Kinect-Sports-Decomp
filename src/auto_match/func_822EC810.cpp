// Reads a long from the character range [start, finish) through a std::istream
// built on this stream buffer; succeeds only when the whole range was consumed.
#include <istream>

class Source_822EC810 : public std::streambuf
{
  public:
    bool Read(long &out);

  private:
    char *start;
    char *finish;
};

bool Source_822EC810::Read(long &out)
{
    setg(start, start, finish);
    std::istream stream(this);
    stream.unsetf(std::ios::skipws);
    stream.precision(9);
    return (stream >> out) && stream.get() == std::char_traits<char>::eof();
}
