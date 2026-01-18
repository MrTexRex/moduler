#include <stdio.h>
#include <stdlib.h>

#define DECK_SIZE 55

typedef enum {
    CLUBS = 0,     /* klør */
    DIAMONDS = 1,  /* ruder */
    HEARTS = 2,    /* hjerter */
    SPADES = 3,    /* spar */
    JOKER_SUIT = 4 /* bruges kun til joker */
} suit;

typedef enum {
    V2 = 2, V3, V4, V5, V6, V7, V8, V9, V10,
    JACK = 11, QUEEN = 12, KING = 13, ACE = 14,
    JOKER_VALUE = 0
} value;

typedef struct {
    suit kuloer;
    value vaerdi;
} card;

/* Hjælpefunktion: lav et kort */
static card make_card(suit s, value v)
{
    card c;
    c.kuloer = s;
    c.vaerdi = v;
    return c;
}

/* Print */
static const char *suit_name(suit s)
{
    switch (s) {
        case CLUBS: return "kloer";
        case DIAMONDS: return "ruder";
        case HEARTS: return "hjerter";
        case SPADES: return "spar";
        case JOKER_SUIT: return "joker";
        default: return "?";
    }
}

static const char *value_name(value v)
{
    switch (v) {
        case JACK: return "knaegt";
        case QUEEN: return "dame";
        case KING: return "konge";
        case ACE: return "es";
        case JOKER_VALUE: return "joker";
        default: return NULL; /* 2..10 */
    }
}

static void print_card(card c)
{
    if (c.kuloer == JOKER_SUIT) {
        printf("joker\n");
        return;
    }

    const char *vn = value_name(c.vaerdi);
    if (vn) {
        printf("%s %s\n", suit_name(c.kuloer), vn);
    } else {
        printf("%s %d\n", suit_name(c.kuloer), (int)c.vaerdi);
    }
}

/* Comparator til qsort */
static int cmp_cards(const void *p1, const void *p2)
{
    const card *a = (const card *)p1;
    const card *b = (const card *)p2;

    /* Jokere efter alle normale kort */
    int a_is_joker = (a->kuloer == JOKER_SUIT);
    int b_is_joker = (b->kuloer == JOKER_SUIT);
    if (a_is_joker && !b_is_joker) return 1;
    if (!a_is_joker && b_is_joker) return -1;
    if (a_is_joker && b_is_joker) return 0; /* jokere indbyrdes ligegyldigt */

    /* Primær: kulør (kloer < ruder < hjerter < spar) */
    if (a->kuloer < b->kuloer) return -1;
    if (a->kuloer > b->kuloer) return 1;

    /* Sekundær: værdi (2..10, J, Q, K, A) */
    if (a->vaerdi < b->vaerdi) return -1;
    if (a->vaerdi > b->vaerdi) return 1;

    return 0;
}

/* sorter_kort (opgaven) */
void sorter_kort(card deck[], int n)
{
    qsort(deck, (size_t)n, sizeof(card), cmp_cards);
}

int main(void)
{
    card deck[DECK_SIZE];
    int idx = 0;

    /* 52 normale kort */
    for (suit s = CLUBS; s <= SPADES; s++) {
        for (value v = V2; v <= ACE; v++) {
            deck[idx++] = make_card(s, v);
        }
    }

    /* 3 jokere */
    deck[idx++] = make_card(JOKER_SUIT, JOKER_VALUE);
    deck[idx++] = make_card(JOKER_SUIT, JOKER_VALUE);
    deck[idx++] = make_card(JOKER_SUIT, JOKER_VALUE);

    /* sikkerhed */
    if (idx != DECK_SIZE) {
        printf("Fejl: deck size blev %d\n", idx);
        return 1;
    }

    /* Sortér og udskriv */
    sorter_kort(deck, DECK_SIZE);

    printf("Sorterede kort:\n");
    for (int i = 0; i < DECK_SIZE; i++) {
        print_card(deck[i]);
    }

    return 0;
}
