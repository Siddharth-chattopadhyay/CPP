#include<iostream>
class Double;

class Int{
    int data;
    friend class Double;
    static void reverse(char* str, int len) {
        int i = 0;
        while (i < len / 2) { 
            str[i] = str[i] + str[len - 1 - i];
            str[len - 1 - i] = str[i] - str[len - 1 - i];
            str[i] = str[i++] - str[len - 1 - i];
        }
    }

    static int getDigitSize(int input){
        int i;
        if (input < 0) input = -input;
        for (i = 0; input > 0; ++i)
            input /= 10;
        return i;
    }

    public:
        Int(): data() {}
        Int(const int input): data(input) {}
        
        Int &operator=(int newValue){
            data = newValue;
            return *this;
        }

        operator int(){
            return data;
        }

        const char * toCString(const unsigned short radix){
            if (radix < 2 || radix > 10 + 26)
                throw "Radix Range Error: Radix value must be between 2 and 36";
            int i = 0;
            int copy = data;
            bool sign = copy < 0;

            if (sign) copy = -copy;
            
            while (copy > 0) {
                i++;
                copy /= radix;
            }
            copy = data;
            if (sign) copy = -copy;

            char* str = new char[(i + ((sign || copy == 0) ? 1 : 0)) + 1];
            
            for (i = 0; copy > 0; ++i){
                const int num = copy % radix;
                if (num > 9)
                    str[i] = num - 10 + 'a';
                else 
                    str[i] = num + '0';
                copy /= radix;
            }
            
            if (data == 0) str[i++] = '0';
            if (sign) str[i++] = '-';

            reverse(str, i);
            str[i++] = '\0';
            return str;
        }

        const char * toCString(){
            return this -> toCString(10);
        }

        std::string toString(const unsigned short radix){
            return this -> toCString(radix);
        }

        std::string toString(){
            return this -> toString(10);
        }

        static void freeCString(const char *& x){
            delete[] x;
            x = 0;
        }
};


class Double {
    double data;

    public:
        Double(): data() {}
        Double(const double input): data(input) {}

        const char * toCString(const unsigned short radix){
            const int ipart = data;
            const float fpart = data - ipart;
            int ipart_ = ipart;
            float fpart_ = fpart;
        }
};

// #define int Int -> This is possible to overrite int but then main function won't work

int main(){
    // Int a = 9;
    // const char * data = a.toCString();
    // std::cout << data << std::endl;
    // delete[] data;

    // double value = 10.30;
    // unsigned int* ptr = reinterpret_cast<unsigned int*>(&value);
    // std::cout << *ptr << std::endl;
    // *ptr = 10;
    // std::cout << value << std::endl;

    double value = 100.100;
    int i = 0;
    while (value > 0.0){
        // std::cout << value / 10.10 << std::endl;
        ++i;
        value /= 100.100;
    }
    std::cout << i << std::endl;
    return 0;
}