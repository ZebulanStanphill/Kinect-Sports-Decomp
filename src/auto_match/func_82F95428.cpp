// The insertion of a new node next to a given one in a red-black tree, with the rebalancing that
// follows, from the older standard library (built without optimization, so every accessor is an
// out-of-line call). The classes are placeholders named after this function. The locals keep that
// library's own names (at /Od this compiler orders stack slots by name).
struct Node_82F95428;

// The library's std::string (0x1C bytes), constructed and destroyed out of line. Declared as words
// that hold pointers: with a char array /GS would treat it as a buffer and move it next to the cookie.
struct String_82F95428 {
    String_82F95428(const char *text);
    ~String_82F95428();
    void *data[7];
};

// std::length_error (0x28 bytes: the exception's vtable, message and flag, then its string).
struct LengthError_82F95428 {
    LengthError_82F95428(const String_82F95428 &message);
    LengthError_82F95428(const LengthError_82F95428 &other);
    virtual ~LengthError_82F95428();
    char data[0x24];
};

struct Tree_82F95428;

struct Iter_82F95428 {
    Iter_82F95428(Node_82F95428 *node, const Tree_82F95428 *cont);
    const Tree_82F95428 *cont;
    Node_82F95428 *node;
};

struct Tree_82F95428 {
    char comp;
    char alnod;
    char alptr;
    Node_82F95428 *head; /* 0x4 */
    unsigned int size;   /* 0x8 */

    unsigned int max_size() const;
    Node_82F95428 *&_Root() const;
    Node_82F95428 *&_Lmost() const;
    Node_82F95428 *&_Rmost() const;
    void _Lrotate(Node_82F95428 *_Wherenode);
    void _Rrotate(Node_82F95428 *_Wherenode);
    Node_82F95428 *_Buynode(Node_82F95428 *left, Node_82F95428 *parent, Node_82F95428 *right,
                            const unsigned int &_Val, char color);
    Iter_82F95428 _Insert(bool _Addleft, Node_82F95428 *_Wherenode, const unsigned int &_Val);
};

Node_82F95428 *&Left_82F95428(Node_82F95428 *node);
Node_82F95428 *&Parent_82F95428(Node_82F95428 *node);
Node_82F95428 *&Right_82F95428(Node_82F95428 *node);
char &Color_82F95428(Node_82F95428 *node);

enum {
    Red_82F95428,
    Black_82F95428
};

Iter_82F95428 Tree_82F95428::_Insert(bool _Addleft, Node_82F95428 *_Wherenode, const unsigned int &_Val)
{
    if (this->max_size() - 1 <= this->size)
        throw LengthError_82F95428("map/set<T> too long");
    Node_82F95428 *_Newnode = this->_Buynode(this->head, _Wherenode, this->head, _Val, Red_82F95428);

    ++this->size;
    if (_Wherenode == this->head) {
        this->_Root() = _Newnode;
        this->_Lmost() = _Newnode;
        this->_Rmost() = _Newnode;
    } else if (_Addleft) {
        Left_82F95428(_Wherenode) = _Newnode;
        if (_Wherenode == this->_Lmost())
            this->_Lmost() = _Newnode;
    } else {
        Right_82F95428(_Wherenode) = _Newnode;
        if (_Wherenode == this->_Rmost())
            this->_Rmost() = _Newnode;
    }

    for (Node_82F95428 *_Pnode = _Newnode; Color_82F95428(Parent_82F95428(_Pnode)) == Red_82F95428;) {
        if (Parent_82F95428(_Pnode) == Left_82F95428(Parent_82F95428(Parent_82F95428(_Pnode)))) {
            _Wherenode = Right_82F95428(Parent_82F95428(Parent_82F95428(_Pnode)));
            if (Color_82F95428(_Wherenode) == Red_82F95428) {
                Color_82F95428(Parent_82F95428(_Pnode)) = Black_82F95428;
                Color_82F95428(_Wherenode) = Black_82F95428;
                Color_82F95428(Parent_82F95428(Parent_82F95428(_Pnode))) = Red_82F95428;
                _Pnode = Parent_82F95428(Parent_82F95428(_Pnode));
            } else {
                if (_Pnode == Right_82F95428(Parent_82F95428(_Pnode))) {
                    _Pnode = Parent_82F95428(_Pnode);
                    this->_Lrotate(_Pnode);
                }
                Color_82F95428(Parent_82F95428(_Pnode)) = Black_82F95428;
                Color_82F95428(Parent_82F95428(Parent_82F95428(_Pnode))) = Red_82F95428;
                this->_Rrotate(Parent_82F95428(Parent_82F95428(_Pnode)));
            }
        } else {
            _Wherenode = Left_82F95428(Parent_82F95428(Parent_82F95428(_Pnode)));
            if (Color_82F95428(_Wherenode) == Red_82F95428) {
                Color_82F95428(Parent_82F95428(_Pnode)) = Black_82F95428;
                Color_82F95428(_Wherenode) = Black_82F95428;
                Color_82F95428(Parent_82F95428(Parent_82F95428(_Pnode))) = Red_82F95428;
                _Pnode = Parent_82F95428(Parent_82F95428(_Pnode));
            } else {
                if (_Pnode == Left_82F95428(Parent_82F95428(_Pnode))) {
                    _Pnode = Parent_82F95428(_Pnode);
                    this->_Rrotate(_Pnode);
                }
                Color_82F95428(Parent_82F95428(_Pnode)) = Black_82F95428;
                Color_82F95428(Parent_82F95428(Parent_82F95428(_Pnode))) = Red_82F95428;
                this->_Lrotate(Parent_82F95428(Parent_82F95428(_Pnode)));
            }
        }
    }

    Color_82F95428(this->_Root()) = Black_82F95428;
    return Iter_82F95428(_Newnode, this);
}
