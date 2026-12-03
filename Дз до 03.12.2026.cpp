#include <iostream>
#include <string>

void printFirstOccurrence(const std::string& str, const std::string& sub) {
    size_t n = str.length();
    size_t m = sub.length();

    if (m == 0) {
        std::cout << "Индекс первого вхождения: 0\n";
        return;
    }

    if (m <= n) {
        for (size_t i = 0; i <= n - m; i++) {
            size_t j = 0;
            while (j < m && str[i + j] == sub[j]) {
                j++;
            }
            if (j == m) {
                std::cout << "Индекс первого вхождения: " << i << '\n';
                return;
            }
        }
    }

    std::cout << "Подстрока не найдена в строке\n";
}

int main() {
    std::string str, sub;

    std::cout << "Введите строку: ";
    std::getline(std::cin, str);

    std::cout << "Введите подстроку: ";
    std::getline(std::cin, sub);

    printFirstOccurrence(str, sub);

    return 0;
}