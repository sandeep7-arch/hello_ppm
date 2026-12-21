#include <stdio.h>

// ppm  - portable pixmaps!!!

// lecture on barycentric coordinatess
// u1 + u2 + u3 = 1
// u1A + u2B + u3C = X
//
// u1*x1 + u2*x2 + u3*x3 = X
// u1*y2 + u2*y2 + u3*y3 = Y
//
// u3 = 1-u1-u2
//
// u1*(x1-x3) + u2*(x2-x3) = X-x3
// u1*(y1-y3) + u2*(y2-y3) = Y-y3
//
// A = (x1-x3) (x2-x3) 
//     (y1-y3) (y2-y3)
// U = u1
//     u2
// B = X-x3
//     Y-y3
// AU = B
// U = A_inv*B
// A_inv = adj(A)/det(A)
// det(A) = (x1-x3)*(y2-y3) - (x2-x3)*(y1-y3)
// u1 = ((y2-y3)*(x-x3) - (y-y3)*(x2-x3))/det;
// u2 = ((y3-y1)*(x-x3) + (y-y3)*(x1-x3))/det;
// u3 = 1-u1-u2


int main() {
  FILE* f = fopen("output.ppm" , "wb");

  int w = 16*60;
  int h = 9*60;

  fprintf(f , "P6\n");
  fprintf(f , "%d %d\n" , w , h);
  fprintf(f , "255\n");\
  
  float x1 = 0;
  float y1 = h;
  float x2 = w;
  float y2 = h;
  float x3 = w/2.0;
  float y3 = 0;


    int r1 = 255 , g1 = 0 , b1 = 0;
    int r2 = 255 , g2 = 255 , b2 = 0;
    int r3 = 0 , g3 = 0 , b3 = 255;
 

  for(int y = 0 ; y < h ; y++) {
    for(int x = 0 ; x < w ; x++) {
      
      float det = (x1-x3)*(y2-y3) - (x2-x3)*(y1-y3);
      float u1 = ((y2-y3)*(x-x3) - (y-y3)*(x2-x3))/det;
      float u2 = ((y3-y1)*(x-x3) + (y-y3)*(x1-x3))/det;
      float u3 = 1.0f-u1-u2;
      int r = u1*r1 + u2*r2 + u3*r3;
      int g = u1*g1 + u2*g2 + u3*g3;
      int b = u1*b1 + u2*b2 + u3*b3;
      

if (u1 >= 0 && u1 <= 1 &&
    u2 >= 0 && u2 <= 1 &&
    u3 >= 0 && u3 <= 1)
      {

      fputc(r , f);
      fputc(g , f);
      fputc(b , f);

      }
      else {
      fputc(0x00 , f);
      fputc(0x00 , f);
      fputc(0x00 , f);

      }

      }
  }
  fclose(f);
  return 0;

}
