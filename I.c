#include <stdio.h>

int main() {
    int a;
    double total_score = 0;
    double jo, li, bi;
    double score_lain;
    
    // Input the number of additional scores
    scanf("%d", &a);
    
    // Input the scores for Jo, Li, Bi
    scanf("%lf %lf %lf", &jo, &li, &bi);
    total_score += (jo + li + bi);
    
    // Loop to input additional scores and add to total_score
    for (int i = 0; i < a; i++) {
        scanf("%lf", &score_lain);
        total_score += score_lain;
    }
    
    // Correct calculation of average
    double avg = total_score / (3 + a);
    
    // Check if Jojo meets the average
    if (jo >= avg) {
        printf("Jojo lolos\n");
    } else {
        printf("Jojo tidak lolos\n");
    }
    
    // Check if Lili meets the average
    if (li >= avg) {
        printf("Lili lolos\n");
    } else {
        printf("Lili tidak lolos\n");
    }
    
    // Check if Bibi meets the average
    if (bi >= avg) {
        printf("Bibi lolos\n");
    } else {
        printf("Bibi tidak lolos\n");
    }

    return 0;
}
