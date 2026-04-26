#include <iostream>
#include <cmath>
using namespace std;

class table{
    public:
    virtual double area() = 0;
    virtual ~table(){}
};

class rectangle_table: public table{
    double w,h;
    public:
    rectangle_table(double width, double height) : w(width),h(height){}
    double area() override { 
        return w * h;
    }
};

class circle_table: public table{
    double r;
    public:
    circle_table(double radius) : r(radius){}
    double area() override {
        return r * r * 3.14159;
    }
};

class triangle_table: public table{
    double a,b,c;
    public:
    triangle_table(double side1, double side2, double side3) : a(side1),b(side2),c(side3){}
    double area() override {
        double h = (a + b + c) / 2;
        return sqrt(h * (h - a) * (h - b) * (h - c));
    }
};

void PROMPT(char* p){
    cout<< "--PROMPT--" <<endl;
    cout<<endl;
    cout<< p 
        << " radius(circle) || height & width(rectangle) || sides(triangle) "
        <<endl;
}

int main(int arg_c,char* arg_v[]){
    table* table = nullptr;


    if (arg_c == 2){
        double r = atof(arg_v[1]);
        table = new circle_table(r);
        cout<< "the area of the circle table is: " << table->area() <<endl;
    }
    else if(arg_c == 3){
        double w = atof(arg_v[1]);
        double h = atof(arg_v[2]);
        table = new rectangle_table(w,h);
        cout<< "the area of the rectangle table is: " << table->area() <<endl;
    }
    else if(arg_c == 4){
        double a = atof(arg_v[1]);
        double b = atof(arg_v[2]);
        double c = atof(arg_v[3]);
        table = new triangle_table(a,b,c);  
        cout<< "the area of triangle table is: " << table->area() <<endl; 
    }
    else{
        cout<< "invalid input" <<endl;
        PROMPT(arg_v[0]);
        return 1;
    }

    delete table;
    return 0;
}
