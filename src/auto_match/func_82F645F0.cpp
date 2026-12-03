#include <exception>
#include <typeinfo>

extern "C" {
void __cdecl _lock(int locknum);
void __cdecl _unlock(int locknum);
void __cdecl free(void *p);
extern __type_info_node lbl_8326338C;
}

void __cdecl type_info::_Type_info_dtor(type_info *_This)
{
    _lock(14);
    __try {
        if (_This->_M_data != NULL) {
            __type_info_node *pNode = lbl_8326338C._Next;
            __type_info_node *tmpNode = &lbl_8326338C;

            for (; pNode != NULL; pNode = tmpNode) {
                if (pNode->_MemPtr == _This->_M_data) {
                    tmpNode->_Next = pNode->_Next;
                    free(pNode);
                    break;
                }
                tmpNode = pNode;
            }
            free(_This->_M_data);
            _This->_M_data = NULL;
        }
    } __finally {
        _unlock(14);
    }
}
