typedef struct Node_82965618 {
    char pad[0x14];
    unsigned int parent;
    int value;
} Node_82965618;

typedef struct Tree_82965618 {
    char pad[0x14];
    Node_82965618 **nodes;
} Tree_82965618;

int fn_82965618(Tree_82965618 *self,unsigned int *aOut,int *valueOut,unsigned __int64 bArg,__int64 valueArg)
{
 unsigned int a=*aOut; unsigned int b=bArg; int bValue=valueArg;
 if(a == -1 && *valueOut == 0) { *valueOut=bValue; *aOut=b; }
 else {
  unsigned int depthA=0,depthB=0,i; int aValue;
  if(b == -1 && bValue == 0) return 0;
  for(i=a;i != -1;i=(unsigned int)self->nodes[i]->parent) depthA++;
  for(i=b;i != -1;i=(unsigned int)self->nodes[i]->parent) depthB++;
  aValue=*valueOut;
  while(depthA>depthB) { aValue=self->nodes[a]->value; a=self->nodes[a]->parent; depthA--; }
  while(depthB>depthA) { bValue=self->nodes[b]->value; b=self->nodes[b]->parent; depthB--; }
  for(;;) {
   if(aValue==bValue && a==b) { *valueOut=aValue; *aOut=a; return 0; }
   if(a == -1 || b == -1) break;
   { Node_82965618 *na=self->nodes[a], *nb=self->nodes[b];
    aValue=na->value; a=na->parent; bValue=nb->value; b=nb->parent;
   }
  }
  *valueOut=0; *aOut=-1;
 }
 return 0;
}
