#include <stdio.h>
char text[] = "Hello Git\n";
int main()
{
    printf("%s\n", text);
}

// #include <stdio.h>
// #include <stdlib.h>

// int a = 100;
// int main() {
//     char line[20];
//     fgets(line, 20, stdin);

//     int a = atoi(line);

//     printf("input: %d\n", a);
// }

// int factorial(int n){
//     int result = 1;
//     for (int i = 1; i<= n; i++){
//         result *= i;
//     }
//     return result;
// }

// int factorial2(int n){
//     if (n <= 1){
//         return 1;
//     }
//     return n * facotrial(n-1);
// }

// int main() {
//     int a =3;
//     int x = add(a, 4);
//     printf("%d\n",x);
// }
// void printLine(int n){
//     for (int i = 0; i< n; i++){
//         printf("-");
//     }
//     printf("\n");
// }

// #include <stdio.h>
// #include <stdlib.h>
// int main(void) {
//     char line[100];
//     fgets(line, 100, stdin);
//     int n = atoi(line);
//     if (n >= 0) {
//         for (int i = n; i >= 0; i--){
//             printf("%d\n", i);
//         }
//     }
// }

#include <stdio.h>
#include <stdlib.h>
int main(void) {
    char line[100];
    fgets(line, 20, stdin);
    long long m = atoll(line);

    fgets(line, 20, stdin);
    long long n = atoll(line);
    
    for (int i = m;;i--)
}
