// The erase of the element at an iterator from a red-black tree, with the rebalancing that follows,
// from the older standard library (built without optimization, so every accessor is an out-of-line
// call). The classes are placeholders named after this function. The locals keep that library's own
// names: at /Od this compiler orders their stack slots by name, and only these give the original layout.
struct Node_82F949D0;

namespace std
{
template <class T> void swap(T &left, T &right);
} // namespace std

// The library's std::string (0x1C bytes), constructed and destroyed out of line. Declared as words
// that hold pointers: with a char array /GS would treat it as a buffer and move it next to the cookie.
struct String_82F949D0 {
    String_82F949D0(const char *text);
    ~String_82F949D0();
    void *data[7];
};

// std::out_of_range (0x28 bytes: the exception's vtable, message and flag, then its string).
struct OutOfRange_82F949D0 {
    OutOfRange_82F949D0(const String_82F949D0 &message);
    OutOfRange_82F949D0(const OutOfRange_82F949D0 &other);
    virtual ~OutOfRange_82F949D0();
    char data[0x24];
};

struct Tree_82F949D0;

struct Iter_82F949D0 {
    Node_82F949D0 *_Mynode() const;
    Iter_82F949D0 &operator++();
    Node_82F949D0 *node;
    const Tree_82F949D0 *cont;
};

struct NodeAllocator_82F949D0 {
    void destroy(Node_82F949D0 *p);
    void deallocate(Node_82F949D0 *p, unsigned int count);
};

struct Tree_82F949D0 {
    char comp;
    NodeAllocator_82F949D0 alnod; /* 0x1 */
    char alptr;
    Node_82F949D0 *head; /* 0x4 */
    unsigned int size;   /* 0x8 */

    Node_82F949D0 *&_Root() const;
    Node_82F949D0 *&_Lmost() const;
    Node_82F949D0 *&_Rmost() const;
    void _Lrotate(Node_82F949D0 *_Where);
    void _Rrotate(Node_82F949D0 *_Where);
    Iter_82F949D0 erase(Iter_82F949D0 _Where);
};

Node_82F949D0 *&Left_82F949D0(Node_82F949D0 *node);
Node_82F949D0 *&Parent_82F949D0(Node_82F949D0 *node);
Node_82F949D0 *&Right_82F949D0(Node_82F949D0 *node);
char &Color_82F949D0(Node_82F949D0 *node);
char &Isnil_82F949D0(Node_82F949D0 *node);
Node_82F949D0 *Min_82F949D0(Node_82F949D0 *node);
Node_82F949D0 *Max_82F949D0(Node_82F949D0 *node);

enum {
    Red_82F949D0,
    Black_82F949D0
};

