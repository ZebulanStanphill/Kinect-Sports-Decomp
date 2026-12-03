// The erase of the element at an iterator from a red-black tree, with the rebalancing that follows,
// from the older standard library (built without optimization, so every accessor is an out-of-line
// call). The classes are placeholders named after this function. The locals keep that library's own
// names: at /Od this compiler orders their stack slots by name, and only these give the original layout.
struct Node_82F928A8;

namespace std
{
template <class T> void swap(T &left, T &right);
} // namespace std

// The library's std::string (0x1C bytes), constructed and destroyed out of line. Declared as words
// that hold pointers: with a char array /GS would treat it as a buffer and move it next to the cookie.
struct String_82F928A8 {
    String_82F928A8(const char *text);
    ~String_82F928A8();
    void *data[7];
};

// std::out_of_range (0x28 bytes: the exception's vtable, message and flag, then its string).
struct OutOfRange_82F928A8 {
    OutOfRange_82F928A8(const String_82F928A8 &message);
    OutOfRange_82F928A8(const OutOfRange_82F928A8 &other);
    virtual ~OutOfRange_82F928A8();
    char data[0x24];
};

struct Tree_82F928A8;

struct Iter_82F928A8 {
    Node_82F928A8 *_Mynode() const;
    Iter_82F928A8 &operator++();
    Node_82F928A8 *node;
    const Tree_82F928A8 *cont;
};

struct NodeAllocator_82F928A8 {
    void destroy(Node_82F928A8 *p);
    void deallocate(Node_82F928A8 *p, unsigned int count);
};

struct Tree_82F928A8 {
    char comp;
    NodeAllocator_82F928A8 alnod; /* 0x1 */
    char alptr;
    Node_82F928A8 *head; /* 0x4 */
    unsigned int size;   /* 0x8 */

    Node_82F928A8 *&_Root() const;
    Node_82F928A8 *&_Lmost() const;
    Node_82F928A8 *&_Rmost() const;
    void _Lrotate(Node_82F928A8 *_Where);
    void _Rrotate(Node_82F928A8 *_Where);
    Iter_82F928A8 erase(Iter_82F928A8 _Where);
};

Node_82F928A8 *&Left_82F928A8(Node_82F928A8 *node);
Node_82F928A8 *&Parent_82F928A8(Node_82F928A8 *node);
Node_82F928A8 *&Right_82F928A8(Node_82F928A8 *node);
char &Color_82F928A8(Node_82F928A8 *node);
char &Isnil_82F928A8(Node_82F928A8 *node);
Node_82F928A8 *Min_82F928A8(Node_82F928A8 *node);
Node_82F928A8 *Max_82F928A8(Node_82F928A8 *node);

enum {
    Red_82F928A8,
    Black_82F928A8
};

