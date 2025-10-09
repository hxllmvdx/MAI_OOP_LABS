#include "funcs.h"

int count_char(std::string const& str, char const value) {
    int count = 0;
    for (char const c : str) {
        if (c == value)
            count++;
    }

    return count;
}

std::string modify_text(std::string text, int const n, char const old_value, char const new_value) {
    if (n <= 0 || n > count_char(text, old_value))
        return text;

    int k = 0;
    for (size_t i = 0; i < text.length(); ++i) {
        if (text[i] == old_value) {
            k++;
            if (!(k % n))
                text[i] = new_value;
        }
    }

    return text;
}
