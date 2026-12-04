#include <string>

struct Node_82821460 {
    int firstChild;
    int nextSibling;
    int unk8;
    int nameIndex;
    int unk10;
    int value;
    int unk18;
    int unk1C;
};

extern "C" {
unsigned char fn_82824278(Node_82821460 *node);
unsigned char fn_82824290(Node_82821460 *node);
}

extern "C" int fn_82821460(Node_82821460 *parent, const char *path, Node_82821460 **nodes,
                           const char ***names, unsigned char *found)
{
    char separator[] = "::";

    if (!fn_82824278(parent)) {
        *found = 0;
        return 0;
    }
    Node_82821460 *node = &(*nodes)[parent->firstChild];
    std::string fullPath(path);
    std::string::size_type sepPos = fullPath.find(separator);
    std::string head = fullPath.substr(0, sepPos);
    while (node != 0) {
        std::string name((*names)[node->nameIndex]);
        if (head == name) {
            if (sepPos != std::string::npos) {
                Node_82821460 *child = &(*nodes)[node->firstChild];
                int value = node->value;
                return value +
                       fn_82821460(child, path + head.size() + strlen(separator), nodes, names, found);
            }
            return node->value;
        }
        node = fn_82824290(node) ? &(*nodes)[node->nextSibling] : 0;
    }
    *found = 0;
    return 0;
}
