// I WANT TO PLAY WITH YOU
//         YOUR FRIEND, AI

#include <stdio.h>

int rendering_the_frame(int width, int height, int ball_x, int ball_y, int player_1_y, int player_2_y,
                        int player_1_score, int player_2_score) {
    printf("\n      PLAYER_1_SCORE:  %d                        PLAYER_2_SCORE:   %d", player_1_score,
           player_2_score);
    for (int i = 1; i <= height; i++) {
        if (i == 1 || i == height) {
            printf("\n+");
            for (int i2 = 1; i2 < width - 1; i2++) {
                printf("-");
            }
            printf("+\n");
        } else {
            for (int i2 = 1; i2 < width; i2++) {
                if (i == ball_y && i2 == ball_x) {
                    printf("o");
                } else if (i2 == width / 2 + 2 &&
                           (player_1_y - 1 != i && player_1_y + 1 != i && player_1_y != i)) {
                    printf("|");
                } else if (i2 == width / 2 &&
                           (player_1_y - 1 == i && player_1_y + 1 == i && player_1_y == i)) {
                    printf("|");
                } else if (i2 == width / 2 + 1) {
                    printf("|");
                } else if (i2 == 2) {
                    if (i == player_1_y || i == player_1_y - 1 || i == player_1_y + 1) {
                        printf("]");
                    }
                } else if (i2 == width - 1) {
                    if (i == player_2_y || i == player_2_y - 1 || i == player_2_y + 1) {
                        printf("[");
                    }
                } else {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }

    return 0;
}

int main() {
    int width = 82;
    int height = 27;
    int ball_start_x = width / 2, ball_start_y = height / 2;
    int ball_x = ball_start_x, ball_y = ball_start_y;
    int player_1_y = 14, player_2_y = 14;
    int ball_y_offset = 1, ball_x_offset = 1;
    int player_1_score = 0, player_2_score = 0;

    while (player_1_score < 21 && player_2_score < 21) {
        rendering_the_frame(width, height, ball_x, ball_y, player_1_y, player_2_y, player_1_score,
                            player_2_score);

        if (ball_y == 2) {
            ball_y_offset = 1;
        } else if (ball_y == height - 1) {
            ball_y_offset = -1;
        }

        if (ball_x == 3) {
            ball_x_offset = 1;
        } else if (ball_x == width - 2) {
            ball_x_offset = -1;
        }

        ball_x += ball_x_offset;
        ball_y += ball_y_offset;

        int move_1 = 0, move_2 = 0;

        printf("\nEnter the sequence of the players moves (like \"AAAKKZ MZ\");");
        printf("\nFor the 1st player racket, input \"A/a\" to move up, \"Z/z\" to move down;");
        printf("\nFor the 2nd player racket, input \"K/k\" to move up, \"M/m\" to move down.");
        printf("\n\"_\" to pass move, \"Q/q\" to end the game.\n");
        printf("\n Enter the sequence of players moves >>   ");
        char moves = getchar();

        if (moves == 'a' || moves == 'A') {
            move_1 = -1;
        } else if (moves == 'z' || moves == 'Z') {
            move_1 = 1;
        } else if (moves == 'k' || moves == 'K') {
            move_2 = -1;
        } else if (moves == 'm' || moves == 'M') {
            move_2 = 1;
        } else if (moves == ' ') {
            move_1 = 0;
            move_2 = 0;
        } else if (moves == 'q' || moves == 'Q') {
            move_1 = 2;
        }

        if (player_1_y + move_1 <= height - 2 && player_1_y + move_1 >= 3) {
            player_1_y = player_1_y + move_1;
        }

        if (player_2_y + move_2 <= height - 2 && player_2_y + move_2 >= 3) {
            player_2_y = player_2_y + move_2;
        }

        if (ball_x + 1 == width - 1) {
            if (ball_y + ball_y_offset != player_2_y + 1 && ball_y + ball_y_offset != player_2_y - 1 &&
                ball_y + ball_y_offset != player_2_y) {
                ball_y = ball_start_y;
                ball_x = ball_start_x;
                player_1_y = 14;
                player_2_y = 14;
            } else {
                player_2_score += 1;
            }
        }

        if (ball_x - 1 == 2) {
            if (ball_y + ball_y_offset != player_1_y + 1 && ball_y + ball_y_offset != player_1_y - 1 &&
                ball_y + ball_y_offset != player_1_y) {
                ball_y = ball_start_y;
                ball_x = ball_start_x;
                player_1_y = 14;
                player_2_y = 14;
            } else {
                player_1_score += 1;
            }
        }

        if (move_1 == 2) {
            break;
        } else {
            printf("\33[0d\33[2J");
        }
    }

    printf("\n      <<<GAME OVER>>>\n");
    if (player_1_score == 21) {
        printf("\n  !! PLAYER_1 WINS !!\n\n");
    } else if (player_2_score == 21) {
        printf("\n  !! PLAYER_2 WINS !!\n\n");
    } else {
        printf("\n    !! NO WINNER :((( !!\n\n");
    }

    // printf("e: ");
    // scanf("%d", &player_start);
    // if(player_start == 1){
    //     printf("\33[0d\33[2J");
    // }

    return 0;
}
