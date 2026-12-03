double* convertTemperature(double celsius, int* returnSize) 
{
 double* ans = (double*)malloc(2 * sizeof(double)); // allocate memory for an array of 2 double
*returnSize = 2; // set the size of an array
// calculate celsius an fahrenheit
ans[0] = celsius + 273.15;
ans[1] = celsius * 1.80 + 32.00;
return ans;
}