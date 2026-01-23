#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

// координаты x,y
struct Point {
    double x, y;
};

// функция для вычисления расстояния между x,y
double distance(Point p1, Point p2) {
    return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
}

// функция для проверки пересечения
bool segmentsIntersect(Point p1, Point p2, Point p3, Point p4) {
    // векторныые произведения
    double d1 = (p4.x - p3.x) * (p1.y - p3.y) - (p4.y - p3.y) * (p1.x - p3.x);
    double d2 = (p4.x - p3.x) * (p2.y - p3.y) - (p4.y - p3.y) * (p2.x - p3.x);
    double d3 = (p2.x - p1.x) * (p3.y - p1.y) - (p2.y - p1.y) * (p3.x - p1.x);
    double d4 = (p2.x - p1.x) * (p4.y - p1.y) - (p2.y - p1.y) * (p4.x - p1.x);
    
    // пресечение при разных знака
    return (d1 * d2 < 0) && (d3 * d4 < 0);
}

int main() {
    Point M, N, A, B;
    
    cout << "координаты для точки M:\n";
    cout << "x = ";
    cin >> M.x;
    cout << "y = ";
    cin >> M.y;
    
    cout << "\nкоординаты доя точуи N:\n";
    cout << "x = ";
    cin >> N.x;
    cout << "y = ";
    cin >> N.y;
    
    cout << "\nкоординаты для шлакбаума (начало):\n";
    cout << "x = ";
    cin >> A.x;
    cout << "y = ";
    cin >> A.y;
    
    cout << "\nкоординаты для шлакбаума(конец):\n";
    cout << "x = ";
    cin >> B.x;
    cout << "y = ";
    cin >> B.y;
    
    //проверяем на пересечение
    if (segmentsIntersect(M, N, A, B)) {
        cout << "\nпрямая пересекает шлакбаум\n";
        //выбираем самый короткий путь
        
        double path1 = distance(M, A) + distance(A, N);
        double path2 = distance(M, B) + distance(B, N);
        
        cout << "Длина пути 1: " << path1 << endl;
        cout << "Длина пути 2: " << path2 << endl;
        
        if (path1 < path2) {
            cout << "\nКратчайший путь 1" << endl;
            cout << "Длина пути: " << path1 << endl;
        } else {
            cout << "\nКратчайший путь 2" << endl;
            cout << "Длина пути: " << path2 << endl;
        }
    } else {
        // если нет пересечения
        double directDistance = distance(M, N);
        cout << "\nПрямая не пересекает шлакбаум\n";
        cout << "Длина пути: " << directDistance << endl;
    }
    
    return 0;
}