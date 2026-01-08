#include <stdio.h>
#include "./mcq.c"
#include "./questions.c"
int display_quiz_and_calculate_score()
{
    int score = 0;
    for (int i = 0; i < len; i++)
    {
        printf("Q%d %s\n", i + 1, quiz[i].question);
        for (int j = 0; j < 4; j++)
        {
            printf("%c %s\n", 'A' + j, quiz[i].options[j]);
        }
        char option;
        while (1)
        {
            printf("Ans: ");
            scanf(" %c", &option);
            if (option <= 'D' && option >= 'A')
                break;
            printf("Invalid option. Enter again\n");
        }

        if (option == quiz[i].answer)
            score += 1;
        else
            score -= 1;
    }
    return score;
}
int main()
{

    int score = display_quiz_and_calculate_score();
    printf("Final score is %d\n", score);

    return 0;
}
