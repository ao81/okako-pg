/** 問題１５－２
 *  情報技術科 ２年 １番 青山晃大
 *  １２月１５日
 */

#include <stdio.h>

int main(void) {
	FILE *fp;
	int c;

	if ((fp = fopen("abc.txt", "w")) == NULL) {
		printf("abc.txt を開けませんでした。\n");
		return 1;
	}

	while ((c = getchar()) != EOF) {
		putc(c, fp);
	}

	fclose(fp);
	return 0;
}
