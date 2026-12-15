/** 問題１５－１
 *  情報技術科 ２年 １番 青山晃大
 *  １２月１５日
 */

#include <stdio.h>

int main(void) {
	FILE *fp;
	char in_fname[20];
	int c;

	printf("入力ファイルのファイル名を入力して下さい。 ===> ");
	scanf("%s", in_fname);

	if ((fp = fopen(in_fname, "r")) == NULL) {
		printf("\"%s\"を開けませんでした。\n", in_fname);
		return 1;
	}

	while ((c = getc(fp)) != EOF) {
		putchar(c);
	}

	fclose(fp);
	return 0;
}
