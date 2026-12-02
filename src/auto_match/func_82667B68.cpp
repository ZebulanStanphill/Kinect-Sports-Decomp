// std::_Tree::_Linsert(_Nodeptr, bool), the insert of a node without a hint, from Visual C++ 2010's
// <xtree>, for a std::multimap<unsigned int, int>: the loop goes straight to the _Multi insert, and
// /Og- keeps the unique-key path after it as dead code.
#include <map>

typedef std::multimap<unsigned int, int> Map_82667B68;
typedef Map_82667B68::_Mybase Tree_82667B68;

template Tree_82667B68::_Pairib Tree_82667B68::_Linsert(Tree_82667B68::_Nodeptr, bool);
