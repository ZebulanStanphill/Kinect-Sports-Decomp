// Reads a double from the character range [start, finish) through a std::istream
// built on this stream buffer; succeeds only when the whole range was consumed.
#include <istream>

class Source_822F85E0 : public std::streambuf
{
  public:
    bool Read(double &out);

  private:
    char *start;
    char *finish;
};

bool Source_822F85E0::Read(double &out)
{
    setg(start, start, finish);
    std::istream stream(this);
    stream.unsetf(std::ios::skipws);
    stream.precision(6);
    return (stream >> out) && stream.get() == std::char_traits<char>::eof();
}
