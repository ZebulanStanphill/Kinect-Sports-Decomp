class Node_82835D48
{
  public:
    virtual ~Node_82835D48();
    virtual void Print(void *output, Node_82835D48 *parent, const char *data, unsigned int depth,
                       unsigned char inlineValue, int index);

    void *metadata;
    Node_82835D48 *child;
    Node_82835D48 *next;
};

extern "C" unsigned int fn_828358F8(Node_82835D48 *self, Node_82835D48 *parent);
extern "C" const char *fn_828358A8(Node_82835D48 *self);
extern "C" void fn_828359F8(Node_82835D48 *self, char *buffer, unsigned int depth);
extern "C" int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
extern "C" int fn_82F6D000(void *output, const char *format, ...);

void Node_82835D48::Print(void *output, Node_82835D48 *parent, const char *data, unsigned int depth,
                          unsigned char inlineValue, int index)
{
    char text[256];
    const char *fieldData = data + fn_828358F8(this, parent);
    const char *typeName;
    Node_82835D48 *member;

    text[0] = '\0';
    typeName = fn_828358A8(this);
    if (!inlineValue) {
        fn_828359F8(this, text, depth);
    }
    if (index > -1) {
        fn_82F64020(text, sizeof(text), "%s[%d]", text, index);
    } else {
        fn_82F64020(text, sizeof(text), "%s(%s)", text, typeName);
    }
    fn_82F6D000(output, "%s\n", text);
    for (member = child; member != 0; member = member->next) {
        member->Print(output, this, fieldData, depth + 1, 0, -1);
    }
}
