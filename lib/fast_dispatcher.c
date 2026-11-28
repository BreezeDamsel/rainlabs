#include <stdio.h>
#include <stdlib.h>

static int fetch_router(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 7) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", fetch_router(7, 7));
    return 0;
}
