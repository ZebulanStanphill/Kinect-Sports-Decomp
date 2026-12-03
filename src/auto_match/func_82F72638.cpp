typedef char *pchar_t;

class DNameNode
{
  public:
    virtual int length() const = 0;
    virtual char getLastChar() const = 0;
    virtual pchar_t getString(pchar_t, pchar_t) const = 0;
};

class pairNode : public DNameNode
{
  public:
    virtual int length() const;
    virtual char getLastChar() const;
    virtual pchar_t getString(pchar_t, pchar_t) const;

  private:
    DNameNode *left;
    DNameNode *right;
    mutable int myLen;
};

pchar_t pairNode::getString(pchar_t buf, pchar_t end) const
{
    buf = left->getString(buf, end);
    if (buf < end)
        buf = right->getString(buf, end);
    return buf;
}
