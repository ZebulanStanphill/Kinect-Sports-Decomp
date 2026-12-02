struct Node_82F92258;
struct Tree_82F92258;

struct Iter_82F92258 {
    Node_82F92258 *node;
    const Tree_82F92258 *cont;
    Iter_82F92258 operator++(int);
};

struct Tree_82F92258 {
    char comp;
    char alnod;
    char alptr;
    Node_82F92258 *head;
    unsigned int size;

    Iter_82F92258 begin();
    Iter_82F92258 end();
    void clear();
    Iter_82F92258 erase(Iter_82F92258 position);
    Iter_82F92258 erase(Iter_82F92258 first, Iter_82F92258 last);
};

extern "C" unsigned char fn_82F921A0(const Iter_82F92258 *, const Iter_82F92258 &);
extern "C" unsigned char fn_82F952E8(const Iter_82F92258 *, const Iter_82F92258 *);

Iter_82F92258 Tree_82F92258::erase(Iter_82F92258 first, Iter_82F92258 last)
{
    if (fn_82F921A0(&first, this->begin()) && fn_82F921A0(&last, this->end())) {
        this->clear();
        return this->begin();
    } else {
        while (fn_82F952E8(&first, &last)) {
            this->erase(first++);
        }
        return first;
    }
}
