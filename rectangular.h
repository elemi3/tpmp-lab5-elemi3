#ifndef RECTANGULAR_H
#define RECTANGULAR_H

#import <objc/Object.h>

@interface Rectangular : Object
{
    float lengthRectangular;
    float widthRectangular;
}

- (void)setLength:(float)length;
- (void)setWidth:(float)width;
- (float)length;
- (float)width;
- (float)square;
- (float)perimeter;

@end

#endif
