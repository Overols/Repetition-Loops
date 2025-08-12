#include <stdio.h>

int main(){
	int T;
	scanf("%d", &T);
	
	for (int t = 1; t <= T; t++){
		int N, M, K;
		scanf("%d %d %d", &N, &M, &K);
		
		int maxPortion = K; //start with the initial portion given to Lili
		for (int i = 0; i < N; i++){
			int Xi;
			scanf("%d", &Xi);
			if (Xi <= M && Xi > maxPortion){
				maxPortion = Xi;
			}
		}
		printf("Case #%d: %d\n", t, maxPortion);
	}
	return 0;
}