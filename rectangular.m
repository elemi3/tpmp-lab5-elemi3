#import "rectangular.h"

@implementation Rectangular

- (void)setLength:(float)length {
    lengthRectangular = length;
}

- (void)setWidth:(float)width {
    widthRectangular = width;
}

- (float)length {
    return lengthRectangular;
}

- (float)width {
    return widthRectangular;
}

- (float)square {
    return lengthRectangular * widthRectangular;
}

- (float)perimeter {
    return (lengthRectangular + widthRectangular) * 2;
}

@end
