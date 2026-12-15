/** 問題１５－３
 *  情報技術科 ２年 １番 青山晃大
 *  １２月１５日
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	FILE *fp;
	int no;
	char name[20];
	float height, weight;
	double sum_h = 0.0, sum_w = 0.0;
	double ave_h, ave_w;
	int n = 0;
	int nd;

	if ((fp = fopen("data15.txt", "r")) == NULL) {
		printf("Cannot open file !\n");
		exit(1);
	}

	printf(" 番号   氏名      身長(cm)  体重(kg)\n");
	while ((nd = fscanf(fp, "%d%19s%f%f\n",
			&no, name, &height, &weight)) != EOF) {
		if (nd != 4) {
			printf("Input data error !\n");
			exit(1);
		}
		printf("%5d%15s%10.1f%10.1f\n", no, name, height, weight);
		sum_h += height;
		sum_w += weight;
		++n;
	}
	fclose(fp);

	ave_h = sum_h / (double)n;
	ave_w = sum_w / (double)n;
	printf("---------------------------------------\n");
	printf(" 平均           %10.1fcm%8.1fkg\n", ave_h, ave_w);
	return 0;
}
