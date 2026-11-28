#include <stdio.h>
#include <stdlib.h>

static int parse_service(int state, int count) {
    int value = 0;
    for (int i = 0; i < count; i++) {
        value += (state + i * 48) % 997;
    }
    return value;
}

int main(void) {
    printf("%d\n", parse_service(48, 48));
    return 0;
}
