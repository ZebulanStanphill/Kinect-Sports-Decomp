// std::_Lower_bound from Visual C++ 2010's <algorithm>, for a range of std::string.
// std::string::compare(size_type, size_type, const char *, size_type) is out of line
// (fn_8260D428); it is declared without a body before <string> uses it so that
// operator< expands compare(const string &) here and calls that member.
#include <xstring>

template <>
int std::string::compare(std::string::size_type, std::string::size_type, const char *,
                         std::string::size_type) const;

#include <string>
#include <algorithm>

template std::string *std::_Lower_bound(std::string *, std::string *, const std::string &, int *);
