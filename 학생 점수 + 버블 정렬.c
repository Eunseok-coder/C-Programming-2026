#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

int main()
{
	int score[SIZE];
	int max, min, sum = 0;
	int temp;
	double avg;

	srand((unsigned)time(NULL));

	// 1. 학생 점수 생성 (0 ~ 100)
	for (int i = 0; i < SIZE; i++) score[i] = rand() % 101;

	// 2. 정렬 전 점수 출력
	printf("학생 수: %d명\n\n", SIZE);
	printf("[정렬 전]\n");
	for (int i = 0; i < SIZE; i++) {
		printf("%2d번 학생: %3d점\n", i + 1, score[i]);
	}

	// 3. 최댓값, 최솟값, 평균
	max = score[0];
	min = score[0];
	for (int i = 0; i < SIZE; i++) {
		if (score[i] > max) max = score[i];
		if (score[i] < min) min = score[i];
		sum += score[i];
	}
	avg = (double)sum / SIZE;

	printf("\n최댓값: %d점\n", max);
	printf("최솟값: %d점\n", min);
	printf("평균: %.2f점\n", avg);

	// 4. 버블 정렬 (내림차순: 높은 점수가 앞으로)
	for (int i = 0; i < SIZE - 1; i++) {
		for (int j = 0; j < SIZE - 1 - i; j++) {
			if (score[j] < score[j + 1]) {
				temp = score[j];
				score[j] = score[j + 1];
				score[j + 1] = temp;
			}
		}
	}

	// 5. 정렬 후 점수 출력 (등수 순)
	printf("\n[버블 정렬 후 - 높은 점수 순]\n");
	for (int i = 0; i < SIZE; i++) {
		printf("%2d등: %3d점\n", i + 1, score[i]);
	}

	return 0;
}