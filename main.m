#import "rectangular.h"
#import <stdio.h>

int main(int argc, const char * argv[]) {
    Rectangular *exampleRectangular = [Rectangular new];
    
    [exampleRectangular setLength:24.31];
    [exampleRectangular setWidth:16.24];
    
    float length = [exampleRectangular length];
    float width = [exampleRectangular width];
    
    printf("length= %.2f, width= %.2f\n", length, width);
    printf("square= %.2f, perimeter= %.2f\n", 
           [exampleRectangular square], 
           [exampleRectangular perimeter]);
    
    return 0;
}
