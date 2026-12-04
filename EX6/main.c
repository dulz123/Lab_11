#include <stdio.h>

enum { RATING_COUNT = 5 };

typedef struct {
    char title[100];
    int ratings[RATING_COUNT];
} movie_t;

void printAverageRating(movie_t movie)
{
    double sum = 0;
    for (int i = 0; i < RATING_COUNT; i++) {
        sum += movie.ratings[i];
    }
    printf("Average Rating for %s: %.1f\n", movie.title, sum / RATING_COUNT);
}

int main(void)
{
    movie_t movie;
    if (scanf(" %99[^\n]", movie.title) != 1) {
        return 1;
    }
    for (int i = 0; i < RATING_COUNT; i++) {
        if (scanf("%d", &movie.ratings[i]) != 1) {
            return 1;
        }
    }
    printAverageRating(movie);
}
