#include <stdio.h>
int externVar = 100;
void demonstrateStatic() {
    static int staticCount = 0; 
    auto int autoCount = 0;     
    staticCount++;
    autoCount++;
    printf("staticCount = %d, autoCount = %d\n", staticCount, autoCount);
}
int main() {
    extern int externVar; 
    register int regVar = 10; 
    printf("externVar = %d\n", externVar);
    printf("register regVar = %d\n\n", regVar);
    printf("Calling demonstrateStatic() 3 times:\n");
    demonstrateStatic();
    demonstrateStatic();
    demonstrateStatic();
    return 0;
}
