#include <iostream>
#include <string>
#include <cmath>

using namespace std;

string rubles(int n) {
    int r = n % 10;
    int r10 = n % 100;
    if (r10 >= 11 && r10 <= 14) return "рублей";
    if (r == 1) return "рубль";
    if (r >= 2 && r <= 4) return "рубля";
    return "рублей";
}

string kopecks(int n) {
    int r = n % 10;
    int r10 = n % 100;
    if (r10 >= 11 && r10 <= 14) return "копеек";
    if (r == 1) return "копейка";
    if (r >= 2 && r <= 4) return "копейки";
    return "копеек";
}

string thousands_word(int n) {
    int r = n % 10;
    int r10 = n % 100;
    if (r10 >= 11 && r10 <= 14) return "тысяч";
    if (r == 1) return "тысяча";
    if (r >= 2 && r <= 4) return "тысячи";
    return "тысяч";
}

string number_to_text(int n, int context = 0) {
    if (n == 0) return context == 2 ? "" : "ноль";
    string units_fem[] = { "", "одна", "две", "три", "четыре", "пять", "шесть", "семь", "восемь", "девять" };
    string units[] = { "", "один", "два", "три", "четыре", "пять", "шесть", "семь", "восемь", "девять" };
    string teens[] = { "десять", "одиннадцать", "двенадцать", "тринадцать", "четырнадцать", "пятнадцать", "шестнадцать", "семнадцать", "восемнадцать", "девятнадцать" };
    string tens[] = { "", "", "двадцать", "тридцать", "сорок", "пятьдесят", "шестьдесят", "семьдесят", "восемьдесят", "девяносто" };
    string hundreds[] = { "", "сто", "двести", "триста", "четыреста", "пятьсот", "шестьсот", "семьсот", "восемьсот", "девятьсот" };
    string res = "";
    int h = n / 100;
    if (h > 0) res += hundreds[h] + " ";
    n %= 100;
    if (n >= 20) {
        res += tens[n / 10] + " ";
        if (n % 10 > 0) res += (context == 1 || context == 2 ? units_fem[n % 10] : units[n % 10]) + " ";
    } else if (n >= 10) {
        res += teens[n - 10] + " ";
    } else if (n > 0) {
        res += (context == 1 || context == 2 ? units_fem[n] : units[n]) + " ";
    }
    return res;
}

int main() {
    double sum;
    cout << "Введите сумму (до 999999.99): ";
    cin >> sum;
    if (sum < 0.01 || sum > 999999.99) {
        cout << "Сумма должна быть от 0.01 до 999999.99\n";
        return 1;
    }
    int rub = static_cast<int>(floor(sum));
    int kop = static_cast<int>(round((sum - rub) * 100));
    if (kop == 100) {
        rub++;
        kop = 0;
    }
    string result = "";
    int thousands = rub / 1000;
    int rest = rub % 1000;
    if (thousands > 0) {
        result += number_to_text(thousands, 2);
        result += thousands_word(thousands) + " ";
    }
    if (rest > 0) {
        result += number_to_text(rest);
    } else if (thousands == 0) {
        result = "ноль ";
    }
    result += rubles(rub) + " ";
    if (kop == 0) {
        result += "ноль ";
    } else {
        result += number_to_text(kop, 1);
    }
    result += kopecks(kop);
    cout << result << "\n";
    return 0;
}