Iter_82F928A8 Tree_82F928A8::erase(Iter_82F928A8 _Where)
{
    if (Isnil_82F928A8(_Where._Mynode()))
        throw OutOfRange_82F928A8("invalid map/set<T> iterator");
    Node_82F928A8 *_Erasednode = _Where._Mynode();
    ++_Where;

    Node_82F928A8 *_Fixnode;
    Node_82F928A8 *_Fixnodeparent;
    Node_82F928A8 *_Pnode = _Erasednode;

    if (Isnil_82F928A8(Left_82F928A8(_Pnode)))
        _Fixnode = Right_82F928A8(_Pnode);
    else if (Isnil_82F928A8(Right_82F928A8(_Pnode)))
        _Fixnode = Left_82F928A8(_Pnode);
    else {
        _Pnode = _Where._Mynode();
        _Fixnode = Right_82F928A8(_Pnode);
    }

    if (_Pnode == _Erasednode) {
        _Fixnodeparent = Parent_82F928A8(_Erasednode);
        if (!Isnil_82F928A8(_Fixnode))
            Parent_82F928A8(_Fixnode) = _Fixnodeparent;

        if (this->_Root() == _Erasednode)
            this->_Root() = _Fixnode;
        else if (Left_82F928A8(_Fixnodeparent) == _Erasednode)
            Left_82F928A8(_Fixnodeparent) = _Fixnode;
        else
            Right_82F928A8(_Fixnodeparent) = _Fixnode;

        if (this->_Lmost() == _Erasednode)
            this->_Lmost() = Isnil_82F928A8(_Fixnode) ? _Fixnodeparent : Min_82F928A8(_Fixnode);

        if (this->_Rmost() == _Erasednode)
            this->_Rmost() = Isnil_82F928A8(_Fixnode) ? _Fixnodeparent : Max_82F928A8(_Fixnode);
    } else {
        Parent_82F928A8(Left_82F928A8(_Erasednode)) = _Pnode;
        Left_82F928A8(_Pnode) = Left_82F928A8(_Erasednode);

        if (_Pnode == Right_82F928A8(_Erasednode))
            _Fixnodeparent = _Pnode;
        else {
            _Fixnodeparent = Parent_82F928A8(_Pnode);
            if (!Isnil_82F928A8(_Fixnode))
                Parent_82F928A8(_Fixnode) = _Fixnodeparent;
            Left_82F928A8(_Fixnodeparent) = _Fixnode;
            Right_82F928A8(_Pnode) = Right_82F928A8(_Erasednode);
            Parent_82F928A8(Right_82F928A8(_Erasednode)) = _Pnode;
        }

        if (this->_Root() == _Erasednode)
            this->_Root() = _Pnode;
        else if (Left_82F928A8(Parent_82F928A8(_Erasednode)) == _Erasednode)
            Left_82F928A8(Parent_82F928A8(_Erasednode)) = _Pnode;
        else
            Right_82F928A8(Parent_82F928A8(_Erasednode)) = _Pnode;

        Parent_82F928A8(_Pnode) = Parent_82F928A8(_Erasednode);
        std::swap(Color_82F928A8(_Pnode), Color_82F928A8(_Erasednode));
    }

    if (Color_82F928A8(_Erasednode) == Black_82F928A8) {
        for (; _Fixnode != this->_Root() && Color_82F928A8(_Fixnode) == Black_82F928A8;
             _Fixnodeparent = Parent_82F928A8(_Fixnode)) {
            if (_Fixnode == Left_82F928A8(_Fixnodeparent)) {
                _Pnode = Right_82F928A8(_Fixnodeparent);
                if (Color_82F928A8(_Pnode) == Red_82F928A8) {
                    Color_82F928A8(_Pnode) = Black_82F928A8;
                    Color_82F928A8(_Fixnodeparent) = Red_82F928A8;
                    this->_Lrotate(_Fixnodeparent);
                    _Pnode = Right_82F928A8(_Fixnodeparent);
                }

                if (Isnil_82F928A8(_Pnode))
                    _Fixnode = _Fixnodeparent;
                else if (Color_82F928A8(Left_82F928A8(_Pnode)) == Black_82F928A8 &&
                         Color_82F928A8(Right_82F928A8(_Pnode)) == Black_82F928A8) {
                    Color_82F928A8(_Pnode) = Red_82F928A8;
                    _Fixnode = _Fixnodeparent;
                } else {
                    if (Color_82F928A8(Right_82F928A8(_Pnode)) == Black_82F928A8) {
                        Color_82F928A8(Left_82F928A8(_Pnode)) = Black_82F928A8;
                        Color_82F928A8(_Pnode) = Red_82F928A8;
                        this->_Rrotate(_Pnode);
                        _Pnode = Right_82F928A8(_Fixnodeparent);
                    }

                    Color_82F928A8(_Pnode) = Color_82F928A8(_Fixnodeparent);
                    Color_82F928A8(_Fixnodeparent) = Black_82F928A8;
                    Color_82F928A8(Right_82F928A8(_Pnode)) = Black_82F928A8;
                    this->_Lrotate(_Fixnodeparent);
                    break;
                }
            } else {
                _Pnode = Left_82F928A8(_Fixnodeparent);
                if (Color_82F928A8(_Pnode) == Red_82F928A8) {
                    Color_82F928A8(_Pnode) = Black_82F928A8;
                    Color_82F928A8(_Fixnodeparent) = Red_82F928A8;
                    this->_Rrotate(_Fixnodeparent);
                    _Pnode = Left_82F928A8(_Fixnodeparent);
                }

                if (Isnil_82F928A8(_Pnode))
                    _Fixnode = _Fixnodeparent;
                else if (Color_82F928A8(Right_82F928A8(_Pnode)) == Black_82F928A8 &&
                         Color_82F928A8(Left_82F928A8(_Pnode)) == Black_82F928A8) {
                    Color_82F928A8(_Pnode) = Red_82F928A8;
                    _Fixnode = _Fixnodeparent;
                } else {
                    if (Color_82F928A8(Left_82F928A8(_Pnode)) == Black_82F928A8) {
                        Color_82F928A8(Right_82F928A8(_Pnode)) = Black_82F928A8;
                        Color_82F928A8(_Pnode) = Red_82F928A8;
                        this->_Lrotate(_Pnode);
                        _Pnode = Left_82F928A8(_Fixnodeparent);
                    }

                    Color_82F928A8(_Pnode) = Color_82F928A8(_Fixnodeparent);
                    Color_82F928A8(_Fixnodeparent) = Black_82F928A8;
                    Color_82F928A8(Left_82F928A8(_Pnode)) = Black_82F928A8;
                    this->_Rrotate(_Fixnodeparent);
                    break;
                }
            }
        }

        Color_82F928A8(_Fixnode) = Black_82F928A8;
    }

    this->alnod.destroy(_Erasednode);
    this->alnod.deallocate(_Erasednode, 1);

    if (0 < this->size)
        --this->size;

    return _Where;
}
