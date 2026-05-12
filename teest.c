#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
typedef struct stack{
    int *t;
int top;
int size;
}stack;
void deb(stack *s,int size)
{s->top=-1;
s->t=malloc(size*sizeof(int));
}

bool is_full(stack *s)
{if (s->top==s->size-1)
{
return true;}
return false;}
bool is_empty(stack *s)
{
if (s->top==-1)
{
return true;}
return false;

}

void push(stack *s,int val)
{if (is_full(s))
{printf("La pile est pleine\n");
    return;}
else
{s->top++;
s->t[s->top]=val;}
}

int pop(stack *s)
{if (is_empty(s))
{
    printf("la pile est vide\n");
    return 0;
}
int x=s->t[s->top];s->top--;
 return x;
  

}
void remove_element(stack *s, int pos) 
{stack s2; int x;
s2.size = s->top - pos;  
deb(&s2,s2.size);         
for (int i = s->top; i > pos; i--)
{
   
    push(&s2, pop(s));
    }
   x=pop(s);
while(!is_empty(&s2)) 
{//for (int i = 0; i <= s2.top; i++) {  
push(s, pop(&s2));}
free(s2.t);}

stack inverse(stack *s) 
{stack s2;  
s2.size = s->size;  
deb(&s2,s2.size);         
for (int i = s->top; i >= 0; i--)
{push(&s2, pop(s));
    }
return s2;}

stack inverse_2(stack s)
{stack s2;
        deb(&s2,s.size);
    stack s3;
    deb(&s3,s.size);
    s2=inverse(&s);
    s3=inverse(&s2);
    s=inverse(&s3);
    return s;
}

void display(stack *s)
{if (is_empty(s))
{
    printf("la pile est vide \n");
    return;
}
else{printf("la pile after\n");
for (int i = 0; i <=s->top; i++)
{
    printf("|%d|",s->t[i]);
}}}

int main()
{struct stack s;
int i,pos_del,data;
do
{printf("entrez la taille de la pile\n");
scanf("%d",&data);
} while (data<1);
s.size=data;
deb(&s,s.size);
for ( i = 0; i < s.size; i++)
{
scanf("%d",&data);
push(&s,data);
}
display(&s);
do
{
printf("entrez la position\n");
scanf("%d",&pos_del); 
} while (pos_del<0||pos_del>s.size-1);
remove_element(&s,pos_del);
display(&s);
printf("+++++Apres++++\n");
s=inverse_2(s);
display(&s);
//stack s2=inverse(&s);
//display(&s2);
return 0;
}