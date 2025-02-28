#include <iostream>
using namespace std;

class Array {
public:
    static int *data;
    static int length;

    static float getAverage() {
        int sum = 0;
        for (int i = 0; i < length; sum += data[i++]);

        return (float) sum / (float) length;
    }

    static void readData() {
        cout << "Enter how many numbers you want to enter : ";
        int a;
        cin >> a;

		cout<<"The Elements of Array: \n";
        length = a;
        data = new int[length];
        for (int i = 0; i < length; cin >> data[i++]);
    }

    static void scale(int factor) {
        for (int i = 0; i < length; data[i++] *= factor);
    }

    static void sort() {
        for (int i = 0; i < length - 1; i++)
            for (int j = 0; j < length - i - 1; j++)
                if (data[j] > data[j + 1]) {
                    int temp = data[j];
                    data[j] = data[j + 1];
                    data[j + 1] = temp;
                }
    }

    static void print() {
        for (int i = 0; i < length; cout << data[i++] << '\t');
    }
};

int* Array :: data = new int[1];
int Array :: length = 0;

int main() {
	cout<<"Name: Birashalynee Suthahar\n";
	cout<<"Roll No.: 31\n";
	cout<<"Register No.: 20220031\n \n";
	
    Array array1, array2, array3;
    int m;

    array1.readData();
    cout << "Average = " << array1.getAverage() << endl;
    cout << "The number you are using to multiply: ";
    cin >> m;
    array2.scale(m);
    cout << "Average = " << array1.getAverage() << endl;
    array3.sort();
    array3.print();
}