int main() {
double celsius, fahrenheit;
cout << "Enter temperature in Celsius: ";
cin >> celsius;
fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
cout << celsius << " Celsius is equal to "
<< fahrenheit << " Fahrenheit" << endl;
return 0;}