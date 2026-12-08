typedef struct Node {int p0[5];int count;int *values;int other_count;int *others;} Node;
typedef struct Edge {int p0,type,child,pad,unused,next;int p18[12];int node;} Edge;
typedef struct Flag {int pad;unsigned flags;} Flag;
typedef struct Owner {int p0[4];Flag **flags;Edge **edges;Node **nodes;} Owner;
void fn_82968878(Owner *p,int edge,int index,int include) {
 Edge *e; Node *n; n=p->nodes[index]; e=p->edges[edge];
 if(include && (p->flags[e->type]->flags&2)) {
 if(n->values)n->values[n->count]=e->node; ++n->count;
 n=p->nodes[e->node]; if(n->others)n->others[n->other_count]=index; ++n->other_count;
 }
 if(e->child!=-1)fn_82968878(p,e->child,index,1);
 if(e->next!=-1)fn_82968878(p,e->next,index,1);
}
