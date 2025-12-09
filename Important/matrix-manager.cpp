#include<iostream>
using namespace std;

template<typename ElementsType>
class Matrix{
    const unsigned long rowSize, columnSize;
    ElementsType *arr;
    public:
        Matrix(const unsigned long rowSize, const unsigned long columnSize): rowSize(rowSize), columnSize(columnSize), arr(new ElementsType[rowSize * columnSize]){}

        template<typename ...args>
        void insertElements(const unsigned long row, args... newElements){
            ElementsType elements[] = {newElements...};
            unsigned long size = sizeof(elements)/ sizeof(ElementsType);
            for (int i = 0; i < size; ++i)
                this -> arr[(this -> rowSize * row) + i] = elements[i];
        }

        const ElementsType getValue(const unsigned long row, const unsigned long column) const {
            return arr[(this -> rowSize * row) + column];
        }
};

int main(){
    Matrix<int> matrix(3, 3);
    matrix.insertElements<int, int, int>(0, 12, 45, 70);
    matrix.insertElements<int, int, int>(1, 100, 503, 710);
    matrix.insertElements<int, int, int>(2, 1212, 4534, 7054);

    for (int i = 0; i < 3; ++i){
        for (int j = 0; j < 3; ++j)
            cout << matrix.getValue(i, j) << " ";
        cout << endl;
    }
    return 0;
}