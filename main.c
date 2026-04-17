#include <stdio.h>
#include <math.h>

// Функции для прямоугольника
float rectangle_square(float length, float width) {
    return length * width;
}

float rectangle_perimeter(float length, float width) {
    return (length + width) * 2;
}

// Функции для трапеции
float trapezoid_square(float top_base, float bottom_base, float height) {
    return ((top_base + bottom_base) / 2) * height;
}

float trapezoid_perimeter(float top_base, float bottom_base, float height) {
    float diff = (bottom_base - top_base) / 2;
    float side = sqrt(pow(height, 2) + pow(diff, 2));
    return top_base + bottom_base + 2 * side;
}

int main() {
    // ----- ПРЯМОУГОЛЬНИК -----
    float rect_length = 24.31;
    float rect_width = 16.24;
    
    printf("=== RECTANGULAR ===\n");
    printf("length= %.2f, width= %.2f\n", rect_length, rect_width);
    printf("square= %.2f, perimeter= %.2f\n\n", 
           rectangle_square(rect_length, rect_width),
           rectangle_perimeter(rect_length, rect_width));
    
    // ----- ТРАПЕЦИЯ -----
    float trap_top = 10.0;     // верхнее основание
    float trap_bottom = 14.0;  // нижнее основание
    float trap_height = 8.0;   // высота
    
    printf("=== TRAPEZOID ===\n");
    printf("top base= %.2f, bottom base= %.2f, height= %.2f\n", 
           trap_top, trap_bottom, trap_height);
    printf("square= %.2f, perimeter= %.2f\n",
           trapezoid_square(trap_top, trap_bottom, trap_height),
           trapezoid_perimeter(trap_top, trap_bottom, trap_height));
    
    return 0;
}
