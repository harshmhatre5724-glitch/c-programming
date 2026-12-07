#include <stdio.h>
#define MAX 50
int top = -1, stack[MAX];
int isfull() {
    return top == MAX - 1;
}
int isempty() {
    return top == -1;
}
void push(char x) {
    if(isfull())
    { 
           printf("Stack Overflow\n");
    return;
}
    top++;    
    stack[top] = x;
}
char pop()
 {
    if(isempty())
    {
        printf("Stack Underflow\n");
        return '\0';
    }
    char x = stack[top];
    top--;
    return x;
}
char peek() {

    if(isempty()){
        printf("Stack is empty\n");
    return '\0';
    }
    char x = stack[top];
    return x;
}
int precedence(char ch) {
    if(ch == '*' || ch == '/')
  {
          return 2;
}
    if(ch == '+' || ch == '-')
 {  
         return 1;
 }    
     return 0;
}
void INFIXTOPOSTFIX(char infix[], char postfix[]) {
    int  i, K = 0;
    char ch;

    for(i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];

        if(ch == '(')
            push(ch);

        else if(ch == ')') 
        {
            while(peek() != '(')
                postfix[K++] = pop();
            pop();
        }

        else if(ch == '+' || ch == '-' || ch == '*' || ch == '/') {
           while(isempty() == 0 && precedence(peek()) >= precedence(ch))
            {
                postfix[K++] = pop();
            }
            push(ch);
        }

        else if(ch != ' ' && ch != '\n')
        {
                postfix[K++] = ch;
    }
    }

    while(isempty() == 0){
        postfix[K++] = pop();
    }
    postfix[K] = '\0';
}
int main() {
    char infix[MAX], postfix[MAX];

    printf("Enter infix expression: ");
    
    fgets(infix, sizeof(infix), stdin);

    INFIXTOPOSTFIX(infix, postfix);

    printf("Postfix expression: %s\n", postfix);

    return 0;       
}