Iter_82F949D0 Tree_82F949D0::erase(Iter_82F949D0 _Where)
{
    if (Isnil_82F949D0(_Where._Mynode()))
        throw OutOfRange_82F949D0("invalid map/set<T> iterator");
    Node_82F949D0 *_Erasednode = _Where._Mynode();
    ++_Where;

    Node_82F949D0 *_Fixnode;
    Node_82F949D0 *_Fixnodeparent;
    Node_82F949D0 *_Pnode = _Erasednode;

    if (Isnil_82F949D0(Left_82F949D0(_Pnode)))
        _Fixnode = Right_82F949D0(_Pnode);
    else if (Isnil_82F949D0(Right_82F949D0(_Pnode)))
        _Fixnode = Left_82F949D0(_Pnode);
    else {
        _Pnode = _Where._Mynode();
        _Fixnode = Right_82F949D0(_Pnode);
    }

    if (_Pnode == _Erasednode) {
        _Fixnodeparent = Parent_82F949D0(_Erasednode);
        if (!Isnil_82F949D0(_Fixnode))
            Parent_82F949D0(_Fixnode) = _Fixnodeparent;

        if (this->_Root() == _Erasednode)
            this->_Root() = _Fixnode;
        else if (Left_82F949D0(_Fixnodeparent) == _Erasednode)
            Left_82F949D0(_Fixnodeparent) = _Fixnode;
        else
            Right_82F949D0(_Fixnodeparent) = _Fixnode;

        if (this->_Lmost() == _Erasednode)
            this->_Lmost() = Isnil_82F949D0(_Fixnode) ? _Fixnodeparent : Min_82F949D0(_Fixnode);

        if (this->_Rmost() == _Erasednode)
            this->_Rmost() = Isnil_82F949D0(_Fixnode) ? _Fixnodeparent : Max_82F949D0(_Fixnode);
    } else {
        Parent_82F949D0(Left_82F949D0(_Erasednode)) = _Pnode;
        Left_82F949D0(_Pnode) = Left_82F949D0(_Erasednode);

        if (_Pnode == Right_82F949D0(_Erasednode))
            _Fixnodeparent = _Pnode;
        else {
            _Fixnodeparent = Parent_82F949D0(_Pnode);
            if (!Isnil_82F949D0(_Fixnode))
                Parent_82F949D0(_Fixnode) = _Fixnodeparent;
            Left_82F949D0(_Fixnodeparent) = _Fixnode;
            Right_82F949D0(_Pnode) = Right_82F949D0(_Erasednode);
            Parent_82F949D0(Right_82F949D0(_Erasednode)) = _Pnode;
        }

        if (this->_Root() == _Erasednode)
            this->_Root() = _Pnode;
        else if (Left_82F949D0(Parent_82F949D0(_Erasednode)) == _Erasednode)
            Left_82F949D0(Parent_82F949D0(_Erasednode)) = _Pnode;
        else
            Right_82F949D0(Parent_82F949D0(_Erasednode)) = _Pnode;

        Parent_82F949D0(_Pnode) = Parent_82F949D0(_Erasednode);
        std::swap(Color_82F949D0(_Pnode), Color_82F949D0(_Erasednode));
    }

    if (Color_82F949D0(_Erasednode) == Black_82F949D0) {
        for (; _Fixnode != this->_Root() && Color_82F949D0(_Fixnode) == Black_82F949D0;
             _Fixnodeparent = Parent_82F949D0(_Fixnode)) {
            if (_Fixnode == Left_82F949D0(_Fixnodeparent)) {
                _Pnode = Right_82F949D0(_Fixnodeparent);
                if (Color_82F949D0(_Pnode) == Red_82F949D0) {
                    Color_82F949D0(_Pnode) = Black_82F949D0;
                    Color_82F949D0(_Fixnodeparent) = Red_82F949D0;
                    this->_Lrotate(_Fixnodeparent);
                    _Pnode = Right_82F949D0(_Fixnodeparent);
                }

                if (Isnil_82F949D0(_Pnode))
                    _Fixnode = _Fixnodeparent;
                else if (Color_82F949D0(Left_82F949D0(_Pnode)) == Black_82F949D0 &&
                         Color_82F949D0(Right_82F949D0(_Pnode)) == Black_82F949D0) {
                    Color_82F949D0(_Pnode) = Red_82F949D0;
                    _Fixnode = _Fixnodeparent;
                } else {
                    if (Color_82F949D0(Right_82F949D0(_Pnode)) == Black_82F949D0) {
                        Color_82F949D0(Left_82F949D0(_Pnode)) = Black_82F949D0;
                        Color_82F949D0(_Pnode) = Red_82F949D0;
                        this->_Rrotate(_Pnode);
                        _Pnode = Right_82F949D0(_Fixnodeparent);
                    }

                    Color_82F949D0(_Pnode) = Color_82F949D0(_Fixnodeparent);
                    Color_82F949D0(_Fixnodeparent) = Black_82F949D0;
                    Color_82F949D0(Right_82F949D0(_Pnode)) = Black_82F949D0;
                    this->_Lrotate(_Fixnodeparent);
                    break;
                }
            } else {
                _Pnode = Left_82F949D0(_Fixnodeparent);
                if (Color_82F949D0(_Pnode) == Red_82F949D0) {
                    Color_82F949D0(_Pnode) = Black_82F949D0;
                    Color_82F949D0(_Fixnodeparent) = Red_82F949D0;
                    this->_Rrotate(_Fixnodeparent);
                    _Pnode = Left_82F949D0(_Fixnodeparent);
                }

                if (Isnil_82F949D0(_Pnode))
                    _Fixnode = _Fixnodeparent;
                else if (Color_82F949D0(Right_82F949D0(_Pnode)) == Black_82F949D0 &&
                         Color_82F949D0(Left_82F949D0(_Pnode)) == Black_82F949D0) {
                    Color_82F949D0(_Pnode) = Red_82F949D0;
                    _Fixnode = _Fixnodeparent;
                } else {
                    if (Color_82F949D0(Left_82F949D0(_Pnode)) == Black_82F949D0) {
                        Color_82F949D0(Right_82F949D0(_Pnode)) = Black_82F949D0;
                        Color_82F949D0(_Pnode) = Red_82F949D0;
                        this->_Lrotate(_Pnode);
                        _Pnode = Left_82F949D0(_Fixnodeparent);
                    }

                    Color_82F949D0(_Pnode) = Color_82F949D0(_Fixnodeparent);
                    Color_82F949D0(_Fixnodeparent) = Black_82F949D0;
                    Color_82F949D0(Left_82F949D0(_Pnode)) = Black_82F949D0;
                    this->_Rrotate(_Fixnodeparent);
                    break;
                }
            }
        }

        Color_82F949D0(_Fixnode) = Black_82F949D0;
    }

    this->alnod.destroy(_Erasednode);
    this->alnod.deallocate(_Erasednode, 1);

    if (0 < this->size)
        --this->size;

    return _Where;
}
