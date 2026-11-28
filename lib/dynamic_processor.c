#include <stdio.h>
#include <stdlib.h>

static int parse_dispatcher(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 35) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", parse_dispatcher(35, 35));
    return 0;
}
