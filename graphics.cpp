#include <stdio.h>
#include <math.h>
// vec2 p=((FC.xy*2)-r)/r.y,l,v=p*(1.-(l+=abs(.7-dot(p,p))))/.2;for(float i;i++<8.;o+=(sin(v.xyyx)+1.)*abs(v.x-v.y)*.2)v+=cos(v.yx*i+vec2(0,i)+t)/i+.7;o=tanh(exp(p.y*vec4(1,-1,-2,0))*exp(-4.*l.x)/o);
//
 // vec2 p=(FC.xy*2.-r)/r.y ,l ,i ,v=p*(l+=4.-4.*abs(.7-dot(p,p)));
// for(;i.y++<8.;o+=(sin(v.xyyx)+1.)*abs(v.x-v.y))v+=cos(v.yx*i.y+i+t)/i.y+.7;
// o=tanh(5.*exp(l.x-4.-p.y*vec4(-1,1,2,0))/o);
// r - screen resolution
//
//
struct vec2 {
  float x;
  float y;
};

struct vec4 {
  float x;
  float y;
  float w;
  float z;
};


// ==================== vec2 OPERATIONS ====================

// Addition
vec2 operator+(vec2 a, vec2 b) {
    return {a.x+b.x, a.y+b.y};
}

vec2 operator+(vec2 a, float s) {
    return {a.x+s, a.y+s};
}

vec2 operator+(float s, vec2 a) {
    return a+s;
}

// Subtraction
vec2 operator-(vec2 a, vec2 b) {
    return {a.x-b.x, a.y-b.y};
}

vec2 operator-(vec2 a, float s) {
    return {a.x-s, a.y-s};
}

// Multiplication
vec2 operator*(vec2 a, vec2 b) {
    return {a.x*b.x, a.y*b.y};
}

vec2 operator*(vec2 a, float s) {
    return {a.x*s, a.y*s};
}

vec2 operator*(float s, vec2 a) {
    return a*s;
}

// Division
vec2 operator/(vec2 a, float s) {
    return {a.x/s, a.y/s};
}

vec2 operator/(vec2 a, vec2 b) {
    return {a.x/b.x, a.y/b.y};
}

// Compound assignments
vec2& operator+=(vec2& a, vec2 b) {
    a.x += b.x;
    a.y += b.y;
    return a;
}

vec2& operator+=(vec2& a, float s) {
    a.x += s;
    a.y += s;
    return a;
}

vec2& operator-=(vec2& a, vec2 b) {
    a.x -= b.x;
    a.y -= b.y;
    return a;
}

vec2& operator*=(vec2& a, float s) {
    a.x *= s;
    a.y *= s;
    return a;
}

// ==================== vec4 OPERATIONS ====================

// Addition
vec4 operator+(vec4 a, vec4 b) {
    return {a.x+b.x, a.y+b.y, a.z+b.z, a.w+b.w};
}

vec4 operator+(vec4 a, float s) {
    return {a.x+s, a.y+s, a.z+s, a.w+s};
}

vec4 operator+(float s, vec4 a) {
    return a+s;
}

// Subtraction
vec4 operator-(vec4 a, vec4 b) {
    return {a.x-b.x, a.y-b.y, a.z-b.z, a.w-b.w};
}

vec4 operator-(vec4 a, float s) {
    return {a.x-s, a.y-s, a.z-s, a.w-s};
}

vec4 operator-(float s, vec4 a) {
    return {s-a.x, s-a.y, s-a.z, s-a.w};
}

// Multiplication
vec4 operator*(vec4 a, vec4 b) {
    return {a.x*b.x, a.y*b.y, a.z*b.z, a.w*b.w};
}

vec4 operator*(vec4 a, float s) {
    return {a.x*s, a.y*s, a.z*s, a.w*s};
}

vec4 operator*(float s, vec4 a) {
    return a*s;
}

// Division
vec4 operator/(vec4 a, vec4 b) {
    return {a.x/b.x, a.y/b.y, a.z/b.z, a.w/b.w};
}

vec4 operator/(vec4 a, float s) {
    return {a.x/s, a.y/s, a.z/s, a.w/s};
}

// Compound assignments
vec4& operator+=(vec4& a, vec4 b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}

vec4& operator+=(vec4& a, float s) {
    a.x += s;
    a.y += s;
    a.z += s;
    a.w += s;
    return a;
}

// ==================== MATH FUNCTIONS ====================

// Dot product
float dot(vec2 a, vec2 b) {
    return a.x*b.x + a.y*b.y;
}

// Absolute value
vec2 abs(vec2 a) {
    return {fabsf(a.x), fabsf(a.y)};
}

vec4 abs(vec4 a) {
    return {fabsf(a.x), fabsf(a.y), fabsf(a.z), fabsf(a.w)};
}

// Sine
vec2 sin(vec2 a) {
    return {sinf(a.x), sinf(a.y)};
}

vec4 sin(vec4 a) {
    return {sinf(a.x), sinf(a.y), sinf(a.z), sinf(a.w)};
}

// Cosine
vec2 cos(vec2 a) {
    return {cosf(a.x), cosf(a.y)};
}

vec4 cos(vec4 a) {
    return {cosf(a.x), cosf(a.y), cosf(a.z), cosf(a.w)};
}

// Exponential
vec2 exp(vec2 a) {
    return {expf(a.x), expf(a.y)};
}

vec4 exp(vec4 a) {
    return {expf(a.x), expf(a.y), expf(a.z), expf(a.w)};
}

// Hyperbolic tangent
vec2 tanh(vec2 a) {
    return {tanhf(a.x), tanhf(a.y)};
}

vec4 tanh(vec4 a) {
    return {tanhf(a.x), tanhf(a.y), tanhf(a.z), tanhf(a.w)};
}

// ==================== SWIZZLING ====================

vec2 yx(vec2 a) {
    return {a.y, a.x};
}

vec4 xyyx(vec2 a) {
    return {a.x, a.y, a.y, a.x};
}

int main() {
   
    int w = 16*60;
    int h = 9*60;


  vec2 r = {(float)w , (float)h};
  for(int j = 0 ; j < 60 ; j++) {
  float t = j/60.0f;
  char o_path[256];
  snprintf(o_path , sizeof(o_path) , "shaders_%d.ppm" , j);
  FILE *f = fopen(o_path , "wb");
  fprintf(f , "P6\n");
  fprintf(f , "%d %d\n" , w , h);
  fprintf(f , "255\n");

  printf("Generated %d\n" , j);  


  for(int y = 0 ; y < h ; y++) {
    for(int x = 0 ; x < w ; x++) {
    vec4 o = { 0 , 0 , 0 , 0};
    vec2 FC = {(float)x , (float)y};
    vec2 p=(FC*2.-r)/r.y;
    vec2 l = {0 , 0};
    vec2 i = { 0 , 0};
    vec2 v=p*(l+=4.-4.*abs(.7-dot(p,p)));
    for(;i.y++<8.;o+=(sin(xyyx(v))+1.)*abs(v.x-v.y))v+=cos(yx(v)*i.y+i+t)/i.y+.7;
    o=tanh(5.*exp(l.x-4.-p.y*vec4(-1,1,2,0))/o);
    fputc(o.x*255 , f);
    fputc(o.y*255 , f);
    fputc(o.z*255 , f);
    }
  }
  fclose(f);

    }
    return 0;
}
