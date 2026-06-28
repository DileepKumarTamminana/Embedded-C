#include <stdio.h>

void check_event_count() {
    // static retains its value across multiple function calls
    static int event_count = 0; 
    
    event_count++;
    printf("Event occurred! Total count: %d\n", event_count);
}

int main() {
    check_event_count(); // Count: 1
    check_event_count(); // Count: 2
    return 0;
}
