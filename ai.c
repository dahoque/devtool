#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_INPUT 512
#define MAX_MEMORY 100

typedef struct {
    char context[MAX_MEMORY][MAX_INPUT];
    int context_count;
} AIBrain;

void init_ai(AIBrain *brain) {
    brain->context_count = 0;
    printf("AI Brain initialized.\n");
}

void add_context(AIBrain *brain, const char *input) {
    if (brain->context_count < MAX_MEMORY) {
        strcpy(brain->context[brain->context_count], input);
        brain->context_count++;
    }
}

char* process_input(AIBrain *brain, const char *input) {
    static char response[MAX_INPUT];
    
    // Simple pattern matching (you'll expand this)
    if (strstr(input, "hello") || strstr(input, "hi")) {
        sprintf(response, "Hello! How can I help you?");
    } else if (strstr(input, "bye")) {
        sprintf(response, "Goodbye!");
    } else {
        sprintf(response, "I'm learning. Can you rephrase?");
    }
    
    add_context(brain, input);
    return response;
}

int main() {
    AIBrain brain;
    init_ai(&brain);
    
    char input[MAX_INPUT];
    printf("DevTool AI v0.1\n");
    printf("Type 'quit' to exit\n\n");
    
    while (1) {
        printf("You: ");
        fgets(input, MAX_INPUT, stdin);
        input[strcspn(input, "\n")] = 0;
        
        if (strcmp(input, "quit") == 0) break;
        
        char *response = process_input(&brain, input);
        printf("AI: %s\n\n", response);
    }
    
    return 0;
}
