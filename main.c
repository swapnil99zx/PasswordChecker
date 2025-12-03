#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

/* Simple password strength checker.
   Outputs score (0-100), classification and suggestions.
*/

int is_common_password(const char *pwd) {
    const char *common[] = {
        "123456", "password", "123456789", "12345678", "12345",
        "qwerty", "111111", "1234567", "dragon", "letmein",
        "iloveyou", "monkey", "football", "admin", "welcome",
        "login", "abc123", "starwars", "passw0rd", "master"
    };
    int n = sizeof(common) / sizeof(common[0]);
    for (int i = 0; i < n; ++i) {
        if (strcmp(pwd, common[i]) == 0) return 1;
    }
    return 0;
}

/* Check for simple sequential strings like "abcd", "1234" */
int has_sequential(const char *s) {
    int len = strlen(s);
    if (len < 3) return 0;
    for (int i = 0; i <= len - 3; ++i) {
        int a = s[i], b = s[i+1], c = s[i+2];
        if (a+1 == b && b+1 == c) return 1;
        if (a-1 == b && b-1 == c) return 1;
    }
    return 0;
}

/* Check for long run of same character like "aaaaa" */
int has_long_repeat(const char *s, int threshold) {
    int len = strlen(s);
    int run = 1;
    for (int i = 1; i < len; ++i) {
        if (s[i] == s[i-1]) {
            run++;
            if (run >= threshold) return 1;
        } else {
            run = 1;
        }
    }
    return 0;
}

int main(void) {
    char pwd[256];
    printf("Enter password to check: ");
    if (!fgets(pwd, sizeof(pwd), stdin)) return 0;
    size_t L = strlen(pwd);
    if (L > 0 && pwd[L-1] == '\n') pwd[L-1] = '\0';

    if (strlen(pwd) == 0) {
        printf("No password entered.\n");
        return 0;
    }

    if (is_common_password(pwd)) {
        printf("\nScore: 0/100\n");
        printf("Classification: WEAK (common password)\n");
        printf("Suggestions: Use a longer password with uppercase, lowercase, digits and special chars. Avoid common words.\n");
        return 0;
    }

    int score = 0;
    int len = strlen(pwd);

    /* Length scoring */
    if (len >= 8) score += 20;
    if (len >= 12) score += 10; /* extra for longer passwords */
    if (len >= 16) score += 5;

    /* Character variety */
    int has_lower = 0, has_upper = 0, has_digit = 0, has_special = 0;
    for (int i = 0; i < len; ++i) {
        unsigned char c = (unsigned char)pwd[i];
        if (islower(c)) has_lower = 1;
        else if (isupper(c)) has_upper = 1;
        else if (isdigit(c)) has_digit = 1;
        else has_special = 1;
    }
    if (has_lower) score += 15;
    if (has_upper) score += 15;
    if (has_digit) score += 15;
    if (has_special) score += 15;

    /* Penalties */
    if (has_long_repeat(pwd, 4)) score -= 15; /* long repeat like aaaa */
    if (has_sequential(pwd)) score -= 10; /* abc or 123 sequences */

    if (score < 0) score = 0;
    if (score > 100) score = 100;

    /* Classification */
    const char *cls;
    if (score < 40) cls = "WEAK";
    else if (score < 70) cls = "MEDIUM";
    else cls = "STRONG";

    printf("\nScore: %d/100\n", score);
    printf("Classification: %s\n", cls);

    printf("Details:\n");
    printf(" - Length: %d characters\n", len);
    printf(" - Lowercase: %s\n", has_lower ? "Yes" : "No");
    printf(" - Uppercase: %s\n", has_upper ? "Yes" : "No");
    printf(" - Digit: %s\n", has_digit ? "Yes" : "No");
    printf(" - Special char: %s\n", has_special ? "Yes" : "No");
    printf(" - Long repeat (4+): %s\n", has_long_repeat(pwd, 4) ? "Yes" : "No");
    printf(" - Sequential (3+): %s\n", has_sequential(pwd) ? "Yes" : "No");

    printf("\nSuggestions to improve:\n");
    if (!has_lower) printf(" - Add lowercase letters.\n");
    if (!has_upper) printf(" - Add uppercase letters.\n");
    if (!has_digit) printf(" - Add numeric digits.\n");
    if (!has_special) printf(" - Add special characters (e.g. !@#$%%^&*).\n");
    if (len < 12) printf(" - Increase length to at least 12-16 characters.\n");
    if (has_long_repeat(pwd,4)) printf(" - Avoid repeated characters (e.g. 'aaaa').\n");
    if (has_sequential(pwd)) printf(" - Avoid sequential characters (e.g. 'abcd' or '1234').\n");

    if (score >= 70) printf("\nYour password looks strong. Good job!\n");
    else if (score >= 40) printf("\nYour password is medium. Improve length/variety to make it strong.\n");
    else printf("\nYour password is weak. Use suggestions above to improve.\n");

    return 0;
}
