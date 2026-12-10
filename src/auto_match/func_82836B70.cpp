class Node_82836B70
{
  public:
    virtual ~Node_82836B70();
    virtual void Print(void *output, Node_82836B70 *parent, const char *data, unsigned int depth,
                       unsigned char inlineValue, int index);

    void *metadata;
    Node_82836B70 *child;
    Node_82836B70 *next;
};

extern "C" unsigned int fn_828358F8(Node_82836B70 *self, Node_82836B70 *parent);
extern "C" const char *fn_828358A8(Node_82836B70 *self);
extern "C" void fn_828359F8(Node_82836B70 *self, char *buffer, unsigned int depth);
extern "C" int fn_82F64020(char *buffer, unsigned int size, const char *format, ...);
extern "C" int fn_82F6D000(void *output, const char *format, ...);
extern "C" unsigned char fn_828369A8(Node_82836B70 *self, const char *data, char *buffer);

void Node_82836B70::Print(void *output, Node_82836B70 *parent, const char *data, unsigned int depth,
                          unsigned char inlineValue, int index)
{
    char text[256];
    char value[256];
    const char *fieldData = data + fn_828358F8(this, parent);
    const char *typeName;

    text[0] = '\0';
    if (!inlineValue) {
        fn_828359F8(this, text, depth);
    }
    typeName = fn_828358A8(this);
    if (fn_828369A8(this, fieldData, value)) {
        fn_82F64020(text, sizeof(text), "%s%s", text, value);
        fn_82F6D000(output, "%s\n", text);
    } else {
        if (index > -1) {
            fn_82F64020(text, sizeof(text), "%s[%d]", text, index);
        } else {
            fn_82F64020(text, sizeof(text), "%s%s", text, typeName);
        }
        fn_82F6D000(output, "%s ", text);
        child->Print(output, this, fieldData, depth, 1, -1);
    }
}
