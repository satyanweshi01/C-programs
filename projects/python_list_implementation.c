#include <stdio.h>
#include <ctype.h>

typedef enum data_type{
    INT,
    FLOAT,
    STRING,
}dtype;

typedef struct l_node{
    void* data;
    dtype flag;
    struct l_node* next;
}l_node;

// typedef struct data_node{

// };


l_node* head = NULL;


dtype type_identifier(char buff[]);
int main(int argc, char* argv[]){ 
    // Implementing dyanmic python list implementation

    // we need a way to distinguish user's input, let it be a integer, float, string
    // char buff[100];
    // scanf("%s",buff);

    // dtype datatype = type_identifier(buff);
    // printf("%d\n",datatype);


    // argument parsing 
    if (argc == 1) {
        printf("No argumented provided!!!\n");
        return -1;
    }
    if (argc > 2){
        printf("Only one argument should be provided e.g. [234,'sdfs',3.5]\n");
        return -1;
    }
    // printf("No of arguments: %d\n",argc);
    char* argumented_string = argv[1];

    char buff[100][100];

    // printf("%s\n",argumented_string);
    int i = 1,j = 0; // j and k is here x and y
    while(argumented_string[i]!=']'){
        int k=0;
        while(argumented_string[i] != ',' && argumented_string[i] != ']' && argumented_string[i] != '\0'){
            buff[j][k] = argumented_string[i];
            k++;
            i++;
        }
        buff[j][k] = '\0'; // null-terminate the string
        if (argumented_string[i] == ',') i++;
        j++;
        // printf("%c\n",argumented_string[i]);
    }

    // printing the 2d array
    for(int i=0; buff[i][0]!='\0'; i++){
        for(int j=0; buff[i][j]!='\0'; j++){
            printf("%c\n",buff[i][j]);
        }
    }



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