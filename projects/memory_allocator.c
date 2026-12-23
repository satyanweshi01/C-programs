// I am going implement simple version of malloc(), calloc(), realloc(), free()
#include <stdio.h>

typedef char ALIGN[16];
typedef union header {
        struct header_t{
            size_t size;
            unsigned is_free;
            union header* next;
        }s;
        ALIGN stub;
}header_t; // this is like a metadata for each memory block

header_t *head, *tail;
pthread_mutex_t global_malloc_lock;

void* malloc(size_t size)// this returns a generic pointer
{
    size_t total_size;
    void* ptr;
    header_t *header;
    
    if (!size) return NULL;

    pthread_mutex_lock(&global_malloc_lock); // this locked down the memory from multiple threads concurrently accessing the memory
	header = get_free_block(size);

    if (header){ // if we get a existing already freed memory block
        header->s.is_free = 0; // memory block is now occupied 
        pthread_mutex_unlock(&global_malloc_lock);
        return (void*)(header + 1);
    }
    total_size = sizeof(header_t) + size;

    block = sbrk(total_size); // sbrk is from ice age so not to be used for any serious work
    if (block == (void*) -1) //  getting a new block if there is not any freed already
    {
        pthread_mutex_unlock(&global_malloc_lock);
        return NULL;
    }
    header = block;
    header->s.size = size;
    header->s.is_free = 0;
    header->s.next = NULL;
    
    if(!head) head = header;
    if(tail) tail->s.next = header;
    tail = header;
    pthread_mutex_unlock(&global_malloc_lock);

    return (void*)(header+1); // header+1 because we donot want to access the header metadata, we wnat to access the actual memory segment here
}

header_t *get_free_block(size_t size){
    header_t *curr = head;
    while(curr){
        if (curr->s.is_free && curr->s.size >= size)
                return curr;
        curr = curr->s.next;
    }
    return NULL;
}



int main(void)
{
    return 0;
}