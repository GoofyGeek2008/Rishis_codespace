int min_int(int a, int b) {
    return (a < b) ? a : b;
}
int maxArea(int* height, int heightSize) {
int maxarea=0;
int area;
int l=heightSize-1;
int i=0;
for(int n=0;n<heightSize;n++){
    while(i<l){
  area=min_int(height[i],height[l])*abs(i-l);
  if(area>maxarea)
  maxarea=area;
  if(height[i]>height[l])
  l--;
  else if(height[i]<height[l])
  i++;
  else
  l--;
  }
}
return maxarea;

}