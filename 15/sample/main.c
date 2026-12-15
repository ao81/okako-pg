/** 例題１５
 *  情報技術科 ２年 １番 青山晃大
 *  １２月１５日
 */

#include <stdio.h>

int main(void) {
	FILE *fopen(), *in, *out;
	int c;
	char in_fname[20], out_fname[20];

	printf("入力ファイルのファイル名は？ ===> ");
	scanf("%s", in_fname);
	if ((in = fopen(in_fname, "r")) == NULL) {
		printf("入力ファイルのオープンエラーです。\n");
	} else {
		printf("出力ファイルのファイル名は？ ===> ");
		scanf("%s", out_fname);
		if ((out = fopen(out_fname, "r")) != NULL) {
			printf("ファイル\"%s\"はすでに存在します。\n", out_fname);
			printf("ファイル名を変えて、再度、実行してください。\n");
			fclose(out);
		} else {
			if ((out = fopen(out_fname, "w")) == NULL) {
				printf("出力ファイルのオープンエラーです。\n");
			} else {
				while ((c = getc(in)) != EOF) {
					putc(c, out);
				}
				fclose(out);
				printf("ファイル\"%s\"でコピーしました。\n", out_fname);
			}
		}
		fclose(in);
	}

	return 0;
}
