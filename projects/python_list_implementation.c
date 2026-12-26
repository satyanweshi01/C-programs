#include <stdio.h>
#include <ctype.h>

typedef struct l_node{
    void* data;
    struct l_node* next;
}l_node;

// typedef struct data_node{

// };
typedef enum data_type{
    INT,
    FLOAT,
    STRING,
}dtype;

l_node* head = NULL;


dtype type_identifier(char buff[]);
int main(void){ 
    // Implementing dyanmic python list implementation

    // we need a way to distinguish user's input, let it be a integer, float, string
    char buff[100];
    scanf("%s",buff);

    dtype datatype = type_identifier(buff);
    

    printf("%d\n",datatype);

    return 0;
}

dtype type_identifier(char buff[]){
    int float_flag = 0;

    for(int i = 0; buff[i] != '\0'; i++){
        if (isalpha(buff[i])) return STRING;
        if (buff[i] == '.'){float_flag = 1;}
    }
    return float_flag?FLOAT:INT;
}