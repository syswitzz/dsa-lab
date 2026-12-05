#include <stdio.h>
#include <ctype.h>


// infix to postfix, eg, A+B to AB+
// 1. create an empty stack
// 2. scan the infix exp. from left to right
// 3. if the scanned is an operand, append it to postfix exp.
// 4. if the symbol is "(" append it to stack
// 5. if the symbol is ")", pop the elements from TOS and add it to output untill "(" is found. pop "(".
// 6. if the symbol is operator:
// - pop operators having higher or equal precedence than the symbol and push them to output.
// - push the symbol onto stack
// 7. after scanning the expression, pop all remaining operators and append to output



char stack[100];
int top = -1;


void push(char data){
    stack[++top] = data;
}

char pop(){
    return stack[top--];
}

int precedence(char op){
    if (op=='+' || op=='-'){
        return 1;
    } else if (op=='*' || op=='/'){
        return 2;
    } else if (op=='^'){
        return 3;
    } else {
        return 0;
    }
}


int main() {
    char infix[100], postfix[100];
    int i, j = 0;

    printf("Enter the infix expression: ");
    scanf("%s", infix);

    for(i=0; infix[i]!='\0'; i++){
        char ch = infix[i];

        if (isalnum(ch)){
            postfix[j++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            char temp = pop();

            while(temp != '('){
                postfix[j++] = temp;
                temp = pop();
            }
        } else {
            if (top != -1 && precedence(ch) > precedence(stack[top])){
                push(ch);
            } else {
                while (precedence(ch) <= precedence(stack[top])){
                    char temp = pop();
                    postfix[j++] = temp;
                }
                push(ch);
            }
        }
    }
    while(top!=-1){
        char temp = stack[top--];
        postfix[j++] = temp;
    }

    postfix[j] = '\0';

    printf("The postfix expression is: %s", postfix);

    return 0;
}   

