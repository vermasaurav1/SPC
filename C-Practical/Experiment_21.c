#include <stdio.h>
int sharedValue = 50;
void demonstrateStatic() {
    // static retains its value between function calls
    static int staticCount = 0;
    auto int autoCount = 0; // auto is default for local variables

    staticCount++;
    autoCount++;
    printf("staticCount = %d, autoCount = %d\n", staticCount, autoCount);
}
int main() {
    // register suggests storing variable in a CPU register for fast access
    register int fastLoopVar;

    // extern declares reference to a global variable defined outside/elsewhere
    extern int sharedValue;

    printf("Extern variable sharedValue = %d\n\n", sharedValue);

    printf("Calling demonstrateStatic() three times:\n");
    for (fastLoopVar = 1; fastLoopVar <= 3; fastLoopVar++) {
        demonstrateStatic();
    }
    return 0;
}

