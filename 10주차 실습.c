#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

// 1. rand 난수 생성기 활용.
// int main(void){
//     int number;
//     srand(42);
//     number = rand();
//     printf("number = %d\n", number);
//     number = rand();
//     printf("number = %d\n", number);

//     return 0;
// }

// 2. time
// int main(void){
//     int number;
//     srand(time(NULL));
//     number = rand();
//     printf("number = %d\n", number);
//     number = rand();
//     printf("number = %d\n", number);

//     return 0;
// }

// 3. 주사위
// int main(void){
//     int number;
//     srand(time(NULL));
//     number = rand() % 6 + 1;
//     printf("number = %d\n", number);

//     return 0;
// }

// 4. 로또
// int main(void){
//     int number;
//     srand(time(NULL));
//     number = rand() % 45 + 1;
//     printf("number = %d\n", number);

//     return 0;
// }

// 5. 주사위 10번, 100번 던지기
// int main(void){
//     int number;
//     srand(time(NULL));
//     // for(int i = 0; i<10;i++){
//     for(int i = 0; i<100;i++){
//         number = rand() % 6 + 1;
//         if(i % 10 == 0) printf("\n");
//         printf("%d ", number);
//     }
//     return 0;
// }

// 6. 배열에 넣으면서 출력
// int main(void){
//     int number[100];
//     srand(time(NULL));
//     for(int i = 0; i<100;i++) number[i] = rand() % 6 + 1;
//     for(int i = 0; i<100;i++){
//         if(i % 10 == 0) printf("\n");
//         printf("%d ", number[i]);
//     }
//     return 0;
// }

// 7. 100점 만점
// int main(void){
//     int number[100];
//     srand(time(NULL));
//     for(int i = 0; i<100;i++) number[i] = rand() % 101;
//     for(int i = 0; i<100;i++){
//         if(i % 10 == 0) printf("\n");
//         printf("%3d ", number[i]);
//     }
//     return 0;
// }

// 8. 30명
// int main(void){
//     int number[30];
//     srand(time(NULL));
//     for(int i = 0; i<30;i++) number[i] = rand() % 101;
//     for(int i = 0; i<30;i++){
//         if(i % 10 == 0) printf("\n");
//         printf("%3d ", number[i]);
//     }
//     return 0;
// }

// 9. define size
// int main(void){
//     int number[SIZE];
//     srand(time(NULL));
//     for(int i = 0; i<SIZE;i++) number[i] = rand() % 101;
//     for(int i = 0; i<SIZE;i++){
//         if(i % 10 == 0) printf("\n");
//         printf("%3d ", number[i]);
//     }
//     return 0;
// }

// 10. Score management (max / min / average)
int main(void) {
    int number[SIZE];
    int max, min, sum = 0;

    srand(time(NULL));

    // generate random scores (0 ~ 100)
    for (int i = 0; i < SIZE; i++) {
        number[i] = rand() % 101;
    }

    // print scores
    for (int i = 0; i < SIZE; i++) {
        printf("%2d번 학생: %3d점\n", i + 1, number[i]);
    }

    // find max, min, sum
    max = number[0];
    min = number[0];
    for (int i = 0; i < SIZE; i++) {
        if (number[i] > max) max = number[i];
        if (number[i] < min) min = number[i];
        sum += number[i];
    }

    printf("최댓값: %d점\n", max);
    printf("최솟값: %d점\n", min);
    printf("평균: %.2f점\n", (double)sum / SIZE);

    return 0;
}