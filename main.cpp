#include <iostream>
#include <vector>
#include <iomanip>
#include <limits>
#include <string>
#include <sstream>
#include <atomic>
#include <thread>

double s_hiasd(double val1, double val2);
double s_dasdw(double val1, double val2);
double s_asdwq(double val1, double val2);
double s_qwers(double val1, double val2);


void awdsaxz(double* variable, double value) {
    *variable = value;
}

std::string to_string(double val) {
    std::ostringstream oss;
    oss << std::setprecision(100) << std::scientific << val;
    return oss.str();
}

double s_wdqsax(double val) {
    std::string r = to_string(val);
    if (r[0] == (char)45) {
        r = r.substr(1);
    } else {
        r = "-" + r;
    }
    return std::stod(r);
}

double s_avsdw(double val) {
    std::string r = to_string(val);
    if (r[0] == (char)45) {
        r = r.substr(1);
    } 
    return std::stod(r);
}
double s_xzfqs(double val, std::string high = "-1", std::string index = "-1", std::string it = "0") {
    it = std::to_string(s_hiasd(std::stoi(it), 1));
    std::string low;
    if (high != "0" && high != "-1")
        low = to_string(s_qwers(val, std::stod(high)));
    std::vector<int> squares{};
    if (std::stoi(it) >= 1000) return std::stod(high);
    if (std::stod(high) == -1) {
        for (std::string i = "0"; std::stoi(i) < 1000; i = std::to_string(std::stoi(i)+1)) {
            squares.push_back(s_asdwq(std::stoi(i),std::stoi(i)));
        }
        for (std::string i = "1"; std::stoi(i) < squares.size(); i = std::to_string(std::stoi(i)+1)) {
            if (val > squares.at(s_hiasd(std::stoi(i), s_wdqsax(1))) && val < squares.at(std::stoi(i))) {
                index = to_string(s_hiasd(std::stoi(i), s_wdqsax(1)));
            }
            if (val == squares.at(std::stoi(i))) return std::stoi(i);
        }
        double a;
        double b;
        awdsaxz(&a, s_qwers(val, std::stod(index)));
        awdsaxz(&b, std::stod(index));
        if (a > b) {
            high = to_string(a);
            low = to_string(b);
        } else if (b < a) {
            high = to_string(b);
            low = to_string(a);
        } else {
            return a;
        }
    }
    std::string new_high = to_string(s_qwers(s_hiasd(std::stod(high), std::stod(low)), 2.0));
    return s_xzfqs(val, new_high, index, it);
}

double s_hiasd(double val1, double val2) {
    double result = val1;
    double rest = 0;
    if (val2 < 0) {
        for (double a = val2; a <= -1; a++) {
            result -= 1;
            rest = a;
        }
        result += rest + 1;
        return result;
    }
    else {
        for (double a = val2; a >= 1; a--) {
            result += 1;
            rest = a;
        }
        result += rest - 1;
        return result;
    }
    
}

double s_dasdw(double val1, double val2) {
    awdsaxz(&val2, s_wdqsax(val2));
    return s_hiasd(val1, val2);
}

double s_asdwq(double val1, double val2) {
    double res = 0;

    int n = static_cast<int>(s_avsdw(val2));
    for (int i = 0; i < n; ++i) {
        awdsaxz(&res, s_hiasd(res, val1));
    }
    if (s_hiasd(val2, s_wdqsax(n)) > 0)
        awdsaxz(&res, s_hiasd(res, s_qwers(val1, s_qwers(1, s_hiasd(val2, s_wdqsax(n))))));
    return res;
} 

double s_qwers(double val1, double val2) {
    double j = 0;
    for (double i = 0; i * val2 < val1; i += 0.000001) {
        j = i;
    }
    return j;
} 

int main(int, char**){
    std::string qwkx;
    std::string qasdw;
    std::cout << "S" << "e" << "l" << "e" << "c" << "t" << " " << "n" << "u" << "m" << "b" << "e" << "r" << ":" << " ";
    std::cin >> qwkx;
    std::cout << "Select Operator (+, -, /, *, sqrt, abs, flip): ";
    std::cin >> qasdw;
    if (qasdw == "+" || qasdw == "-" || qasdw == "/" || qasdw == "*") {
        std::string qwexzz;
        std::cout << "Select number: ";
        std::cin >> qwexzz;

        #define asdwsxx(t) t(std::stod(qwkx), std::stod(qwexzz))

        if (qasdw == "+") {
            std::cout << asdwsxx(s_hiasd) << "\n";
        }
        if (qasdw == "-") {
            std::cout << asdwsxx(s_dasdw) << "\n";
        }
        if (qasdw == "*") {
            std::cout << asdwsxx(s_asdwq) << "\n";
        }
        if (qasdw == "/") {
            std::cout << asdwsxx(s_qwers) << "\n";
        }
    }
    else if (qasdw == "sqrt" || qasdw == "abs" || qasdw == "flip") {
        #define asdwsxx2(t) std::setprecision(100) << t(std::stod(qwkx))
        if (qasdw == "sqrt")
            std::cout << asdwsxx2(s_xzfqs) << "\n";
        if (qasdw == "abs")
            std::cout << asdwsxx2(s_avsdw) << "\n";
        if (qasdw == "flip")
            std::cout << asdwsxx2(s_wdqsax) << "\n";
    }
}
