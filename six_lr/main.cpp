#include <iostream>

using namespace std;

class GeometricFigure {
protected:
    int centerX;
    int centerY;
    int angleDeg;
    int scale;
    bool visible;
public:
    GeometricFigure(int x = 0, int y = 0);
    virtual ~GeometricFigure();
    virtual void show() = 0;
    virtual void hide();
    virtual void rotate(int deg);
    virtual void move(int dx, int dy);
};

GeometricFigure::GeometricFigure(int x, int y) {
    centerX = x;
    centerY = y;
    angleDeg = 0;
    scale = 1;
    visible = true;
}

GeometricFigure::~GeometricFigure() {
}

void GeometricFigure::hide() {
    visible = false;
}

void GeometricFigure::rotate(int deg) {
    angleDeg += deg;
}

void GeometricFigure::move(int dx, int dy) {
    centerX += dx;
    centerY += dy;
}

class Line : public GeometricFigure {
    int x1;
    int y1;
    int x2;
    int y2;
public:
    Line(int ax, int ay, int bx, int by);
    void show() override;
    void hide();
    void rotate(int deg);
    void move(int dx, int dy);
};

Line::Line(int ax, int ay, int bx, int by) {
    x1 = ax;
    y1 = ay;
    x2 = bx;
    y2 = by;
    centerX = (x1 + x2) / 2;
    centerY = (y1 + y2) / 2;
    angleDeg = 0;
    scale = 1;
    visible = true;
}

void Line::show() {
    if (!visible) {
        return;
    }
    cout << "Line" << endl;
    cout << "  P1: (" << x1 << ", " << y1 << ")" << endl;
    cout << "  P2: (" << x2 << ", " << y2 << ")" << endl;
    cout << "  Center: (" << centerX << ", " << centerY << ")" << endl;
    cout << "  Angle: " << angleDeg << " deg" << endl;
    cout << "  Scale: " << scale << endl;
}

void Line::hide() {
    GeometricFigure::hide();
}

void Line::rotate(int deg) {
    GeometricFigure::rotate(deg);
}

void Line::move(int dx, int dy) {
    GeometricFigure::move(dx, dy);
    x1 += dx;
    y1 += dy;
    x2 += dx;
    y2 += dy;
}

int main() {
    GeometricFigure* line = new Line(0, 0, 0, 0);
    int action;
    do {
        cout << "\n=== Line Menu ===" << endl;
        cout << "1. Create line" << endl;
        cout << "2. Show" << endl;
        cout << "3. Hide" << endl;
        cout << "4. Rotate" << endl;
        cout << "5. Move" << endl;
        cout << "0. Exit" << endl;
        cout << "Choose action: ";
        cin >> action;
        switch (action) {
        case 1: {
            int ax, ay, bx, by;
            cout << "Enter x1 y1 x2 y2: ";
            cin >> ax >> ay >> bx >> by;
            delete line;
            line = new Line(ax, ay, bx, by);
            cout << "Line created." << endl;
            break;
        }
        case 2:
            line->show();
            break;
        case 3:
            line->hide();
            break;
        case 4: {
            int deg;
            cout << "Angle deg: ";
            cin >> deg;
            line->rotate(deg);
            break;
        }
        case 5: {
            int dx;
            int dy;
            cout << "Enter dx dy: ";
            cin >> dx >> dy;
            line->move(dx, dy);
            break;
        }
        case 0:
            cout << "Goodbye!" << endl;
            break;
        }
    } while (action != 0);
    delete line;
    return 0;
}